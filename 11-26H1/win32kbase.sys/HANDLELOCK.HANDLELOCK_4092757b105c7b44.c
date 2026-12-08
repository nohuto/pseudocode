/*
 * XREFs of ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreDecrementObjectReferenceCount
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBrushOwner
 *     GreSetRegionOwner
 *     HmgFree
 *     HmgSetOwner
 *     HmgShareUnlockRemoveObject
 *     HmgSwapLockedHandleContents
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

__int64 *__fastcall HANDLELOCK::HANDLELOCK(__int64 *a1, unsigned int *a2, unsigned int a3, char a4)
{
  unsigned int v6; // ebp
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // ebx
  __int64 v20; // rdx
  unsigned __int64 i; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v25; // r8
  __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  a1[2] = (__int64)a2;
  *a1 = 0LL;
  *((_DWORD *)a1 + 2) = 0;
  *((_WORD *)a1 + 6) = 0;
  v6 = (unsigned __int16)a3 | (a3 >> 8) & 0xFF0000;
  v26 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v26);
  if ( (!(unsigned __int8)KeIsAttachedProcess(v9, v8, v10)
     || (CurrentProcess = PsGetCurrentProcess(v12, v11),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && (v13 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
  {
    v14 = v13 + 8;
    if ( v13 != -8 )
    {
      v15 = *(_QWORD *)(v13 + 72);
      goto LABEL_6;
    }
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 0LL;
LABEL_6:
  v16 = a1[2];
  *((_DWORD *)a1 + 2) = 1;
  v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v16 + 8) + 40LL))(*(_QWORD *)(v16 + 8), v6);
  *a1 = v17;
  if ( v17 )
  {
    _m_prefetchw((const void *)(v17 + 8));
    if ( (a4 & 1) == 0 )
    {
      v18 = *(_DWORD *)(v17 + 8) & 0xFFFFFFFE;
      if ( v18 != (v26 & 0xFFFFFFFC) && v18 && (!v15 || v18 != (unsigned int)UMPDGetThreadClientPID(v14)) )
      {
        if ( (a4 & 8) == 0 )
        {
LABEL_14:
          HANDLELOCK::vUnlock((HANDLELOCK *)a1);
          return a1;
        }
        v25 = 1LL;
LABEL_30:
        GrepCaptureLiveMemoryDump(0x190u, 56LL, v25, 0LL, 0LL, 0);
        goto LABEL_14;
      }
    }
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1[2] + 8) + 96LL))(
                       *(_QWORD *)(a1[2] + 8),
                       *(unsigned int *)*a1)
                   + 14) & 0x20) != 0 )
    {
      if ( v14 )
      {
        v20 = *(_QWORD *)(v14 + 328);
        if ( v20 )
        {
          if ( *(_BYTE *)(v20 + 80) )
          {
            for ( i = 0LL; i < *(_QWORD *)(v20 + 24); ++i )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v20 + 40) + 4 * i) == v6 )
              {
                return a1;
              }
            }
          }
        }
      }
      *((_BYTE *)a1 + 12) = 1;
      if ( (a4 & 8) == 0 )
      {
        goto LABEL_14;
      }
      v25 = 6LL;
      goto LABEL_30;
    }
  }
  else
  {
    if ( (a4 & 8) != 0 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 56LL, 0LL, 0LL, 0LL, 0);
    }
    *((_DWORD *)a1 + 2) = 0;
    KeLeaveCriticalRegion();
  }
  return a1;
}
