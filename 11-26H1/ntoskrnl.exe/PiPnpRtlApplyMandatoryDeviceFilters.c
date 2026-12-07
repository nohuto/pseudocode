/*
 * XREFs of PiPnpRtlApplyMandatoryDeviceFilters
 * Callers:
 *     PiCMMandatoryFilterCallback
 *     PiCMValidateDeviceInstance
 *     PiPnpRtlApplyMandatoryDeviceContainerFiltersCallback
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiUEventApplyAdditionalFilters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetGenericStoreProperty
 *     _PnpOpenObjectRegKey
 *     _PnpValidatePropertyData
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PiAuVerifyAccessToObject
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 *     ZwClose
 */

__int64 __fastcall PiPnpRtlApplyMandatoryDeviceFilters(
        __int64 a1,
        __int64 a2,
        ULONG *a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4,
        BOOLEAN *a5)
{
  __int64 v6; // r13
  PACCESS_TOKEN ClientToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v10; // edi
  __int64 *SessionById; // rax
  _EJOB *v12; // rbx
  __int64 v13; // r14
  int v14; // eax
  int GenericStoreProperty; // ebx
  SIZE_T v16; // r14
  PVOID Pool2; // rdi
  __int64 v18; // r15
  __int64 v19; // r12
  int v20; // eax
  int v21; // r15d
  int v23; // ecx
  __int64 *v24; // r12
  unsigned int *v25; // rdx
  unsigned int *v26; // r8
  const DEVPROPKEY *v27; // r10
  DEVPROPKEY *v28; // r11
  ULONG *v29; // r13
  int v30; // r9d
  __int64 v31; // rax
  int v32; // eax
  int v33; // ebx
  __int64 *v34; // r13
  unsigned int *v35; // rcx
  int v36; // eax
  _DWORD *v37; // rax
  __int64 v38; // [rsp+20h] [rbp-E0h]
  unsigned int NumberOfBytes; // [rsp+50h] [rbp-B0h] BYREF
  int NumberOfBytes_4; // [rsp+54h] [rbp-ACh]
  int v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h]
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v44; // [rsp+70h] [rbp-90h] BYREF
  ULONG *v45; // [rsp+78h] [rbp-88h] BYREF
  ULONG *v46; // [rsp+80h] [rbp-80h]
  DEVPROPKEY *v47; // [rsp+88h] [rbp-78h]
  DEVPROPKEY *v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-58h]
  ULONG *v51; // [rsp+B0h] [rbp-50h]
  DEVPROPKEY *v52; // [rsp+B8h] [rbp-48h]
  const DEVPROPKEY *v53; // [rsp+C0h] [rbp-40h]
  unsigned int *p_NumberOfBytes; // [rsp+C8h] [rbp-38h]
  __int64 *v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  unsigned int *v57; // [rsp+E0h] [rbp-20h]
  __int64 v58; // [rsp+E8h] [rbp-18h]
  ULONG *v59; // [rsp+F0h] [rbp-10h] BYREF
  DEVPROPKEY *v60; // [rsp+F8h] [rbp-8h]
  const DEVPROPKEY *v61; // [rsp+100h] [rbp+0h]
  HANDLE v62; // [rsp+108h] [rbp+8h]
  __int64 *v63; // [rsp+110h] [rbp+10h]
  int v64; // [rsp+118h] [rbp+18h]
  int v65; // [rsp+11Ch] [rbp+1Ch]
  ULONG *v66; // [rsp+120h] [rbp+20h]
  int v67; // [rsp+128h] [rbp+28h]
  int v68; // [rsp+12Ch] [rbp+2Ch]
  ULONG *v69; // [rsp+130h] [rbp+30h]
  PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+138h] [rbp+38h]
  GENERIC_MAPPING GenericMapping; // [rsp+140h] [rbp+40h] BYREF

  SubjectSecurityContext = a4;
  v69 = a3;
  v6 = a2;
  v42 = a2;
  *a5 = 0;
  ClientToken = a4->ClientToken;
  v41 = 0;
  LODWORD(v45) = 0;
  NumberOfBytes = 0;
  if ( !ClientToken )
  {
    ClientToken = a4->PrimaryToken;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
  v10 = *((_DWORD *)ClientToken + 30);
  ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v10 )
  {
    SessionById = PsGetSessionById(v10);
    if ( !SessionById
      || (v12 = *(_EJOB **)(SessionById[93] + 160),
          ObfDereferenceObjectWithTag(SessionById, 'yQsP'),
          v10 != PsGetServerSiloServiceSessionId(v12)) )
    {
      v49 = 0LL;
      v53 = &DEVPKEY_Device_SessionId;
      v50 = 0LL;
      p_NumberOfBytes = &NumberOfBytes;
      v58 = 0LL;
      v13 = *(_QWORD *)(a1 + 488);
      v55 = (__int64 *)&v41;
      v57 = (unsigned int *)&v45;
      v56 = 4LL;
      v51 = a3;
      v52 = 0LL;
      if ( v13 )
      {
        v14 = guard_dispatch_icall_no_overrides(a1, v6, 1LL, 8LL, 1, &v49);
        if ( v14 == -1073741822 )
        {
          v13 = 0LL;
        }
        else
        {
          if ( v14 == -1073741536 )
          {
LABEL_9:
            GenericStoreProperty = v49;
LABEL_10:
            if ( GenericStoreProperty != -1073741275 )
            {
              if ( GenericStoreProperty < 0 )
              {
                goto LABEL_35;
              }
              if ( NumberOfBytes == 7 )
              {
                if ( v41 == v10 )
                {
                  *a5 = 1;
                }
              }
              else
              {
                *a5 = 1;
              }
              if ( !*a5 )
              {
                return (unsigned int)GenericStoreProperty;
              }
            }
            goto LABEL_16;
          }
          if ( v14 )
          {
LABEL_54:
            GenericStoreProperty = -1073741595;
            goto LABEL_35;
          }
        }
      }
      v23 = v58;
      Handle = 0LL;
      if ( (_WORD)v58 )
      {
        GenericStoreProperty = -1073741811;
LABEL_50:
        if ( !v13 )
        {
          goto LABEL_10;
        }
        LODWORD(v49) = GenericStoreProperty;
        LODWORD(v38) = 2;
        v32 = guard_dispatch_icall_no_overrides(a1, v6, 1LL, 8LL, v38, &v49);
        switch ( v32 )
        {
          case -1073741822:
            goto LABEL_10;
          case -1073741536:
            goto LABEL_9;
          case 0:
            goto LABEL_10;
        }
        goto LABEL_54;
      }
      v24 = v55;
      v25 = v57;
      v26 = p_NumberOfBytes;
      v27 = v53;
      v28 = v52;
      v29 = v51;
      v46 = v57;
      v44 = p_NumberOfBytes;
      v48 = (DEVPROPKEY *)v53;
      v47 = v52;
      if ( v55 )
      {
        v30 = v56;
        NumberOfBytes_4 = v56;
        if ( !(_DWORD)v56 )
        {
          v24 = 0LL;
        }
      }
      else
      {
        v30 = 0;
        NumberOfBytes_4 = 0;
      }
      *p_NumberOfBytes = 0;
      *v25 = 0;
      v31 = *(_QWORD *)(a1 + 304);
      v65 = 0;
      v68 = 0;
      if ( v31 )
      {
        v67 = v23;
        v62 = v26;
        v64 = v30;
        v66 = v25;
        v59 = v29;
        v60 = v28;
        v61 = v27;
        v63 = v24;
        GenericStoreProperty = guard_dispatch_icall_no_overrides(a1, v42, 1LL, 8LL, &v59);
        if ( GenericStoreProperty == -1073741802 )
        {
          if ( !v29 )
          {
            v6 = v42;
            GenericStoreProperty = PnpOpenObjectRegKey(a1, v42, 1, 33554433, 0, (__int64)&Handle);
            if ( GenericStoreProperty < 0 )
            {
LABEL_48:
              if ( Handle )
              {
                ZwClose(Handle);
              }
              goto LABEL_50;
            }
            v29 = (ULONG *)Handle;
          }
          GenericStoreProperty = PnpGetGenericStoreProperty(
                                   a1,
                                   (__int64)v29,
                                   v47,
                                   (__int64)v48,
                                   v44,
                                   (__int64)v24,
                                   NumberOfBytes_4,
                                   v46);
          if ( GenericStoreProperty >= 0 )
          {
            GenericStoreProperty = PnpValidatePropertyData(v24, *v46, *(_DWORD *)v44);
          }
        }
      }
      else
      {
        GenericStoreProperty = -1073741822;
      }
      v6 = v42;
      goto LABEL_48;
    }
  }
LABEL_16:
  GenericMapping.GenericRead = 131073;
  v41 = 0;
  LODWORD(v16) = 0;
  *a5 = 0;
  Pool2 = 0LL;
  GenericMapping.GenericWrite = 0x20000;
  GenericMapping.GenericExecute = 0x20000;
  GenericMapping.GenericAll = 983041;
  NumberOfBytes = 512;
  do
  {
    if ( NumberOfBytes > (unsigned int)v16 )
    {
      v16 = NumberOfBytes;
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'GpnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'GpnP');
      if ( !Pool2 )
      {
        GenericStoreProperty = -1073741670;
        goto LABEL_34;
      }
    }
    v18 = *(_QWORD *)&PiPnpRtlCtx;
    v51 = v69;
    v53 = (const DEVPROPKEY *)&DEVPKEY_Device_EffectiveRestrictedSD;
    NumberOfBytes = 0;
    v19 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    p_NumberOfBytes = (unsigned int *)&v41;
    v57 = &NumberOfBytes;
    v49 = 0LL;
    v50 = 0LL;
    v58 = 0LL;
    v52 = 0LL;
    v55 = (__int64 *)Pool2;
    v56 = (unsigned int)v16;
    if ( v19 )
    {
      LODWORD(v38) = 1;
      v20 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, v6, 1LL, 8LL, v38, &v49);
      if ( v20 == -1073741822 )
      {
        v19 = 0LL;
      }
      else
      {
        if ( v20 == -1073741536 )
        {
          GenericStoreProperty = v49;
          goto LABEL_25;
        }
        if ( v20 )
        {
          goto LABEL_68;
        }
      }
    }
    v33 = v58;
    v44 = 0LL;
    if ( (_WORD)v58 )
    {
      GenericStoreProperty = -1073741811;
      goto LABEL_64;
    }
    v34 = v55;
    v35 = v57;
    v47 = (DEVPROPKEY *)v53;
    v48 = v52;
    v46 = v51;
    v45 = v57;
    Handle = p_NumberOfBytes;
    if ( v55 )
    {
      NumberOfBytes_4 = v56;
      if ( !(_DWORD)v56 )
      {
        v34 = 0LL;
      }
    }
    else
    {
      NumberOfBytes_4 = 0;
    }
    *p_NumberOfBytes = 0;
    *v35 = 0;
    memset_0(&v59, 0, 0x40uLL);
    if ( *(_QWORD *)(v18 + 304) )
    {
      v59 = v46;
      v60 = v48;
      v61 = v47;
      v62 = Handle;
      v64 = NumberOfBytes_4;
      v66 = v45;
      v63 = v34;
      v67 = v33;
      GenericStoreProperty = guard_dispatch_icall_no_overrides(v18, v42, 1LL, 8LL, &v59);
      if ( GenericStoreProperty == -1073741802 )
      {
        v37 = v46;
        if ( v46 )
        {
          goto LABEL_73;
        }
        GenericStoreProperty = PnpOpenObjectRegKey(v18, v42, 1, 33554433, 0, (__int64)&v44);
        if ( GenericStoreProperty >= 0 )
        {
          v37 = v44;
LABEL_73:
          GenericStoreProperty = PnpGetGenericStoreProperty(
                                   v18,
                                   (__int64)v37,
                                   v48,
                                   (__int64)v47,
                                   Handle,
                                   (__int64)v34,
                                   NumberOfBytes_4,
                                   v45);
          if ( GenericStoreProperty >= 0 )
          {
            GenericStoreProperty = PnpValidatePropertyData(v34, *v45, *(_DWORD *)Handle);
          }
        }
      }
    }
    else
    {
      GenericStoreProperty = -1073741822;
    }
    if ( v44 )
    {
      ZwClose(v44);
    }
LABEL_64:
    v6 = v42;
    if ( v19 )
    {
      LODWORD(v49) = GenericStoreProperty;
      LODWORD(v38) = 2;
      v36 = guard_dispatch_icall_no_overrides(v18, v42, 1LL, 8LL, v38, &v49);
      if ( v36 != -1073741822 )
      {
        if ( v36 == -1073741536 )
        {
          GenericStoreProperty = v49;
        }
        else if ( v36 )
        {
LABEL_68:
          GenericStoreProperty = -1073741595;
          v21 = -1073741595;
LABEL_27:
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 'GpnP');
            Pool2 = 0LL;
          }
          if ( v21 == -1073741275 )
          {
LABEL_30:
            GenericStoreProperty = 0;
LABEL_31:
            *a5 = 1;
            goto LABEL_32;
          }
          goto LABEL_38;
        }
      }
    }
LABEL_25:
    v21 = GenericStoreProperty;
  }
  while ( GenericStoreProperty == -1073741789 );
  if ( GenericStoreProperty < 0 )
  {
    goto LABEL_27;
  }
  if ( !NumberOfBytes && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
    Pool2 = 0LL;
    goto LABEL_83;
  }
LABEL_38:
  if ( GenericStoreProperty < 0 )
  {
    goto LABEL_32;
  }
LABEL_83:
  if ( v41 != 19 )
  {
    goto LABEL_31;
  }
  GenericStoreProperty = PiAuVerifyAccessToObject(1u, Pool2, &GenericMapping, SubjectSecurityContext, a5);
  if ( GenericStoreProperty < 0 )
  {
    goto LABEL_30;
  }
LABEL_32:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
LABEL_34:
  if ( GenericStoreProperty < 0 )
  {
LABEL_35:
    *a5 = 0;
  }
  return (unsigned int)GenericStoreProperty;
}
