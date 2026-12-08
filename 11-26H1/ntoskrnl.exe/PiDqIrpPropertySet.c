/*
 * XREFs of PiDqIrpPropertySet
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     _PnpSetGenericStoreProperty
 *     _PnpValidatePropertyData
 *     ExFreePoolWithTag
 *     Feature_1382170938__private_IsEnabledDeviceUsageNoInline
 *     IofCompleteRequest
 *     PiAuDoesClientHaveAccess
 *     PiDqGetPnpObjectType
 *     PiDqOpenObjectRegKey
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlSetObjectProperty
 *     ZwClose
 */

__int64 __fastcall PiDqIrpPropertySet(PIRP Irp)
{
  struct _IRP *MasterIrp; // rcx
  NTSTATUS v3; // edi
  __int64 v4; // r11
  unsigned int PnpObjectType; // r13d
  char v6; // dl
  char v7; // di
  unsigned int v8; // r8d
  unsigned int i; // r9d
  int v10; // eax
  unsigned int j; // r12d
  __int64 v12; // rsi
  __int64 v14; // [rsp+20h] [rbp-98h]
  __int64 v15; // [rsp+50h] [rbp-68h] BYREF
  PVOID v16; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v17[11]; // [rsp+60h] [rbp-58h] BYREF
  PVOID P; // [rsp+C8h] [rbp+10h] BYREF
  HANDLE v19; // [rsp+D0h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+D8h] [rbp+20h] BYREF

  v15 = 0LL;
  Handle = 0LL;
  v19 = 0LL;
  P = 0LL;
  v16 = 0LL;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    goto LABEL_36;
  }
  v3 = MesDecodeBufferHandleCreate(
         (__int64)MasterIrp,
         Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options,
         (__int64)&v15);
  if ( v3 < 0 )
  {
    goto LABEL_37;
  }
  LODWORD(v14) = 2;
  NdrMesTypeDecode3(v15, (__int64)"TP 3\a", (__int64)&off_140004D20, (__int64)&off_140E06EE0, v14, (__int64)&P);
  if ( P
    && *((_QWORD *)P + 1)
    && *((_QWORD *)P + 3)
    && *((_DWORD *)P + 4)
    && (PnpObjectType = PiDqGetPnpObjectType(*(_DWORD *)P)) != 0 )
  {
    v3 = PiDqOpenObjectRegKey(0, v4, PnpObjectType, 7u, 0, 0LL, &Handle);
    if ( v3 < 0 )
    {
      goto LABEL_37;
    }
    v6 = 0;
    v7 = 0;
    v8 = *((_DWORD *)P + 4);
    if ( v8 )
    {
      for ( i = 0; i < v8; ++i )
      {
        v10 = *(_DWORD *)(*((_QWORD *)P + 3) + 48LL * i + 20);
        if ( !v10 )
        {
          v6 = 1;
        }
        if ( v10 == 1 )
        {
          v7 = 1;
        }
      }
    }
    if ( v6 && !(unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      goto LABEL_18;
    }
    if ( !v7 )
    {
      goto LABEL_22;
    }
    if ( !(unsigned __int8)PiAuDoesClientHaveAccess(0x100u) )
    {
LABEL_18:
      v3 = STATUS_ACCESS_DENIED;
      goto LABEL_37;
    }
    v3 = PiDqOpenObjectRegKey(1, *((_QWORD *)P + 1), PnpObjectType, 7u, 1, 0LL, &v19);
    if ( v3 >= 0 )
    {
LABEL_22:
      v3 = PiPnpRtlBeginOperation((__int64 **)&v16);
      if ( v3 >= 0 )
      {
        for ( j = 0; j < *((_DWORD *)P + 4); ++j )
        {
          v12 = *((_QWORD *)P + 3) + 48LL * j;
          if ( *(_DWORD *)(v12 + 20) )
          {
            if ( !(unsigned int)Feature_1382170938__private_IsEnabledDeviceUsageNoInline()
              || (v3 = PnpValidatePropertyData(*(__int64 **)(v12 + 40), *(_DWORD *)(v12 + 36), *(_DWORD *)(v12 + 32)),
                  v3 >= 0) )
            {
              v3 = PnpSetGenericStoreProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     (__int64)v19,
                     *(const WCHAR **)(v12 + 24),
                     v12,
                     *(_DWORD *)(v12 + 32),
                     *(void **)(v12 + 40),
                     *(_DWORD *)(v12 + 36));
            }
            if ( v3 >= 0 )
            {
              v17[0] = 0LL;
              v17[1] = *(_QWORD *)(v12 + 24);
              v17[2] = v12;
              PiPnpRtlObjectEventWorker(*((unsigned __int16 **)P + 1), PnpObjectType, 4, (__int64)v17, 1u);
            }
          }
          else
          {
            v3 = PiPnpRtlSetObjectProperty(
                   *(__int64 *)&PiPnpRtlCtx,
                   *((const WCHAR **)P + 1),
                   PnpObjectType,
                   Handle,
                   *(_QWORD *)(v12 + 24),
                   (const DEVPROPKEY *)v12,
                   *(_DWORD *)(v12 + 32),
                   *(const wchar_t **)(v12 + 40),
                   *(_DWORD *)(v12 + 36),
                   0);
          }
          if ( v3 == STATUS_NOT_FOUND )
          {
            v3 = *(_DWORD *)(v12 + 32) != 0 ? 0xC0000225 : 0;
          }
          if ( v3 < 0 )
          {
            break;
          }
        }
      }
    }
  }
  else
  {
LABEL_36:
    v3 = STATUS_INVALID_PARAMETER;
  }
LABEL_37:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v19 )
  {
    ZwClose(v19);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'cprk');
  }
  if ( v15 )
  {
    MesHandleFree();
  }
  if ( v16 )
  {
    PiPnpRtlEndOperation((char *)v16);
  }
  Irp->IoStatus.Status = v3;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v3;
}
