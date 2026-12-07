/*
 * XREFs of CitProcessCallout
 * Callers:
 *     DestroyProcessInfo
 *     xxxInitProcessInfo
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpCleanup@@YAXXZ
 *     ?CitpClearDelegation@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 *     ?CitpGetInteractiveUserLUID@@YA?AU_LUID@@XZ
 *     ?CitpInitialize@@YAJPEBG@Z
 *     ?CitpProcessInfoCleanup@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     GreDeleteFastMutex
 */

void __fastcall CitProcessCallout(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  struct _CIT_PROCESS *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  BOOLEAN IsStateSeparationEnabled; // al
  __int64 v30; // r8
  const WCHAR *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rbp
  struct _LUID InteractiveUserLUID; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 904) = 52976LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v8) + 37544) )
    {
      v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 37544);
      if ( !*(_QWORD *)(v10 + 384) && !*(_BYTE *)v7 )
      {
        IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
        v31 = L"\\Registry\\Machine\\OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
        if ( !IsStateSeparationEnabled )
        {
          v31 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
        }
        CitpInitialize(
          v31,
          (__int64)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
          v30);
      }
    }
    if ( CitIsEnabled(v10, v9, v11) )
    {
      v15 = *(_QWORD *)(v7 + 32);
      if ( !*(_QWORD *)(v15 + 96) )
      {
        InteractiveUserLUID = CitpGetInteractiveUserLUID(v13, v12, v14);
        if ( InteractiveUserLUID )
        {
          CitpContextUserLogon((struct _CIT_IMPACT_CONTEXT *)v15, &InteractiveUserLUID);
        }
      }
    }
  }
  else
  {
    v16 = *(struct _CIT_PROCESS **)(a1 + 904);
    if ( CitpProcessInfoIsValid(v16) )
    {
      if ( CitIsEnabled(v18, v17, v19) )
      {
        v34 = *(_QWORD *)(v7 + 32);
        if ( a1 == *(_QWORD *)(v34 + 120) )
        {
          CitpSetForegroundProcess(
            *(struct _CIT_IMPACT_CONTEXT **)(v7 + 32),
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
            0LL,
            0LL);
        }
        if ( a1 == *(_QWORD *)(v34 + 128) )
        {
          *(_QWORD *)(v34 + 128) = 0LL;
        }
        CitpClearDelegation(v16);
      }
      CitpProcessInfoCleanup(v16, v32, v33);
      GreDeleteFastMutex((char *)v16);
    }
    *(_QWORD *)(a1 + 904) = 52977LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 37544) )
    {
      v24 = *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 37544);
      if ( !*(_QWORD *)(v24 + 384) )
      {
        if ( CitIsEnabled(v24, v23, v25) )
        {
          CitpContextFlush(
            *(struct _CIT_IMPACT_CONTEXT **)(v7 + 32),
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
            v28);
        }
        CitpCleanup(v27, v26, v28);
      }
    }
  }
}
