/*
 * XREFs of ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 * Callers:
 *     ??0CCursorSizes@@QEAA@XZ
 *     EditionzzzUpdateCursorSizes
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?_CleanupUnneededSystemCursorSizes@@YAXI@Z
 *     ?DeferMonitorIcoCurCreation@@YAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ReloadCursorSizes@Cursor@InputTraceLogging@@SAXI_N@Z
 *     ?UpdateBaseSize@Cursor@InputTraceLogging@@SAXI@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     GetCursorSizeFromIndex
 *     GetCursorSizesIndexFromDpi
 */

void __fastcall CCursorSizes::zzzRefreshSizes(CCursorSizes *this)
{
  char v2; // r12
  INT v3; // r15d
  unsigned int v4; // ebp
  __int128 v5; // xmm0
  _DWORD *v6; // r14
  __int128 v7; // xmm1
  __int64 v8; // rsi
  INT CursorSizeFromIndex; // eax
  INT v10; // eax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 i; // rdx
  __int64 v15; // rdx
  __int128 v16; // xmm1
  unsigned int *v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  unsigned int *v20; // rdx
  __int64 v21; // r10
  __int64 v22; // rdi
  __int64 UserSessionState; // rax
  unsigned int v24; // ebx
  int v25; // edx
  __int64 v26; // r8
  int v27; // [rsp+20h] [rbp-88h]
  unsigned int v28[4]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v29; // [rsp+38h] [rbp-70h]
  __int64 v30; // [rsp+48h] [rbp-60h]
  unsigned int v31[4]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v32; // [rsp+60h] [rbp-48h]
  __int64 v33; // [rsp+70h] [rbp-38h]

  v2 = 0;
  v3 = *(_DWORD *)UPDWORDPointer(8232LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 8, 0);
  *((_QWORD *)this + 9) = PsGetCurrentThreadId();
  v4 = 0;
  v5 = *(_OWORD *)((char *)this + 24);
  v27 = *((_DWORD *)this + 1);
  v6 = (_DWORD *)((char *)this + 24);
  v7 = *(_OWORD *)((char *)this + 40);
  *((_DWORD *)this + 1) = v3;
  v8 = 5LL;
  *(_OWORD *)v28 = v5;
  v30 = *((_QWORD *)this + 7);
  v29 = v7;
  do
  {
    CursorSizeFromIndex = GetCursorSizeFromIndex(v4);
    v10 = EngMulDiv(CursorSizeFromIndex, v3, 32);
    ++v4;
    *v6 = 0;
    v6[1] = v10;
    v6 += 2;
  }
  while ( v4 < 5 );
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 58104) + 104LL); i; i = *(_QWORD *)(v15 + 56) )
  {
    *((_DWORD *)this
    + 2 * (unsigned int)GetCursorSizesIndexFromDpi(*(unsigned __int16 *)(*(_QWORD *)(i + 40) + 64LL))
    + 6) = 1;
  }
  v16 = *(_OWORD *)((char *)this + 40);
  *(_OWORD *)v31 = *(_OWORD *)((char *)this + 24);
  v33 = *((_QWORD *)this + 7);
  v32 = v16;
  CPushLock::ReleaseLock((PULONG_PTR)this + 8);
  if ( v3 != v27 )
  {
    InputTraceLogging::Cursor::UpdateBaseSize();
  }
  v17 = v31;
  v18 = 5LL;
  do
  {
    v19 = *v17;
    v20 = v28;
    v21 = 5LL;
    do
    {
      if ( (_DWORD)v19 && *v20 && v17[1] == v20[1] )
      {
        v19 = 0LL;
        *v20 = 0;
      }
      v20 += 2;
      --v21;
    }
    while ( v21 );
    *v17 = v19;
    v17 += 2;
    --v18;
  }
  while ( v18 );
  v22 = 0LL;
  do
  {
    if ( v28[v22] )
    {
      v24 = v28[v22 + 1];
      InputTraceLogging::Cursor::ReloadCursorSizes(v24, 0);
      _CleanupUnneededSystemCursorSizes((struct tagCURSOR *)v24, v25, v26);
    }
    if ( v31[v22] )
    {
      v2 = 1;
      InputTraceLogging::Cursor::ReloadCursorSizes(v31[v22 + 1], 1);
    }
    v22 += 2LL;
    --v8;
  }
  while ( v8 );
  if ( v2 )
  {
    DeferMonitorIcoCurCreation((int)v17, (int)v20, v19);
  }
  UserSessionState = W32GetUserSessionState((_DWORD)v17, (_DWORD)v20, v19);
  CCursorSizes::zzzUpdateGlobalCursorSize(
    this,
    (const struct tagPOINT *)(*(_QWORD *)(UserSessionState + 21040) + 4960LL),
    1);
}
