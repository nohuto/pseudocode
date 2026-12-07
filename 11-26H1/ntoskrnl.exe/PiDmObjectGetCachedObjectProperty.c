/*
 * XREFs of PiDmObjectGetCachedObjectProperty
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectRelease
 *     PsGetCurrentServerSiloGlobals
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiDmObjectGetCachedObjectProperty(
        int a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        GUID *Guid,
        unsigned int a8,
        unsigned int *a9)
{
  GUID *v9; // r12
  unsigned int v12; // r13d
  _ERESOURCE *v13; // rsi
  struct _KTHREAD *CurrentThread; // rax
  int Flink; // r8d
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  unsigned __int16 *v22; // rbx
  __int64 v23; // rdi
  int v24; // r10d
  unsigned __int16 v25; // dx
  int v26; // r11d
  unsigned __int64 v27; // r9
  ULONG_PTR *v28; // rax
  ULONG_PTR v29; // rdi
  struct _KLOCK_ENTRIES *v30; // r9
  unsigned int v31; // ebp
  DEVPROPKEY **v32; // r8
  __int64 i; // rbx
  DEVPROPKEY *v34; // rdx
  __int64 v35; // rax
  struct _KTHREAD *v36; // rax
  void *v37; // rdx
  AutoBoost *v38; // rsi
  unsigned int v39; // ecx
  int v40; // eax
  __int64 v41; // rax
  unsigned int v43; // eax
  unsigned int v44; // ecx
  signed __int64 v45; // rax
  signed __int64 v46; // r8
  signed __int64 v47; // rtt
  __int64 v48; // rax
  void *v49; // rbx
  unsigned int CachedObjectPropertyData; // r13d
  unsigned int v51; // ecx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // eax
  int v55; // ecx
  unsigned int v56; // [rsp+40h] [rbp-E8h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-D0h] BYREF
  __int128 *Buffer; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v59; // [rsp+80h] [rbp-A8h] BYREF
  __int128 v60; // [rsp+90h] [rbp-98h]
  __int128 v61; // [rsp+A0h] [rbp-88h]
  __int128 v62; // [rsp+B0h] [rbp-78h]
  __int128 v63; // [rsp+C0h] [rbp-68h]
  __int128 v64; // [rsp+D0h] [rbp-58h]
  __int128 v65; // [rsp+E0h] [rbp-48h]

  v9 = Guid;
  v12 = -1073741802;
  *(_QWORD *)&DestinationString.Length = 0LL;
  if ( Guid )
  {
    v56 = a8;
    if ( !a8 )
    {
      v9 = 0LL;
    }
  }
  else
  {
    v56 = 0;
  }
  if ( a1 >= 7 || a4 )
  {
    return 3221225494LL;
  }
  if ( a1 == 3 )
  {
    v13 = &PiDmDeviceInterfaceManager;
  }
  else
  {
    v13 = 0LL;
    v19 = a1 - 1;
    if ( a1 == 1 )
    {
      v13 = (_ERESOURCE *)&PiDmDeviceManager;
    }
    else
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 2;
        if ( v21 )
        {
          v55 = v21 - 1;
          if ( v55 )
          {
            if ( v55 == 1 )
            {
              v13 = (_ERESOURCE *)&PiDmDevicePanelManager;
            }
          }
          else
          {
            v13 = (_ERESOURCE *)&PiDmDeviceContainerManager;
          }
        }
        else
        {
          v13 = (_ERESOURCE *)&PiDmDeviceInterfaceClassManager;
        }
      }
      else
      {
        v13 = (_ERESOURCE *)&PiDmDeviceInstallerClassManager;
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(v13, 1u);
  Buffer = &v59;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  if ( a2 )
  {
    Flink = (int)v13[2].SystemResourcesList.Flink;
    v16 = 0x7FFFLL;
    *(_QWORD *)&v60 = a2;
    HIDWORD(v60) = Flink;
    v17 = a2;
    while ( *v17 )
    {
      ++v17;
      if ( !--v16 )
      {
        goto LABEL_11;
      }
    }
    v22 = a2;
    if ( Flink != 3 )
    {
LABEL_22:
      v23 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
      DWORD2(v60) = 0;
      v26 = v25 >> 1;
      if ( v25 >= 2u )
      {
        do
        {
          v27 = *v22++;
          --v26;
          if ( (unsigned int)v27 >= 0x61 )
          {
            if ( (unsigned int)v27 > 0x7A )
            {
              if ( v23 && (unsigned __int16)v27 >= 0xC0u )
              {
                LOWORD(v27) = *(_WORD *)(v23
                                       + 2
                                       * ((v27 & 0xF)
                                        + *(unsigned __int16 *)(v23
                                                              + 2LL
                                                              * (((unsigned __int8)v27 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v23 + 2 * (v27 >> 8))))))
                            + v27;
              }
            }
            else
            {
              LOWORD(v27) = v27 - 32;
            }
          }
          v24 = (unsigned __int16)v27 + 65599 * v24;
        }
        while ( v26 );
      }
      DWORD2(v60) = v24;
      v28 = (ULONG_PTR *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&v13[1], &Buffer);
      if ( v28 )
      {
        v29 = *v28;
        if ( *v28 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
          ExReleaseResourceLite(v13);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v31 = 3;
          if ( a1 == 3 && *(_DWORD *)(a5 + 16) == 2 )
          {
            v48 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
            if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
            {
              v48 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
            }
            if ( !v48
              && (int)PiDmObjectGetCachedObjectReference(
                        3,
                        a2,
                        (struct _KTHREAD *)v29,
                        (__int64)&DEVPKEY_Device_InstanceId,
                        &DestinationString) >= 0 )
            {
              v49 = *(void **)&DestinationString.Length;
              CachedObjectPropertyData = PiDmObjectGetCachedObjectPropertyData(
                                           *(_DWORD *)(*(_QWORD *)&DestinationString.Length + 28LL),
                                           *(unsigned __int16 **)(*(_QWORD *)&DestinationString.Length + 16LL),
                                           *(unsigned __int64 **)&DestinationString.Length,
                                           a5,
                                           a6,
                                           v9,
                                           v56,
                                           a9);
              PiDmObjectRelease(v49);
              PiDmObjectRelease((PVOID)v29);
              return CachedObjectPropertyData;
            }
          }
          switch ( a1 )
          {
            case 1:
              v32 = &PiDmCachedDeviceKeys;
              v31 = 10;
              break;
            case 3:
              v32 = &PiDmCachedDeviceInterfaceKeys;
              v31 = 1;
              break;
            case 5:
              v32 = &PiDmCachedDeviceContainerKeys;
              break;
            default:
LABEL_61:
              PiDmObjectRelease((PVOID)v29);
              return v12;
          }
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= v31 )
            {
              goto LABEL_61;
            }
            v34 = v32[3 * i];
            if ( *(_DWORD *)(a5 + 16) == v34->pid )
            {
              v35 = *(_QWORD *)a5 - *(_QWORD *)&v34->fmtid.Data1;
              if ( *(_QWORD *)a5 == *(_QWORD *)&v34->fmtid.Data1 )
              {
                v35 = *(_QWORD *)(a5 + 8) - *(_QWORD *)v34->fmtid.Data4;
              }
              if ( !v35 )
              {
                break;
              }
            }
          }
          v36 = KeGetCurrentThread();
          --v36->KernelApcDisable;
          v38 = (AutoBoost *)KeAbPreAcquire(v29, 0LL, 0LL, v30);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v29, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((unsigned __int64 *)v29, 0, v38, (struct _KLOCK_ENTRIES *)v29);
          }
          if ( v38 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v38, v37);
            }
            else
            {
              *((_BYTE *)v38 + 10) = 1;
            }
          }
          v39 = *(_DWORD *)(v29 + 24 * i + 112);
          if ( v39 > 1 )
          {
            v12 = 0;
            DestinationString = 0LL;
            if ( v39 == 6 )
            {
              v40 = *(_DWORD *)(v29 + 24 * i + 120);
              if ( v40 == 18 )
              {
                *a6 = 18;
                v41 = -1LL;
                while ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 24 * i + 128) + 16LL) + 2 * v41++ + 2) != 0 )
                {
                  ;
                }
                v43 = 2 * v41 + 2;
                *a9 = v43;
                if ( v56 >= v43 )
                {
                  memmove(v9, *(const void **)(*(_QWORD *)(v29 + 24 * i + 128) + 16LL), v43);
                  goto LABEL_56;
                }
              }
              else
              {
                if ( v40 != 13 )
                {
                  v12 = -1073741595;
                  goto LABEL_56;
                }
                *a6 = 13;
                *a9 = 16;
                if ( v56 >= 0x10 )
                {
                  RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(*(_QWORD *)(v29 + 24 * i + 128) + 16LL));
                  v12 = RtlGUIDFromString(&DestinationString, v9);
                  goto LABEL_56;
                }
              }
            }
            else
            {
              v44 = v39 - 2;
              if ( !v44 )
              {
                v12 = -1073741275;
                goto LABEL_56;
              }
              v51 = v44 - 1;
              if ( v51 )
              {
                v53 = v51 - 1;
                if ( v53 )
                {
                  if ( v53 != 1 )
                  {
                    v12 = -1073741595;
                    goto LABEL_56;
                  }
                  *a6 = *(_DWORD *)(v29 + 24 * i + 120);
                  v54 = *(_DWORD *)(v29 + 24 * i + 124);
                  *a9 = v54;
                  if ( v56 >= v54 )
                  {
                    memmove(v9, *(const void **)(v29 + 24 * i + 128), v54);
                    goto LABEL_56;
                  }
                }
                else
                {
                  *a6 = 13;
                  *a9 = 16;
                  if ( v56 >= 0x10 )
                  {
                    *v9 = *(GUID *)(v29 + 24 * i + 120);
                    goto LABEL_56;
                  }
                }
              }
              else
              {
                *a6 = *(_DWORD *)(v29 + 24 * i + 120);
                v52 = *(_DWORD *)(v29 + 24 * i + 124);
                *a9 = v52;
                if ( v56 >= v52 )
                {
                  memmove(v9, (const void *)(v29 + 8 * (3 * i + 16)), v52);
                  goto LABEL_56;
                }
              }
            }
            v12 = -1073741789;
          }
LABEL_56:
          _m_prefetchw((const void *)v29);
          v45 = *(_QWORD *)v29;
          v46 = *(_QWORD *)v29 - 16LL;
          if ( *(_QWORD *)v29 >> 4 <= 1uLL )
          {
            v46 = 0LL;
          }
          if ( (v45 & 2) != 0
            || (v47 = *(_QWORD *)v29, v47 != _InterlockedCompareExchange64((volatile signed __int64 *)v29, v46, v45)) )
          {
            ExfReleasePushLock((_QWORD *)v29);
          }
          KeAbPostRelease(v29);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          goto LABEL_61;
        }
      }
      goto LABEL_11;
    }
    if ( (unsigned __int16)(2 * (0x7FFF - v16)) > 8u )
    {
      v22 = a2 + 4;
      goto LABEL_22;
    }
  }
LABEL_11:
  ExReleaseResourceLite(v13);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return 3221225524LL;
}
