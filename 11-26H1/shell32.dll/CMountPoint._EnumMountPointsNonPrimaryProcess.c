/*
 * XREFs of ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     __security_check_cookie
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMountPoint::_EnumMountPointsNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  int v2; // r13d
  HANDLE ProcessHeap; // rbx
  struct _DPA *v4; // rax
  __int64 v5; // rcx
  struct _DPA *v6; // r14
  int i; // esi
  _DWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  volatile signed __int32 *Ptr; // rax
  volatile signed __int32 *v13; // rbx
  int v14; // ebx
  unsigned int j; // esi
  LPCWSTR *v16; // rax
  LPCWSTR *v17; // r15
  LPWCH v18; // r12
  WCHAR *k; // rbx
  __int64 v20; // r8
  __int64 v21; // rax
  int v23; // [rsp+20h] [rbp-38h]
  struct _DPA *v24; // [rsp+28h] [rbp-30h] BYREF
  LPWCH lpszVolumePathNames; // [rsp+30h] [rbp-28h] BYREF
  DWORD cchReturnLength; // [rsp+38h] [rbp-20h] BYREF

  v2 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v4 = (struct _DPA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v6 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 7) = 8;
    *((_QWORD *)v4 + 2) = ProcessHeap;
    v24 = v4;
    if ( Parameter )
    {
      CCritSecDelayInitBase::Enter(Parameter);
    }
    for ( i = 0; ; ++i )
    {
      v8 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint(v5) + 224);
      v10 = v8 ? *v8 : 0;
      if ( i >= v10 )
      {
        break;
      }
      v11 = Global_WindowsStorage_Untyped_MountPoint(v9);
      Ptr = (volatile signed __int32 *)DPA_GetPtr(*(HDPA *)(v11 + 224), i);
      v13 = Ptr;
      if ( Ptr )
      {
        if ( (int)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((__int64 *)&v24, (__int64)Ptr) >= 0 )
        {
          _InterlockedIncrement(v13 + 46);
        }
      }
    }
    if ( Parameter )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    }
    v14 = *(_DWORD *)v6;
    v23 = *(_DWORD *)v6;
    for ( j = 0; (int)j < v14; ++j )
    {
      if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1140) )
      {
        break;
      }
      v16 = (LPCWSTR *)DPA_GetPtr(v6, j);
      v17 = v16;
      if ( v16 )
      {
        cchReturnLength = 0;
        if ( !GetVolumePathNamesForVolumeNameW(v16[1], 0LL, 0, &cchReturnLength) )
        {
          if ( GetLastError() == 234 )
          {
            lpszVolumePathNames = 0LL;
            v2 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v9, 64, cchReturnLength, &lpszVolumePathNames);
            if ( v2 >= 0 )
            {
              v18 = lpszVolumePathNames;
              if ( GetVolumePathNamesForVolumeNameW(v17[1], lpszVolumePathNames, cchReturnLength, &cchReturnLength) )
              {
                for ( k = v18; *k; k += v21 + 1 )
                {
                  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(0LL) + 1140) )
                  {
                    break;
                  }
                  if ( Parameter )
                  {
                    CCritSecDelayInitBase::Enter(Parameter);
                  }
                  CMtPtLocal::_CreateMtPtLocalWithVolume(k, (struct CVolume *)v17, v20);
                  if ( Parameter )
                  {
                    LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
                  }
                  v21 = -1LL;
                  do
                  {
                    ++v21;
                  }
                  while ( k[v21] );
                }
                v14 = v23;
              }
              LocalFree(v18);
            }
          }
          else
          {
            v2 = 1;
          }
        }
      }
    }
    DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0LL);
  }
  return (unsigned int)v2;
}
