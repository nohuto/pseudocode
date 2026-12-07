/*
 * XREFs of ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     bDeleteBrush
 *     GreGetBrushColor
 *     GreSetBrushGlobal
 *     GreSetBrushOwner
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VBRUSHSELOBJ@@@@QEAA@XZ
 *     ?bSaveAttributes@XEBRUSHOBJ@@IEAAHXZ
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     HmgDecrementShareReferenceCount
 *     IsThreadCrossSessionAttached
 *     UMPDGetThreadClientPID
 */

BRUSHSELOBJ *__fastcall BRUSHSELOBJ::BRUSHSELOBJ(BRUSHSELOBJ *this, HBRUSH a2)
{
  __int64 v3; // r12
  unsigned int v4; // ebx
  __int64 SessionState; // rax
  int v6; // esi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // esi
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rdi
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // rax
  unsigned int *v16; // rsi
  unsigned int v17; // r15d
  __int64 v18; // r12
  __int64 *v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rax
  ThreadRestrictNewHandlesRegion *v23; // rcx
  unsigned int *v24; // [rsp+20h] [rbp-28h] BYREF
  int v25; // [rsp+28h] [rbp-20h]
  __int16 v26; // [rsp+2Ch] [rbp-1Ch]
  __int64 v27; // [rsp+30h] [rbp-18h]
  unsigned int v28; // [rsp+90h] [rbp+48h]
  __int16 v29; // [rsp+9Ah] [rbp+52h]
  __int64 v30; // [rsp+A0h] [rbp+58h]
  __int64 v31; // [rsp+A8h] [rbp+60h] BYREF

  v29 = WORD1(a2);
  v3 = 0LL;
  *((_DWORD *)this + 2) = 0;
  v4 = (unsigned int)a2;
  UnexpectedThreadTerminationHandler<BRUSHSELOBJ>::UnexpectedThreadTerminationHandler<BRUSHSELOBJ>((__int64)this + 16);
  SessionState = W32GetSessionState();
  v26 = 0;
  v6 = (v4 >> 8) & 0xFF0000;
  v31 = 0LL;
  v7 = 0LL;
  v30 = *(_QWORD *)(SessionState + 88);
  v8 = v30;
  v27 = v30;
  LODWORD(SessionState) = (unsigned __int16)v4;
  v9 = 0LL;
  v10 = SessionState | v6;
  v28 = v10;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v31);
  if ( !IsThreadCrossSessionAttached() && CurrentThreadWin32ThreadAndEnterCriticalRegion )
  {
    v9 = *CurrentThreadWin32ThreadAndEnterCriticalRegion;
  }
  v12 = (v9 + 8) & -(__int64)(v9 != 0);
  if ( v12 )
  {
    v3 = *(_QWORD *)(v12 + 64);
  }
  v13 = *(_QWORD *)(v30 + 8);
  v14 = 1;
  v25 = 1;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, v10);
  v24 = (unsigned int *)v15;
  v16 = (unsigned int *)v15;
  if ( v15 )
  {
    _m_prefetchw((const void *)(v15 + 8));
    v17 = *(_DWORD *)(v15 + 8) & 0xFFFFFFFE;
    if ( v17 == (v31 & 0xFFFFFFFC) || !v17 || v3 && v17 == (unsigned int)UMPDGetThreadClientPID(v12) )
    {
      v18 = v30;
      if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v30 + 8) + 96LL))(
                         *(_QWORD *)(v30 + 8),
                         *v16)
                     + 14) & 0x20) == 0 )
      {
        goto LABEL_9;
      }
      if ( v12 )
      {
        v23 = *(ThreadRestrictNewHandlesRegion **)(v12 + 328);
        if ( v23 )
        {
          if ( *((_BYTE *)v23 + 80) && ThreadRestrictNewHandlesRegion::InRegion(v23, v28) )
          {
            goto LABEL_9;
          }
        }
      }
      LOBYTE(v26) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v24);
    }
    else
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v24);
      v18 = v30;
    }
    v16 = v24;
    v14 = v25;
LABEL_9:
    v8 = v27;
    goto LABEL_10;
  }
  v14 = 0;
  KeLeaveCriticalRegion();
  v18 = v30;
LABEL_10:
  if ( v14 )
  {
    if ( *((_BYTE *)v16 + 14) == 16 && *((_WORD *)v16 + 6) == v29 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + 8) + 96LL))(*(_QWORD *)(v8 + 8), *v16);
      ++*(_DWORD *)(v7 + 8);
      TrackObjectReferenceIncrement(
        v18,
        0,
        *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v7 + 136));
    }
    v19 = *(__int64 **)(v8 + 8);
    v20 = *v19;
    v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v19 + 96))(v19, *v16);
    (*(void (__fastcall **)(__int64 *, __int64))(v20 + 48))(v19, v21);
    KeLeaveCriticalRegion();
  }
  *(_QWORD *)this = v7;
  if ( v7 && !(unsigned int)XEBRUSHOBJ::bSaveAttributes(this) )
  {
    HmgDecrementShareReferenceCount(v18, *(int **)this);
    *(_QWORD *)this = 0LL;
  }
  return this;
}
