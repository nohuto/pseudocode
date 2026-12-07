/*
 * XREFs of ?CitpResetTracking@@YAJXZ
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpCleanup@@YAXXZ
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpContextTrackingDataCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextTrackingDataStart@@YAJPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpParametersLoad@@YAXPEAU_CIT_PARAMETERS@@PEBG@Z
 *     ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 */

__int64 __fastcall CitpResetTracking(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  struct _CIT_IMPACT_CONTEXT *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 i; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v20; // rdx

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20080);
  v3 = v2 + 4;
  if ( !CitIsEnabled(v5, v4, v6) )
  {
    goto LABEL_2;
  }
  v12 = *(struct _CIT_IMPACT_CONTEXT **)(v2 + 32);
  CitpContextFlush(v12, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24, v9);
  for ( i = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 37544); i; i = *(_QWORD *)(i + 384) )
  {
    if ( CitpProcessInfoIsValid(*(struct _CIT_PROCESS **)(i + 904)) )
    {
      *(_DWORD *)(v17 + 40) = 0;
      CitpInteractionSummaryDelete((struct _CIT_INTERACTION_SUMMARY **)(*(_QWORD *)(i + 904) + 32LL), v16, v18);
    }
  }
  CitpContextTrackingDataCleanup(v12);
  *(_WORD *)(v3 + 20) = 0;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v20 = L"\\Registry\\Machine\\OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
  {
    v20 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  }
  CitpParametersLoad((struct _CIT_PARAMETERS *)v3, v20);
  if ( *(_BYTE *)(v3 + 20) )
  {
    v10 = CitpContextTrackingDataStart(v12, v7, v9);
    if ( v10 >= 0 )
    {
      return 0;
    }
  }
  else
  {
LABEL_2:
    v10 = -1073741637;
  }
  CitpCleanup(v8, v7, v9);
  return (unsigned int)v10;
}
