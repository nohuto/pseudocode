/*
 * XREFs of ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 * Callers:
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpContextReinitialize@@YAXPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 *     ?CitpResetTracking@@YAJXZ
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     memcmp
 */

void __fastcall CitEtwEnableCallback(const struct _GUID *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  ULONG64 v11; // rdi
  __int64 v12; // r8
  __int128 Buf1; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20080);
  if ( v4 )
  {
    if ( *(_BYTE *)v4 )
    {
      if ( !*(_BYTE *)(v4 + 1) && a2 == 2048 )
      {
        if ( a1 )
        {
          Buf1 = (__int128)*a1;
          v5 = WORD2(Buf1);
          WORD2(Buf1) = 0;
          LODWORD(Buf1) = 0;
          if ( !memcmp(&Buf1, &CitControlGuid, 0x10uLL) && CitIsEnabled(v7, v6, v8) )
          {
            v11 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            switch ( v5 )
            {
              case 1:
                CitpContextFlush(*(struct _CIT_IMPACT_CONTEXT **)(v4 + 32), (unsigned int)v11, v10);
                break;
              case 2:
                CitpSetForegroundProcess(*(struct _CIT_IMPACT_CONTEXT **)(v4 + 32), (unsigned int)v11, 0LL, 0LL);
                CitpContextReinitialize(*(struct _CIT_IMPACT_CONTEXT **)(v4 + 32), v11, v12);
                break;
              case 12:
                CitpResetTracking(0xFFFFF78000000004uLL, v9);
                break;
              case 13:
                CitpInteractionSummariesFlush(*(struct _CIT_IMPACT_CONTEXT **)(v4 + 32), 0, v10);
                break;
            }
          }
        }
      }
    }
  }
}
