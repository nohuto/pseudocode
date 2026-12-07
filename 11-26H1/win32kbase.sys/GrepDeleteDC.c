/*
 * XREFs of GrepDeleteDC
 * Callers:
 *     ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     DestroyCacheDC
 *     GreDeleteDC
 *     hdcOpenDCW
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GrepGetCurrentProcessBehaviorRestriction@@YA?AW4GreBehaviorRestriction@@XZ
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     ?vLockIgnoreAttributes@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     HmgPentryFromPobj
 *     UMPDGetThreadClientPID
 *     UserReleaseDC
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GrepDeleteDC(HDC a1, int a2)
{
  HDC v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v15; // r8
  DC *v16; // r14
  char v17; // bl
  __int64 v18; // r8
  DC *v19; // rcx
  __int128 v20; // kr00_16
  DC *v22; // rcx
  __int128 v23; // kr10_16
  unsigned int v24; // r13d
  int v25; // eax
  __int64 v26; // rdi
  unsigned int v27; // r13d
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // r15
  __int64 v29; // rbx
  int v30; // edi
  __int64 v31; // rax
  unsigned int *v32; // r15
  unsigned int v33; // ecx
  struct Gre::Base::SESSION_GLOBALS *v34; // r13
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v36; // rdi
  __int64 v37; // rbx
  __int64 v38; // rax
  unsigned int CurrentProcessId; // eax
  DC *v40; // rdx
  unsigned int v41; // ebx
  char *v42; // rax
  struct _ENTRY *v43; // rax
  struct _DC_ATTR *v44; // rax
  ThreadRestrictNewHandlesRegion *v45; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v48; // [rsp+20h] [rbp-49h] BYREF
  __int64 v49; // [rsp+28h] [rbp-41h]
  unsigned int *v50; // [rsp+30h] [rbp-39h] BYREF
  int v51; // [rsp+38h] [rbp-31h]
  __int16 v52; // [rsp+3Ch] [rbp-2Dh]
  struct Gre::Base::SESSION_GLOBALS *v53; // [rsp+40h] [rbp-29h]
  DC *v54; // [rsp+50h] [rbp-19h] BYREF
  int v55; // [rsp+58h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v56; // [rsp+60h] [rbp-9h]
  __int64 v57; // [rsp+68h] [rbp-1h]
  __int128 v58; // [rsp+70h] [rbp+7h] BYREF
  __int128 v59; // [rsp+80h] [rbp+17h]
  struct Gre::Base::SESSION_GLOBALS *v61; // [rsp+E8h] [rbp+7Fh]

  v3 = a1;
  v4 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v56 = (struct Gre::Base::SESSION_GLOBALS *)v5;
  v57 = 0LL;
  v54 = 0LL;
  v55 = 0;
  v58 = 0LL;
  v59 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v7, v6);
  if ( CurrentThreadWin32Thread )
  {
    v9 = *CurrentThreadWin32Thread;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 + 8;
  v11 = -v9;
  v12 = v10 & -(__int64)(v11 != 0);
  *(_QWORD *)&v59 = &v54;
  *((_QWORD *)&v59 + 1) = UnexpectedThreadTerminationHandler<HmgLockResult<DRVOBJ>>::OnUnexpectedThreadTerminationStatic;
  if ( v12 )
  {
    v13 = *(_QWORD *)((v10 & -(__int64)(v11 != 0)) + 0x58);
    if ( *(_QWORD *)(v13 + 8) != v12 + 88 )
    {
      goto LABEL_5;
    }
    *(_QWORD *)&v58 = *(_QWORD *)(v12 + 88);
    *((_QWORD *)&v58 + 1) = v12 + 88;
    *(_QWORD *)(v13 + 8) = &v58;
    v11 = (__int64)&v58;
    *(_QWORD *)(v12 + 88) = &v58;
  }
  else
  {
    *((_QWORD *)&v58 + 1) = &v58;
    *(_QWORD *)&v58 = &v58;
  }
  if ( *(_DWORD *)(v5 + 3112)
    || (CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v11)) == 0LL
    || !*CurrentProcessWin32Process )
  {
    DCOBJ::vLockIgnoreAttributes((DCOBJ *)&v54, v3);
    v16 = v54;
    goto LABEL_11;
  }
  v61 = v56;
  v16 = 0LL;
  v53 = v56;
  v24 = ((unsigned int)v3 >> 8) & 0xFF0000;
  v25 = (unsigned __int16)v3;
  v26 = 0LL;
  v27 = v25 | v24;
  v52 = 0;
  v48 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v48);
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    if ( CurrentThreadWin32ThreadAndEnterCriticalRegion )
    {
      v26 = *CurrentThreadWin32ThreadAndEnterCriticalRegion;
    }
  }
  v29 = (v26 + 8) & -(__int64)(v26 != 0);
  if ( v29 )
  {
    v49 = *(_QWORD *)(((v26 + 8) & -(__int64)(v26 != 0)) + 0x40);
  }
  else
  {
    v49 = 0LL;
  }
  v30 = 1;
  v51 = 1;
  v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v61 + 1) + 40LL))(*((_QWORD *)v61 + 1), v27);
  v50 = (unsigned int *)v31;
  v32 = (unsigned int *)v31;
  if ( v31 )
  {
    _m_prefetchw((const void *)(v31 + 8));
    v33 = *(_DWORD *)(v31 + 8) & 0xFFFFFFFE;
    if ( v33 != (v48 & 0xFFFFFFFC) && v33 && (!v49 || v33 != (unsigned int)UMPDGetThreadClientPID(v29)) )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v50);
      v34 = v53;
      v30 = v51;
      v32 = v50;
      goto LABEL_40;
    }
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v61 + 1) + 96LL))(
                       *((_QWORD *)v61 + 1),
                       *v32)
                   + 14) & 0x20) != 0
      && (!v29
       || (v45 = *(ThreadRestrictNewHandlesRegion **)(v29 + 328)) == 0LL
       || !*((_BYTE *)v45 + 80)
       || !ThreadRestrictNewHandlesRegion::InRegion(v45, v27)) )
    {
      LOBYTE(v52) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v50);
      v34 = v53;
      v30 = v51;
      v32 = v50;
      goto LABEL_40;
    }
  }
  else
  {
    v30 = 0;
    KeLeaveCriticalRegion();
  }
  v34 = v61;
LABEL_40:
  if ( v30 )
  {
    if ( *((_BYTE *)v32 + 14) == 1 && *((_WORD *)v32 + 6) == WORD1(a1) )
    {
      CurrentThread = KeGetCurrentThread();
      v16 = (DC *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v34 + 1) + 96LL))(
                    *((_QWORD *)v34 + 1),
                    *v32);
      if ( !*((_WORD *)v16 + 6) || *((struct _KTHREAD **)v16 + 2) == CurrentThread )
      {
        _InterlockedAdd16((volatile signed __int16 *)v16 + 6, 1u);
        *((_QWORD *)v16 + 2) = CurrentThread;
      }
      else
      {
        v16 = 0LL;
      }
    }
    v36 = (__int64 *)*((_QWORD *)v34 + 1);
    v37 = *v36;
    v38 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v36 + 96))(v36, *v32);
    (*(void (__fastcall **)(__int64 *, __int64))(v37 + 48))(v36, v38);
    KeLeaveCriticalRegion();
  }
  v54 = v16;
  if ( v16 )
  {
    if ( *((_DWORD *)v16 + 534) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)v16 + 6);
      v16 = 0LL;
      v54 = 0LL;
    }
  }
  else
  {
    if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1
      && (unsigned __int8)PsIsWin32KFilterAuditEnabled() )
    {
      PsGetWin32KFilterSet();
    }
    v16 = v54;
  }
  if ( !v16 )
  {
    goto LABEL_26;
  }
  if ( (*((_DWORD *)v16 + 11) & 2) == 0 )
  {
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    v40 = v54;
    v41 = CurrentProcessId & 0xFFFFFFFC;
    if ( *(_QWORD *)v54 )
    {
      v42 = (char *)HmgPentryFromPobj((__int64)v56, (__int64)v54);
    }
    else
    {
      v53 = 0LL;
      v42 = (char *)v54 + 2152;
      *(_OWORD *)((char *)v54 + 2152) = 0LL;
      *((_QWORD *)v40 + 271) = v53;
      *((_DWORD *)v40 + 540) = -2147483630;
      *((_QWORD *)v40 + 271) = 0LL;
    }
    if ( v41 == (*((_DWORD *)v42 + 2) & 0xFFFFFFFE) )
    {
      v43 = DC::PentryFromPobj(v54, v56);
      if ( v43 )
      {
        v44 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)v43 + 2));
        if ( v44 )
        {
          if ( !(unsigned int)DC::SaveAttributes(v54, v44) )
          {
            _InterlockedDecrement16((volatile signed __int16 *)v54 + 6);
            v54 = 0LL;
            goto LABEL_26;
          }
        }
      }
    }
    *((_DWORD *)v54 + 11) |= 2u;
    v16 = v54;
    v55 = 1;
  }
  if ( (*((_DWORD *)v16 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v16);
    v16 = v54;
  }
  v3 = a1;
LABEL_11:
  if ( !v16 )
  {
LABEL_26:
    EngSetLastError(0xAAu);
    v22 = v54;
    if ( v54 )
    {
      if ( v55 && (*((_DWORD *)v54 + 11) & 2) != 0 )
      {
        DCOBJ::RestoreAttributesHelper((DCOBJ *)&v54);
        *((_DWORD *)v54 + 11) &= ~2u;
        v22 = v54;
        v55 = 0;
      }
      _InterlockedDecrement16((volatile signed __int16 *)v22 + 6);
      v54 = 0LL;
    }
    v23 = v58;
    if ( *(__int128 **)(v58 + 8) != &v58 || **((__int128 ***)&v58 + 1) != &v58 )
    {
LABEL_5:
      __fastfail(3u);
    }
    **((_QWORD **)&v58 + 1) = v58;
    *(_QWORD *)(v23 + 8) = *((_QWORD *)&v23 + 1);
    return 0LL;
  }
  if ( (a2 & 0x400000) != 0 )
  {
    *((_DWORD *)v16 + 9) &= ~8u;
    v16 = v54;
  }
  if ( (*((_DWORD *)v16 + 9) & 8) != 0 )
  {
    v17 = 1;
    XDCOBJ::bCleanDC(&v54, HIBYTE(a2) & 1, v15);
    goto LABEL_17;
  }
  v17 = 0;
  if ( !XDCOBJ::bDelete(&v54, a2) )
  {
    EngSetLastError(0xAAu);
    DCOBJ::~DCOBJ((DCOBJ *)&v54);
    return 0LL;
  }
LABEL_17:
  v19 = v54;
  if ( v54 )
  {
    if ( v55 && (*((_DWORD *)v54 + 11) & 2) != 0 )
    {
      DCOBJ::RestoreAttributesHelper((DCOBJ *)&v54);
      *((_DWORD *)v54 + 11) &= ~2u;
      v19 = v54;
      v55 = 0;
    }
    _InterlockedDecrement16((volatile signed __int16 *)v19 + 6);
    v54 = 0LL;
  }
  v20 = v58;
  if ( *(__int128 **)(v58 + 8) != &v58 || **((__int128 ***)&v58 + 1) != &v58 )
  {
    goto LABEL_5;
  }
  **((_QWORD **)&v58 + 1) = v58;
  *(_QWORD *)(v20 + 8) = *((_QWORD *)&v20 + 1);
  if ( !v17 )
  {
    return 1LL;
  }
  LOBYTE(v4) = (unsigned int)UserReleaseDC((__int64)v3, (__int64)&v58, v18) != 0;
  return v4;
}
