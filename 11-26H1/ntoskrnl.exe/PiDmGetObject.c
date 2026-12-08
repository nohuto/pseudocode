/*
 * XREFs of PiDmGetObject
 * Callers:
 *     PiDmCacheDataEncode
 *     PiDmGetCmObjectConstraintListFromCache
 *     PiDmGetObjectConstraintList
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventCreate
 *     PiUEventGetDmObjectFromUserHandle
 *     PiUEventHandleRegistration
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     PsGetCurrentServerSiloGlobals
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiDmGetObject(int a1, unsigned __int16 *a2, _QWORD *a3)
{
  _ERESOURCE *v5; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int Flink; // r8d
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned int v10; // ebx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rsi
  int v16; // r10d
  unsigned __int16 v17; // dx
  int v18; // r11d
  unsigned __int64 v19; // r9
  __int64 *v20; // rax
  __int64 v21; // rax
  int v22; // ecx
  __int128 *Buffer; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-98h] BYREF
  __int128 v25; // [rsp+50h] [rbp-88h]
  __int128 v26; // [rsp+60h] [rbp-78h]
  __int128 v27; // [rsp+70h] [rbp-68h]
  __int128 v28; // [rsp+80h] [rbp-58h]
  __int128 v29; // [rsp+90h] [rbp-48h]
  __int128 v30; // [rsp+A0h] [rbp-38h]

  if ( a1 == 3 )
  {
    v5 = &PiDmDeviceInterfaceManager;
  }
  else
  {
    v5 = 0LL;
    v12 = a1 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 2;
        if ( v14 )
        {
          v22 = v14 - 1;
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              v5 = (_ERESOURCE *)&PiDmDevicePanelManager;
            }
          }
          else
          {
            v5 = (_ERESOURCE *)&PiDmDeviceContainerManager;
          }
        }
        else
        {
          v5 = (_ERESOURCE *)&PiDmDeviceInterfaceClassManager;
        }
      }
      else
      {
        v5 = (_ERESOURCE *)&PiDmDeviceInstallerClassManager;
      }
    }
    else
    {
      v5 = (_ERESOURCE *)&PiDmDeviceManager;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(v5, 1u);
  Buffer = &v24;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( !a2 )
  {
    goto LABEL_7;
  }
  Flink = (int)v5[2].SystemResourcesList.Flink;
  v8 = 0x7FFFLL;
  *(_QWORD *)&v25 = a2;
  HIDWORD(v25) = Flink;
  v9 = a2;
  while ( *v9 )
  {
    ++v9;
    if ( !--v8 )
    {
      goto LABEL_7;
    }
  }
  if ( Flink == 3 )
  {
    if ( (unsigned __int16)(2 * (0x7FFF - v8)) <= 8u )
    {
LABEL_7:
      *a3 = 0LL;
      goto LABEL_8;
    }
    a2 += 4;
  }
  v15 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
  DWORD2(v25) = 0;
  v18 = v17 >> 1;
  if ( v17 >= 2u )
  {
    do
    {
      v19 = *a2++;
      --v18;
      if ( (unsigned int)v19 >= 0x61 )
      {
        if ( (unsigned int)v19 > 0x7A )
        {
          if ( v15 && (unsigned __int16)v19 >= 0xC0u )
          {
            LOWORD(v19) = *(_WORD *)(v15
                                   + 2
                                   * ((v19 & 0xF)
                                    + *(unsigned __int16 *)(v15
                                                          + 2LL
                                                          * (((unsigned __int8)v19 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v15 + 2 * (v19 >> 8))))))
                        + v19;
          }
        }
        else
        {
          LOWORD(v19) = v19 - 32;
        }
      }
      v16 = (unsigned __int16)v19 + 65599 * v16;
    }
    while ( v18 );
  }
  DWORD2(v25) = v16;
  v20 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&v5[1], &Buffer);
  if ( !v20 )
  {
    goto LABEL_7;
  }
  v21 = *v20;
  *a3 = v21;
  if ( v21 )
  {
    v10 = 0;
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
    goto LABEL_9;
  }
LABEL_8:
  v10 = -1073741772;
LABEL_9:
  ExReleaseResourceLite(v5);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v10;
}
