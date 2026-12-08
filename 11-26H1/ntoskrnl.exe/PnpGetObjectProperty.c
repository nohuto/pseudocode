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
  int GenericStoreProperty; // ebx
  PVOID v21; // rcx
  __int64 *v23; // r13
  SIZE_T *v24; // rcx
  int v25; // eax
  __int64 v26; // [rsp+28h] [rbp-E0h]
  __int64 v27; // [rsp+58h] [rbp-B0h]
  int v28; // [rsp+60h] [rbp-A8h]
  int *v29; // [rsp+68h] [rbp-A0h]
  ULONG *v30; // [rsp+70h] [rbp-98h]
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  DEVPROPKEY *v32; // [rsp+80h] [rbp-88h]
  _WORD *v33; // [rsp+88h] [rbp-80h]
  _QWORD v34[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-60h]
  _WORD *v36; // [rsp+B0h] [rbp-58h]
  DEVPROPKEY *v37; // [rsp+B8h] [rbp-50h]
  int *v38; // [rsp+C0h] [rbp-48h]
  __int64 *v39; // [rsp+C8h] [rbp-40h]
  int v40; // [rsp+D0h] [rbp-38h]
  int v41; // [rsp+D4h] [rbp-34h]
  SIZE_T *p_NumberOfBytes; // [rsp+D8h] [rbp-30h]
  int v43; // [rsp+E0h] [rbp-28h]
  int v44; // [rsp+E4h] [rbp-24h]
  _QWORD v45[5]; // [rsp+E8h] [rbp-20h] BYREF
  int v46; // [rsp+110h] [rbp+8h]
  ULONG *v47; // [rsp+118h] [rbp+10h]
  int v48; // [rsp+120h] [rbp+18h]
  SIZE_T NumberOfBytes; // [rsp+170h] [rbp+68h] BYREF
  __int64 v50; // [rsp+178h] [rbp+70h]
  unsigned int v51; // [rsp+180h] [rbp+78h]

  v51 = a4;
  v50 = a3;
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
        GenericStoreProperty = -1073741670;
        goto LABEL_12;
      }
    }
    v17 = *(_QWORD *)&PiPnpRtlCtx;
    v35 = a5;
    v36 = a6;
    v37 = (DEVPROPKEY *)a7;
    v38 = a8;
    v39 = (__int64 *)*v11;
    LODWORD(NumberOfBytes) = 0;
    v34[0] = 0LL;
    v34[1] = 0LL;
    v41 = 0;
    v44 = 0;
    v18 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    p_NumberOfBytes = &NumberOfBytes;
    v43 = a11;
    v40 = v15;
    if ( v18 )
    {
      LODWORD(v26) = 1;
      v19 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, v13, v12, 8LL, v26, v34);
      if ( v19 == -1073741822 )
      {
        v18 = 0LL;
      }
      else
      {
        if ( v19 == -1073741536 )
        {
          GenericStoreProperty = v34[0];
          goto LABEL_10;
        }
        if ( v19 )
        {
          goto LABEL_30;
        }
      }
    }
    v28 = v43;
    Handle = 0LL;
    if ( (_WORD)v43 )
    {
      GenericStoreProperty = -1073741811;
      goto LABEL_26;
    }
    v23 = v39;
    v24 = p_NumberOfBytes;
    v32 = v37;
    v33 = v36;
    v27 = v35;
    v30 = (ULONG *)p_NumberOfBytes;
    v29 = v38;
    if ( v39 )
    {
      LODWORD(a9) = v40;
      if ( !v40 )
      {
        v23 = 0LL;
      }
    }
    else
    {
      LODWORD(a9) = 0;
    }
    *v38 = 0;
    *(_DWORD *)v24 = 0;
    memset_0(v45, 0, 0x40uLL);
    if ( v12 - 1 > 0xA )
    {
      GenericStoreProperty = -1073741811;
    }
    else if ( *(_QWORD *)(v17 + 8LL * (int)v12 + 296) )
    {
      v45[0] = v27;
      v45[1] = v33;
      v45[2] = v32;
      v45[3] = v29;
      v46 = (int)a9;
      v47 = v30;
      v48 = v28;
      v45[4] = v23;
      GenericStoreProperty = guard_dispatch_icall_no_overrides(v17, v50, v12, 8LL, v45);
      if ( GenericStoreProperty == -1073741802 )
      {
        if ( v27 )
        {
          goto LABEL_37;
        }
        GenericStoreProperty = PnpOpenObjectRegKey(v17, v50, v51, 33554433, 0, (__int64)&Handle);
        if ( GenericStoreProperty >= 0 )
        {
          v27 = (__int64)Handle;
LABEL_37:
          GenericStoreProperty = PnpGetGenericStoreProperty(v17, v27, v33, v32, v29, (__int64)v23, (int)a9, v30);
          if ( GenericStoreProperty >= 0 )
          {
            GenericStoreProperty = PnpValidatePropertyData(v23, *v30, *v29);
          }
        }
      }
    }
    else
    {
      GenericStoreProperty = -1073741822;
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    v13 = v50;
LABEL_26:
    if ( v18 )
    {
      LODWORD(v34[0]) = GenericStoreProperty;
      LODWORD(v26) = 2;
      v25 = guard_dispatch_icall_no_overrides(v17, v13, v51, 8LL, v26, v34);
      if ( v25 != -1073741822 )
      {
        if ( v25 == -1073741536 )
        {
          GenericStoreProperty = v34[0];
        }
        else if ( v25 )
        {
LABEL_30:
          GenericStoreProperty = -1073741595;
          goto LABEL_12;
        }
      }
    }
LABEL_10:
    if ( GenericStoreProperty != -1073741789 )
    {
      break;
    }
    v12 = v51;
  }
  if ( GenericStoreProperty < 0 )
  {
LABEL_12:
    v21 = *v11;
    if ( !*v11 )
    {
      return (unsigned int)GenericStoreProperty;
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
  return (unsigned int)GenericStoreProperty;
}
