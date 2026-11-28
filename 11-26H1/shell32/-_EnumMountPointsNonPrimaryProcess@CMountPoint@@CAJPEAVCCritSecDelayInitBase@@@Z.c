/*
 * XREFs of ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1801AE57C
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805A7A78 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1805A8660 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D55E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMountPoint::_EnumMountPointsNonPrimaryProcess(_RTL_RUN_ONCE *Parameter)
{
  int v2; // r13d
  HANDLE ProcessHeap; // rbx
  struct _DPA *v4; // rax
  struct _DPA *v5; // r14
  int i; // esi
  _DWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  volatile signed __int32 *Ptr; // rax
  volatile signed __int32 *v12; // rbx
  int v13; // ebx
  unsigned int j; // esi
  LPCWSTR *v15; // rax
  LPCWSTR *v16; // r15
  __int64 v17; // rcx
  LPWCH v18; // r12
  const unsigned __int16 *k; // rbx
  __int64 v20; // r8
  __int64 v21; // rax
  int v23; // [rsp+20h] [rbp-38h]
  struct _DPA *v24; // [rsp+28h] [rbp-30h] BYREF
  LPWCH lpszVolumePathNames; // [rsp+30h] [rbp-28h] BYREF
  DWORD cchReturnLength; // [rsp+38h] [rbp-20h] BYREF

  v2 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v4 = (struct _DPA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 7) = 8;
    *((_QWORD *)v4 + 2) = ProcessHeap;
    v24 = v4;
    if ( Parameter )
      CCritSecDelayInitBase::Enter(Parameter);
    for ( i = 0; ; ++i )
    {
      v7 = *(_DWORD **)(((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)() + 224);
      v9 = v7 ? *v7 : 0;
      if ( i >= v9 )
        break;
      v10 = Global_WindowsStorage_Untyped_MountPoint(v8);
      Ptr = (volatile signed __int32 *)DPA_GetPtr(*(HDPA *)(v10 + 224), i);
      v12 = Ptr;
      if ( Ptr )
      {
        if ( (int)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((__int64 *)&v24, (__int64)Ptr) >= 0 )
          _InterlockedIncrement(v12 + 46);
      }
    }
    if ( Parameter )
      LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    v13 = *(_DWORD *)v5;
    v23 = *(_DWORD *)v5;
    for ( j = 0; (int)j < v13; ++j )
    {
      if ( *(_DWORD *)(((__int64 (*)(void))Global_WindowsStorage_Untyped_MountPoint)() + 1140) )
        break;
      v15 = (LPCWSTR *)DPA_GetPtr(v5, j);
      v16 = v15;
      if ( v15 )
      {
        cchReturnLength = 0;
        if ( !GetVolumePathNamesForVolumeNameW(v15[1], 0LL, 0, &cchReturnLength) )
        {
          if ( GetLastError() == 234 )
          {
            lpszVolumePathNames = 0LL;
            v2 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v17, 64, cchReturnLength, &lpszVolumePathNames);
            if ( v2 >= 0 )
            {
              v18 = lpszVolumePathNames;
              if ( GetVolumePathNamesForVolumeNameW(v16[1], lpszVolumePathNames, cchReturnLength, &cchReturnLength) )
              {
                for ( k = v18; *k; k += v21 + 1 )
                {
                  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(0LL) + 1140) )
                    break;
                  if ( Parameter )
                    CCritSecDelayInitBase::Enter(Parameter);
                  CMtPtLocal::_CreateMtPtLocalWithVolume(k, (struct CVolume *)v16, v20);
                  if ( Parameter )
                    LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
                  v21 = -1LL;
                  do
                    ++v21;
                  while ( k[v21] );
                }
                v13 = v23;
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
    DPA_DestroyCallback(v5, DPA_ReleaseCB<CVolume>, 0LL);
  }
  return (unsigned int)v2;
}
