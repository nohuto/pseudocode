/*
 * XREFs of EditionLLMouseWheelHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?IsGpqForegroundAccessibleOnInputThread@@YA_N_NAEBUtagUIPI_INFO_INT@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     PhkFirstValid
 */

__int64 __fastcall EditionLLMouseWheelHook(__int64 a1, unsigned int a2, const struct tagUIPI_INFO_INT *a3, int a4)
{
  char v5; // bp
  __int64 v6; // r13
  struct tagTHREADINFO *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 Valid; // rsi
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  const char **v23[9]; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_BYTE *)(a1 + 12) & 1;
  v6 = a2;
  v9 = PtiCurrent();
  if ( (unsigned __int8)IsInputThread() )
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 19840);
  }
  else
  {
    v14 = (__int64)v9;
  }
  Valid = PhkFirstValid(v14, 14LL, v12, v13);
  if ( !Valid )
  {
    return 0LL;
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v23, "LowLevelMouseWheelHook", 0LL);
  v17 = *((_QWORD *)v9 + 199);
  *((_QWORD *)v9 + 199) = a1;
  v18 = xxxCallHook2(Valid, 0LL, v6, a1, 1u);
  *((_QWORD *)v9 + 199) = v17;
  if ( !v18 )
  {
    if ( !a4 || (LOBYTE(v20) = v5, IsGpqForegroundAccessibleOnInputThread(v20, a3, v21, v22)) )
    {
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v23, v19);
      return 0LL;
    }
    MSGLUA_GPQFOREGROUND();
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v23, v19);
  return 1LL;
}
