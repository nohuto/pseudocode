/*
 * XREFs of ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GreGetClipBox
 *     GreGetNearestColor
 *     GreRestoreDC
 *     GreSelectBrush
 *     GreSelectPalette
 *     GreSelectPen
 *     GreSetLayout
 *     GreSetMagicColors
 *     NtGdiCreateMetafileDC
 *     NtGdiGetDeviceCapsAll
 *     ReleaseCacheDC
 * Callees:
 *     ?GrepGetCurrentProcessBehaviorRestriction@@YA?AW4GreBehaviorRestriction@@XZ
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?SaveAttributesHelper@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UMPDGetThreadClientPID
 *     W32GetCurrentWin32kSessionId
 */

APIDCOBJ *__fastcall APIDCOBJ::APIDCOBJ(APIDCOBJ *this, HDC a2)
{
  __int64 v2; // r13
  unsigned int v3; // r15d
  _QWORD *v5; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdi
  unsigned int v13; // r12d
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // r15
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rbx
  int v18; // edi
  __int64 v19; // rax
  unsigned int *v20; // r15
  unsigned int v21; // r12d
  __int64 v22; // rdx
  DC *v23; // rcx
  __int64 v24; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v26; // rax
  __int64 *v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // rax
  bool v30; // zf
  __int64 v31; // rax
  _QWORD *v32; // rbx
  __int64 *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rax
  ThreadRestrictNewHandlesRegion *v39; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned int *v42; // [rsp+20h] [rbp-28h] BYREF
  int v43; // [rsp+28h] [rbp-20h]
  __int16 v44; // [rsp+2Ch] [rbp-1Ch]
  __int64 v45; // [rsp+30h] [rbp-18h]
  unsigned int v46; // [rsp+90h] [rbp+48h]
  __int16 v47; // [rsp+9Ah] [rbp+52h]
  __int64 v48; // [rsp+A0h] [rbp+58h]
  __int64 v49; // [rsp+A8h] [rbp+60h] BYREF

  v47 = WORD1(a2);
  v2 = 0LL;
  v3 = (unsigned int)a2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  v5 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 2) = *(_QWORD *)(W32GetSessionState(this) + 88);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_OWORD *)this + 2) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  if ( this != (APIDCOBJ *)-32LL )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      v7 = *CurrentThreadWin32Thread;
    }
    else
    {
      v7 = 0LL;
    }
    *((_QWORD *)this + 6) = (unsigned __int64)this & -(__int64)((APIDCOBJ *)((char *)this + 32) != 0LL);
    v8 = (v7 + 8) & -(__int64)(v7 != 0);
    *((_QWORD *)this + 7) = UnexpectedThreadTerminationHandler<HmgLockResult<DRVOBJ>>::OnUnexpectedThreadTerminationStatic;
    if ( v8 )
    {
      v9 = (_QWORD *)(v8 + 88);
      v10 = *(_QWORD *)(((v7 + 8) & -(__int64)(v7 != 0)) + 0x58);
      if ( *(_QWORD *)(v10 + 8) != v8 + 88 )
      {
        goto LABEL_36;
      }
      *v5 = v10;
      *((_QWORD *)this + 5) = v9;
      *(_QWORD *)(v10 + 8) = v5;
      *v9 = v5;
    }
    else
    {
      *((_QWORD *)this + 5) = (char *)this + 32;
      *v5 = v5;
    }
  }
  v48 = *((_QWORD *)this + 2);
  v11 = 0LL;
  v45 = v48;
  v12 = 0LL;
  v13 = (unsigned __int16)v3 | (v3 >> 8) & 0xFF0000;
  v44 = 0;
  v46 = v13;
  v49 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v49);
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    if ( CurrentThreadWin32ThreadAndEnterCriticalRegion )
    {
      v12 = *CurrentThreadWin32ThreadAndEnterCriticalRegion;
    }
  }
  v15 = v12 + 8;
  v16 = -v12;
  v17 = v15 & -(__int64)(v16 != 0);
  if ( v17 )
  {
    v2 = *(_QWORD *)((v15 & -(__int64)(v16 != 0)) + 0x40);
  }
  v18 = 1;
  v43 = 1;
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v48 + 8) + 40LL))(*(_QWORD *)(v48 + 8), v13);
  v42 = (unsigned int *)v19;
  v20 = (unsigned int *)v19;
  if ( !v19 )
  {
    v18 = 0;
    KeLeaveCriticalRegion();
    goto LABEL_15;
  }
  _m_prefetchw((const void *)(v19 + 8));
  v21 = *(_DWORD *)(v19 + 8) & 0xFFFFFFFE;
  if ( v21 != (v49 & 0xFFFFFFFC) && v21 && (!v2 || v21 != (unsigned int)UMPDGetThreadClientPID(v17)) )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v42);
    v24 = v45;
    v18 = v43;
    v20 = v42;
    goto LABEL_16;
  }
  if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v48 + 8) + 96LL))(
                     *(_QWORD *)(v48 + 8),
                     *v20)
                 + 14) & 0x20) == 0
    || v17
    && (v39 = *(ThreadRestrictNewHandlesRegion **)(v17 + 328)) != 0LL
    && *((_BYTE *)v39 + 80)
    && ThreadRestrictNewHandlesRegion::InRegion(v39, v46) )
  {
LABEL_15:
    v24 = v48;
    goto LABEL_16;
  }
  LOBYTE(v44) = 1;
  HANDLELOCK::vUnlock((HANDLELOCK *)&v42);
  v24 = v45;
  v18 = v43;
  v20 = v42;
LABEL_16:
  if ( v18 )
  {
    if ( *((_BYTE *)v20 + 14) == 1 && *((_WORD *)v20 + 6) == v47 )
    {
      CurrentThread = KeGetCurrentThread();
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v24 + 8) + 96LL))(*(_QWORD *)(v24 + 8), *v20);
      v11 = v26;
      if ( !*(_WORD *)(v26 + 12) || *(struct _KTHREAD **)(v26 + 16) == CurrentThread )
      {
        _InterlockedAdd16((volatile signed __int16 *)(v26 + 12), 1u);
        *(_QWORD *)(v26 + 16) = CurrentThread;
      }
      else
      {
        v11 = 0LL;
      }
    }
    v27 = *(__int64 **)(v24 + 8);
    v28 = *v27;
    v29 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v27 + 96))(v27, *v20);
    (*(void (__fastcall **)(__int64 *, __int64))(v28 + 48))(v27, v29);
    KeLeaveCriticalRegion();
  }
  *(_QWORD *)this = v11;
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v11 + 12));
      *(_QWORD *)this = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1
         && (unsigned __int8)PsIsWin32KFilterAuditEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  if ( *(_QWORD *)this )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) == 0 )
    {
      v30 = (unsigned int)DCOBJ::SaveAttributesHelper(this) == 0;
      v31 = *(_QWORD *)this;
      if ( v30 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(v31 + 12));
        *(_QWORD *)this = 0LL;
        goto LABEL_31;
      }
      *(_DWORD *)(v31 + 44) |= 2u;
      *((_DWORD *)this + 2) = 1;
    }
    v23 = *(DC **)this;
    if ( (*(_DWORD *)(*(_QWORD *)this + 520LL) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v23);
    }
  }
LABEL_31:
  v32 = (_QWORD *)((char *)this + 64);
  *((_OWORD *)this + 4) = 0LL;
  *((_OWORD *)this + 5) = 0LL;
  if ( this != (APIDCOBJ *)-64LL )
  {
    v33 = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( v33 )
    {
      v34 = *v33;
    }
    else
    {
      v34 = 0LL;
    }
    v35 = v34 + 8;
    *((_QWORD *)this + 10) = (unsigned __int64)this & -(__int64)((APIDCOBJ *)((char *)this + 64) != 0LL);
    v23 = (DC *)-v34;
    v22 = v35 & -(__int64)(v23 != 0LL);
    *((_QWORD *)this + 11) = UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic;
    if ( v22 )
    {
      v36 = (_QWORD *)(v22 + 88);
      v23 = *(DC **)(v22 + 88);
      if ( *((_QWORD *)v23 + 1) != v22 + 88 )
      {
LABEL_36:
        __fastfail(3u);
      }
      *v32 = v23;
      *((_QWORD *)this + 9) = v36;
      *((_QWORD *)v23 + 1) = v32;
      *v36 = v32;
    }
    else
    {
      *((_QWORD *)this + 9) = (char *)this + 64;
      *v32 = v32;
    }
  }
  v37 = *(_QWORD *)this;
  *((_BYTE *)this + 96) = 1;
  if ( v37 )
  {
    if ( *(_WORD *)(v37 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v23, v22);
    }
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
    {
      DCOBJ::vUnlock(this);
    }
  }
  return this;
}
