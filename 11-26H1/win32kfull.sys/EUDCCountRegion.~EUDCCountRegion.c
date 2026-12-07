/*
 * XREFs of ??1EUDCCountRegion@@QEAA@XZ
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     GreExtTextOutW
 *     GreGetTextCharsetInfo
 *     GreGetTextExtentW
 *     GreGetTextMetricsW
 *     NtGdiExtEscape
 *     NtGdiExtTextOutW
 *     NtGdiFontIsLinked
 *     NtGdiGetCharABCWidthsW
 *     NtGdiGetCharacterPlacementW
 *     NtGdiGetCharWidthInfo
 *     NtGdiGetCharWidthW
 *     NtGdiGetEmbUFI
 *     NtGdiGetETM
 *     NtGdiGetFontData
 *     NtGdiGetFontUnicodeRanges
 *     NtGdiGetGlyphIndicesWInternal
 *     NtGdiGetGlyphOutline
 *     NtGdiGetKerningPairs
 *     NtGdiGetLinkedUFIs
 *     NtGdiGetOutlineTextMetricsInternalW
 *     NtGdiGetRealizationInfo
 *     NtGdiGetStringBitmapW
 *     NtGdiGetTextCharsetInfo
 *     NtGdiGetTextExtent
 *     NtGdiGetTextExtentExW
 *     NtGdiGetTextMetricsW
 *     NtGdiGetUFI
 *     NtGdiGetWidthTable
 *     NtGdiPolyTextOutW
 *     NtGdiQueryFontAssocInfo
 *     NtGdiStartDoc
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EUDCCountRegion::~EUDCCountRegion(EUDCCountRegion *this)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  struct _KTHREAD *CurrentThread; // r14
  __int64 *ThreadWin32Thread; // rax
  _QWORD *v6; // rbx
  char v7; // dl
  struct _KTHREAD *v8; // rbp
  __int64 v9; // rsi
  __int64 *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rsi
  _QWORD *v13; // rcx
  int v15; // edx
  unsigned __int64 i; // rcx
  int v17; // eax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v20; // ebx
  __int64 v21; // rax

  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
  v2 = *((_QWORD *)this + 5);
  v3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  v6 = (_QWORD *)((v3 + 8) & -(__int64)(v3 != 0));
  if ( v6 )
  {
    if ( (*v6 & 0xFFFFFFDFFFFF0000uLL) != 0 && (*v6 & 0x10000LL) == 0 )
    {
      v15 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v17 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & *v6) == 0 )
        {
          v17 = v15;
        }
        v15 = v17;
      }
      if ( v17 > 16 && v17 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v17);
      }
    }
    v7 = *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x18);
    *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x18) = v7 + 1;
    if ( !v7 )
    {
      *v6 |= 0x10000uLL;
    }
  }
  W32AcquirePushLockSharedEx((PULONG_PTR)(v2 + 8608), 2u);
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 5) + 8636LL));
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)(*((_QWORD *)this + 5) + 8608LL), 2u);
  v8 = KeGetCurrentThread();
  v9 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v20 = W32GetCurrentWin32kSessionId(),
        v21 = PsGetCurrentThreadProcess(),
        v20 == (unsigned int)PsGetProcessSessionIdEx(v21)) )
  {
    v10 = (__int64 *)PsGetThreadWin32Thread((__int64)v8);
    if ( v10 )
    {
      v9 = *v10;
    }
  }
  v11 = v9 + 8;
  v12 = -v9;
  v13 = (_QWORD *)(v11 & -(__int64)(v12 != 0));
  if ( v13 )
  {
    if ( (*(_BYTE *)((v11 & -(__int64)(v12 != 0)) + 0x18))-- == 1 )
    {
      *v13 &= ~0x10000uLL;
    }
    if ( !*v13 )
    {
      GrepOnAllLocksReleased();
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
}
