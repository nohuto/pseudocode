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
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rbx
  int v33; // edi
  __int64 v34; // rax
  unsigned int *v35; // r15
  unsigned int v36; // ecx
  struct Gre::Base::SESSION_GLOBALS *v37; // r13
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rax
  unsigned int CurrentProcessId; // eax
  DC *v43; // rdx
  unsigned int v44; // ebx
  char *v45; // rax
  struct _ENTRY *v46; // rax
  struct _DC_ATTR *v47; // rax
  ThreadRestrictNewHandlesRegion *v48; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v51; // [rsp+20h] [rbp-49h] BYREF
  __int64 v52; // [rsp+28h] [rbp-41h]
  unsigned int *v53; // [rsp+30h] [rbp-39h] BYREF
  int v54; // [rsp+38h] [rbp-31h]
  __int16 v55; // [rsp+3Ch] [rbp-2Dh]
  struct Gre::Base::SESSION_GLOBALS *v56; // [rsp+40h] [rbp-29h]
  DC *v57; // [rsp+50h] [rbp-19h] BYREF
  int v58; // [rsp+58h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v59; // [rsp+60h] [rbp-9h]
  __int64 v60; // [rsp+68h] [rbp-1h]
  __int128 v61; // [rsp+70h] [rbp+7h] BYREF
  __int128 v62; // [rsp+80h] [rbp+17h]
  struct Gre::Base::SESSION_GLOBALS *v64; // [rsp+E8h] [rbp+7Fh]

  v3 = a1;
  v4 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v59 = (struct Gre::Base::SESSION_GLOBALS *)v5;
  v60 = 0LL;
  v57 = 0LL;
  v58 = 0;
  v61 = 0LL;
  v62 = 0LL;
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
  *(_QWORD *)&v62 = &v57;
  *((_QWORD *)&v62 + 1) = UnexpectedThreadTerminationHandler<HmgLockResult<DRVOBJ>>::OnUnexpectedThreadTerminationStatic;
  if ( v12 )
  {
    v13 = *(_QWORD *)((v10 & -(__int64)(v11 != 0)) + 0x58);
    if ( *(_QWORD *)(v13 + 8) != v12 + 88 )
    {
      goto LABEL_5;
    }
    *(_QWORD *)&v61 = *(_QWORD *)(v12 + 88);
    *((_QWORD *)&v61 + 1) = v12 + 88;
    *(_QWORD *)(v13 + 8) = &v61;
    v11 = (__int64)&v61;
    *(_QWORD *)(v12 + 88) = &v61;
  }
  else
  {
    *((_QWORD *)&v61 + 1) = &v61;
    *(_QWORD *)&v61 = &v61;
  }
  if ( *(_DWORD *)(v5 + 3112)
    || (CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v11)) == 0LL
    || !*CurrentProcessWin32Process )
  {
    DCOBJ::vLockIgnoreAttributes((DCOBJ *)&v57, v3);
    v16 = v57;
    goto LABEL_11;
  }
  v64 = v59;
  v16 = 0LL;
  v56 = v59;
  v24 = ((unsigned int)v3 >> 8) & 0xFF0000;
  v25 = (unsigned __int16)v3;
  v26 = 0LL;
  v27 = v25 | v24;
  v55 = 0;
  v51 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v51);
  if ( !(unsigned __int8)KeIsAttachedProcess(v30, v29, v31)
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    if ( CurrentThreadWin32ThreadAndEnterCriticalRegion )
    {
      v26 = *CurrentThreadWin32ThreadAndEnterCriticalRegion;
    }
  }
  v32 = (v26 + 8) & -(__int64)(v26 != 0);
  if ( v32 )
  {
    v52 = *(_QWORD *)(((v26 + 8) & -(__int64)(v26 != 0)) + 0x40);
  }
  else
  {
    v52 = 0LL;
  }
  v33 = 1;
  v54 = 1;
  v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v64 + 1) + 40LL))(*((_QWORD *)v64 + 1), v27);
  v53 = (unsigned int *)v34;
  v35 = (unsigned int *)v34;
  if ( v34 )
  {
    _m_prefetchw((const void *)(v34 + 8));
    v36 = *(_DWORD *)(v34 + 8) & 0xFFFFFFFE;
    if ( v36 != (v51 & 0xFFFFFFFC) && v36 && (!v52 || v36 != (unsigned int)UMPDGetThreadClientPID(v32)) )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v53);
      v37 = v56;
      v33 = v54;
      v35 = v53;
      goto LABEL_40;
    }
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v64 + 1) + 96LL))(
                       *((_QWORD *)v64 + 1),
                       *v35)
                   + 14) & 0x20) != 0
      && (!v32
       || (v48 = *(ThreadRestrictNewHandlesRegion **)(v32 + 328)) == 0LL
       || !*((_BYTE *)v48 + 80)
       || !ThreadRestrictNewHandlesRegion::InRegion(v48, v27)) )
    {
      LOBYTE(v55) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v53);
      v37 = v56;
      v33 = v54;
      v35 = v53;
      goto LABEL_40;
    }
  }
  else
  {
    v33 = 0;
    KeLeaveCriticalRegion();
  }
  v37 = v64;
LABEL_40:
  if ( v33 )
  {
    if ( *((_BYTE *)v35 + 14) == 1 && *((_WORD *)v35 + 6) == WORD1(a1) )
    {
      CurrentThread = KeGetCurrentThread();
      v16 = (DC *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v37 + 1) + 96LL))(
                    *((_QWORD *)v37 + 1),
                    *v35);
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
    v39 = (__int64 *)*((_QWORD *)v37 + 1);
    v40 = *v39;
    v41 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v39 + 96))(v39, *v35);
    (*(void (__fastcall **)(__int64 *, __int64))(v40 + 48))(v39, v41);
    KeLeaveCriticalRegion();
  }
  v57 = v16;
  if ( v16 )
  {
    if ( *((_DWORD *)v16 + 534) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)v16 + 6);
      v16 = 0LL;
      v57 = 0LL;
    }
  }
  else
  {
    if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1
      && (unsigned __int8)PsIsWin32KFilterAuditEnabled() )
    {
      PsGetWin32KFilterSet();
    }
    v16 = v57;
  }
  if ( !v16 )
  {
    goto LABEL_26;
  }
  if ( (*((_DWORD *)v16 + 11) & 2) == 0 )
  {
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    v43 = v57;
    v44 = CurrentProcessId & 0xFFFFFFFC;
    if ( *(_QWORD *)v57 )
    {
      v45 = (char *)HmgPentryFromPobj((__int64)v59, (__int64)v57);
    }
    else
    {
      v56 = 0LL;
      v45 = (char *)v57 + 2152;
      *(_OWORD *)((char *)v57 + 2152) = 0LL;
      *((_QWORD *)v43 + 271) = v56;
      *((_DWORD *)v43 + 540) = -2147483630;
      *((_QWORD *)v43 + 271) = 0LL;
    }
    if ( v44 == (*((_DWORD *)v45 + 2) & 0xFFFFFFFE) )
    {
      v46 = DC::PentryFromPobj(v57, v59);
      if ( v46 )
      {
        v47 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)v46 + 2));
        if ( v47 )
        {
          if ( !(unsigned int)DC::SaveAttributes(v57, v47) )
          {
            _InterlockedDecrement16((volatile signed __int16 *)v57 + 6);
            v57 = 0LL;
            goto LABEL_26;
          }
        }
      }
    }
    *((_DWORD *)v57 + 11) |= 2u;
    v16 = v57;
    v58 = 1;
  }
  if ( (*((_DWORD *)v16 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v16);
    v16 = v57;
  }
  v3 = a1;
LABEL_11:
  if ( !v16 )
  {
LABEL_26:
    EngSetLastError(0xAAu);
    v22 = v57;
    if ( v57 )
    {
      if ( v58 && (*((_DWORD *)v57 + 11) & 2) != 0 )
      {
        DCOBJ::RestoreAttributesHelper((DCOBJ *)&v57);
        *((_DWORD *)v57 + 11) &= ~2u;
        v22 = v57;
        v58 = 0;
      }
      _InterlockedDecrement16((volatile signed __int16 *)v22 + 6);
      v57 = 0LL;
    }
    v23 = v61;
    if ( *(__int128 **)(v61 + 8) != &v61 || **((__int128 ***)&v61 + 1) != &v61 )
    {
LABEL_5:
      __fastfail(3u);
    }
    **((_QWORD **)&v61 + 1) = v61;
    *(_QWORD *)(v23 + 8) = *((_QWORD *)&v23 + 1);
    return 0LL;
  }
  if ( (a2 & 0x400000) != 0 )
  {
    *((_DWORD *)v16 + 9) &= ~8u;
    v16 = v57;
  }
  if ( (*((_DWORD *)v16 + 9) & 8) != 0 )
  {
    v17 = 1;
    XDCOBJ::bCleanDC(&v57, HIBYTE(a2) & 1, v15);
    goto LABEL_17;
  }
  v17 = 0;
  if ( !XDCOBJ::bDelete(&v57, a2) )
  {
    EngSetLastError(0xAAu);
    DCOBJ::~DCOBJ((DCOBJ *)&v57);
    return 0LL;
  }
LABEL_17:
  v19 = v57;
  if ( v57 )
  {
    if ( v58 && (*((_DWORD *)v57 + 11) & 2) != 0 )
    {
      DCOBJ::RestoreAttributesHelper((DCOBJ *)&v57);
      *((_DWORD *)v57 + 11) &= ~2u;
      v19 = v57;
      v58 = 0;
    }
    _InterlockedDecrement16((volatile signed __int16 *)v19 + 6);
    v57 = 0LL;
  }
  v20 = v61;
  if ( *(__int128 **)(v61 + 8) != &v61 || **((__int128 ***)&v61 + 1) != &v61 )
  {
    goto LABEL_5;
  }
  **((_QWORD **)&v61 + 1) = v61;
  *(_QWORD *)(v20 + 8) = *((_QWORD *)&v20 + 1);
  if ( !v17 )
  {
    return 1LL;
  }
  LOBYTE(v4) = (unsigned int)UserReleaseDC((__int64)v3, (__int64)&v61, v18) != 0;
  return v4;
}
