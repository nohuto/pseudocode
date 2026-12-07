/*
 * XREFs of PiSwIrpInterfaceRegister
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     IopRegisterDeviceInterface
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zzz_EtwWriteTransfer
 *     PiSwDeviceFindInterfaceEntry
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceOperationsAllowed
 *     PiSwInterfaceCreate
 *     PiSwInterfaceFree
 *     PiSwLock
 *     PiSwPropertySet
 *     PiSwUpdateArrayProperties
 *     PiSwValidatePropertyArray
 *     RtlStringCbCopyW
 */

__int64 __fastcall PiSwIrpInterfaceRegister(PIRP Irp, __int64 a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 FsContext2; // rsi
  struct _IRP *MasterIrp; // rcx
  int updated; // edi
  __int64 v8; // r8
  unsigned int v9; // edx
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 *InterfaceEntry; // rax
  const WCHAR **v19; // r14
  __int64 v20; // r8
  const WCHAR ***v21; // rax
  __int64 v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // r14
  __int64 v25; // [rsp+20h] [rbp-88h]
  PVOID P; // [rsp+30h] [rbp-78h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+38h] [rbp-70h] BYREF
  PVOID v28; // [rsp+40h] [rbp-68h] BYREF
  __int64 v29[12]; // [rsp+48h] [rbp-60h] BYREF
  char v30; // [rsp+B8h] [rbp+10h]
  int v31; // [rsp+C8h] [rbp+20h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v29[1] = (__int64)CurrentStackLocation;
  FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
  v29[2] = FsContext2;
  v29[0] = 0LL;
  P = 0LL;
  v28 = 0LL;
  pszSrc = 0LL;
  v31 = 0;
  v30 = 0;
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      (__int64)Irp,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RegisterInterface_Start,
      a3,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16));
  }
  v29[3] = (__int64)&Irp->AssociatedIrp;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    updated = -1073741811;
    goto LABEL_52;
  }
  updated = MesDecodeBufferHandleCreate(
              (__int64)MasterIrp,
              CurrentStackLocation->Parameters.Create.Options,
              (__int64)v29);
  if ( updated < 0 )
  {
    goto LABEL_17;
  }
  LODWORD(v25) = 2;
  NdrMesTypeDecode3(v29[0], (__int64)"TP 3\a", (__int64)&off_140BE53B0, (__int64)&off_140E06EF0, v25, (__int64)&P);
  if ( P )
  {
    if ( *(_QWORD *)P )
    {
      v8 = *((_QWORD *)P + 3);
      if ( v8 || !*((_DWORD *)P + 4) )
      {
        v9 = *((_DWORD *)P + 4);
        if ( v9 || !v8 )
        {
          updated = PiSwValidatePropertyArray(*((_QWORD *)P + 3), v9);
          if ( updated < 0 )
          {
            goto LABEL_17;
          }
          PiSwLock();
          if ( !PiSwDeviceOperationsAllowed(FsContext2) || (*(_DWORD *)(FsContext2 + 64) & 8) != 0 )
          {
            updated = -1073741637;
          }
          else
          {
            updated = IopRegisterDeviceInterface(
                        *(_QWORD *)(FsContext2 + 80),
                        *(int **)P,
                        *((const wchar_t **)P + 1),
                        1,
                        (PVOID *)&pszSrc,
                        &v31);
            if ( updated >= 0 )
            {
              if ( (byte_140EF466C & 0x40) != 0 )
              {
                McTemplateK0zzz_EtwWriteTransfer(
                  v15,
                  (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_InterfaceRegistered,
                  v16,
                  *(const wchar_t **)(FsContext2 + 8),
                  *(const wchar_t **)(FsContext2 + 16),
                  pszSrc);
              }
              v17 = *(_QWORD *)(FsContext2 + 120);
              if ( v17 )
              {
                *(_DWORD *)(v17 + 48) |= v31;
              }
              InterfaceEntry = PiSwDeviceFindInterfaceEntry(FsContext2, pszSrc);
              v19 = (const WCHAR **)InterfaceEntry;
              v28 = InterfaceEntry;
              if ( InterfaceEntry )
              {
                updated = PiSwUpdateArrayProperties(
                            InterfaceEntry[3],
                            *((_DWORD *)InterfaceEntry + 8),
                            *((_QWORD *)P + 3),
                            *((_DWORD *)P + 4));
LABEL_35:
                ExReleaseResourceLite(&PiSwLockObj);
                KeLeaveCriticalRegion();
                if ( updated < 0 )
                {
                  goto LABEL_52;
                }
                v20 = *((_QWORD *)P + 3);
                if ( v20 )
                {
                  updated = PiSwPropertySet(v19[2], 3u, v20, *((_DWORD *)P + 4));
                }
                if ( updated < 0 )
                {
                  goto LABEL_52;
                }
                PiSwLock();
                updated = PiSwDeviceInterfaceSetState(FsContext2, (__int64)v28, *((_BYTE *)P + 32));
                goto LABEL_12;
              }
              updated = PiSwInterfaceCreate(pszSrc, *((_QWORD *)P + 3), *((_DWORD *)P + 4), &v28);
              if ( updated >= 0 )
              {
                v21 = *(const WCHAR ****)(FsContext2 + 192);
                if ( *v21 != (const WCHAR **)(FsContext2 + 184) )
                {
                  goto LABEL_44;
                }
                v30 = 1;
                v19 = (const WCHAR **)v28;
                *(_QWORD *)v28 = FsContext2 + 184;
                v19[1] = (const WCHAR *)v21;
                *v21 = v19;
                *(_QWORD *)(FsContext2 + 192) = v19;
                goto LABEL_35;
              }
            }
          }
LABEL_12:
          ExReleaseResourceLite(&PiSwLockObj);
          KeLeaveCriticalRegion();
          if ( updated < 0 )
          {
            goto LABEL_52;
          }
          updated = RtlStringCbCopyW(
                      (NTSTRSAFE_PWSTR)Irp->AssociatedIrp.MasterIrp,
                      CurrentStackLocation->Parameters.Read.Length,
                      pszSrc);
          if ( updated >= 0 )
          {
            v11 = -1LL;
            do
            {
              ++v11;
            }
            while ( *(_WORD *)(v10 + 2 * v11) );
            Irp->IoStatus.Information = 2 * v11 + 2;
          }
          goto LABEL_17;
        }
      }
    }
  }
  updated = -1073741811;
LABEL_17:
  if ( updated >= 0 )
  {
    goto LABEL_18;
  }
LABEL_52:
  v24 = v28;
  if ( v28 && v30 )
  {
    PiSwLock();
    v22 = *v24;
    if ( *(_QWORD **)(*v24 + 8LL) == v24 )
    {
      v23 = (_QWORD *)v24[1];
      if ( (_QWORD *)*v23 == v24 )
      {
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        ExReleaseResourceLite(&PiSwLockObj);
        KeLeaveCriticalRegion();
        PiSwInterfaceFree(v24);
        goto LABEL_18;
      }
    }
LABEL_44:
    __fastfail(3u);
  }
LABEL_18:
  if ( P )
  {
    ExFreePoolWithTag(P, 'cprk');
  }
  if ( pszSrc )
  {
    ExFreePoolWithTag((PVOID)pszSrc, 0);
  }
  if ( v29[0] )
  {
    MesHandleFree();
  }
  Irp->IoStatus.Status = updated;
  IofCompleteRequest(Irp, 0);
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      v12,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RegisterInterface_Stop,
      v13,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16),
      updated);
  }
  return (unsigned int)updated;
}
