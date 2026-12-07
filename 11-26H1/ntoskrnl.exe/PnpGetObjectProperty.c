/*
 * XREFs of PnpGetObjectProperty
 * Callers:
 *     IoGetDeviceDirectory
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlObjectActionCallback
 *     PiUEventCacheObjectProperties
 *     PnpActivatePdcForDeviceEvent
 *     PnpInitializeInheritedRestrictedSd
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetGenericStoreProperty
 *     _PnpOpenObjectRegKey
 *     _PnpValidatePropertyData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ZwClose
 */

__int64 __fastcall PnpGetObjectProperty(
        ULONG Tag,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _WORD *a6,
        __int64 a7,
        int *a8,
        PVOID *a9,
        _DWORD *a10,
        int a11)
{
  PVOID *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // r13
  SIZE_T v15; // rsi
  PVOID Pool2; // rax
  __int64 v17; // r14
  __int64 v18; // r15
  int v19; // eax
  int v20; // ebx
  PVOID v21; // rcx
  __int64 *v23; // r13
  SIZE_T *v24; // rcx
  int v25; // eax
  int GenericStoreProperty; // eax
  __int64 v27; // [rsp+28h] [rbp-E0h]
  __int64 v28; // [rsp+58h] [rbp-B0h]
  int v29; // [rsp+60h] [rbp-A8h]
  int *v30; // [rsp+68h] [rbp-A0h]
  ULONG *v31; // [rsp+70h] [rbp-98h]
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h]
  _WORD *v34; // [rsp+88h] [rbp-80h]
  _QWORD v35[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-60h]
  _WORD *v37; // [rsp+B0h] [rbp-58h]
  __int64 v38; // [rsp+B8h] [rbp-50h]
  int *v39; // [rsp+C0h] [rbp-48h]
  __int64 *v40; // [rsp+C8h] [rbp-40h]
  int v41; // [rsp+D0h] [rbp-38h]
  int v42; // [rsp+D4h] [rbp-34h]
  SIZE_T *p_NumberOfBytes; // [rsp+D8h] [rbp-30h]
  int v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E4h] [rbp-24h]
  _QWORD v46[5]; // [rsp+E8h] [rbp-20h] BYREF
  int v47; // [rsp+110h] [rbp+8h]
  ULONG *v48; // [rsp+118h] [rbp+10h]
  int v49; // [rsp+120h] [rbp+18h]
  SIZE_T NumberOfBytes; // [rsp+170h] [rbp+68h] BYREF
  __int64 v51; // [rsp+178h] [rbp+70h]
  unsigned int v52; // [rsp+180h] [rbp+78h]

  v52 = a4;
  v51 = a3;
  v11 = a9;
  v12 = a4;
  LODWORD(NumberOfBytes) = a2;
  v13 = a3;
  LODWORD(v15) = 0;
  *a9 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)NumberOfBytes > (unsigned int)v15 )
    {
      v15 = (unsigned int)NumberOfBytes;
      if ( *v11 )
      {
        ExFreePoolWithTag(*v11, Tag);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v15, Tag);
      *v11 = Pool2;
      if ( !Pool2 )
      {
        v20 = -1073741670;
        goto LABEL_12;
      }
    }
    v17 = *(_QWORD *)&PiPnpRtlCtx;
    v36 = a5;
    v37 = a6;
    v38 = a7;
    v39 = a8;
    v40 = (__int64 *)*v11;
    LODWORD(NumberOfBytes) = 0;
    v35[0] = 0LL;
    v35[1] = 0LL;
    v42 = 0;
    v45 = 0;
    v18 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    p_NumberOfBytes = &NumberOfBytes;
    v44 = a11;
    v41 = v15;
    if ( v18 )
    {
      LODWORD(v27) = 1;
      v19 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, v13, v12, 8LL, v27, v35);
      if ( v19 == -1073741822 )
      {
        v18 = 0LL;
      }
      else
      {
        if ( v19 == -1073741536 )
        {
          v20 = v35[0];
          goto LABEL_10;
        }
        if ( v19 )
        {
          goto LABEL_30;
        }
      }
    }
    v29 = v44;
    Handle = 0LL;
    if ( (_WORD)v44 )
    {
      v20 = -1073741811;
      goto LABEL_26;
    }
    v23 = v40;
    v24 = p_NumberOfBytes;
    v33 = v38;
    v34 = v37;
    v28 = v36;
    v31 = (ULONG *)p_NumberOfBytes;
    v30 = v39;
    if ( v40 )
    {
      LODWORD(a9) = v41;
      if ( !v41 )
      {
        v23 = 0LL;
      }
    }
    else
    {
      LODWORD(a9) = 0;
    }
    *v39 = 0;
    *(_DWORD *)v24 = 0;
    memset_0(v46, 0, 0x40uLL);
    if ( v12 - 1 > 0xA )
    {
      v20 = -1073741811;
    }
    else if ( *(_QWORD *)(v17 + 8LL * (int)v12 + 296) )
    {
      v46[0] = v28;
      v46[1] = v34;
      v46[2] = v33;
      v46[3] = v30;
      v47 = (int)a9;
      v48 = v31;
      v49 = v29;
      v46[4] = v23;
      v20 = guard_dispatch_icall_no_overrides(v17, v51, v12, 8LL, v46);
      if ( v20 == -1073741802 )
      {
        if ( v28 )
        {
          GenericStoreProperty = PnpGetGenericStoreProperty(v17, v28, v34, v33, v30, (__int64)v23, (int)a9, v31);
        }
        else
        {
          v20 = PnpOpenObjectRegKey(v17, v51, v52, 33554433, 0, (__int64)&Handle);
          if ( v20 < 0 )
          {
            goto LABEL_23;
          }
          GenericStoreProperty = PnpGetGenericStoreProperty(
                                   v17,
                                   (__int64)Handle,
                                   v34,
                                   v33,
                                   v30,
                                   (__int64)v23,
                                   (int)a9,
                                   v31);
        }
        v20 = GenericStoreProperty;
        if ( GenericStoreProperty >= 0 )
        {
          v20 = PnpValidatePropertyData(v23, *v31, *v30);
        }
      }
    }
    else
    {
      v20 = -1073741822;
    }
LABEL_23:
    if ( Handle )
    {
      ZwClose(Handle);
    }
    v13 = v51;
LABEL_26:
    if ( v18 )
    {
      LODWORD(v35[0]) = v20;
      LODWORD(v27) = 2;
      v25 = guard_dispatch_icall_no_overrides(v17, v13, v52, 8LL, v27, v35);
      if ( v25 != -1073741822 )
      {
        if ( v25 == -1073741536 )
        {
          v20 = v35[0];
        }
        else if ( v25 )
        {
LABEL_30:
          v20 = -1073741595;
          goto LABEL_12;
        }
      }
    }
LABEL_10:
    if ( v20 != -1073741789 )
    {
      break;
    }
    v12 = v52;
  }
  if ( v20 < 0 )
  {
LABEL_12:
    v21 = *v11;
    if ( !*v11 )
    {
      return (unsigned int)v20;
    }
    goto LABEL_13;
  }
  if ( a10 )
  {
    *a10 = NumberOfBytes;
  }
  if ( !(_DWORD)NumberOfBytes )
  {
    v21 = *v11;
    if ( *v11 )
    {
LABEL_13:
      ExFreePoolWithTag(v21, Tag);
      *v11 = 0LL;
    }
  }
  return (unsigned int)v20;
}
