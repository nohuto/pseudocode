/*
 * XREFs of GreEnableEUDC
 * Callers:
 *     ?CleanUpEUDC@@YAXXZ
 *     NtGdiEnableEudc
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepAcquirePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?bSetupDefaultFlEntry@@YAHXZ
 *     ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 *     ?GrepComputeAdditionalFontLinkChangeFlagsForEnableEUDC@@YAK_N@Z
 *     bAddAllFlEntry
 *     bDeleteAllFlEntry
 */

__int64 __fastcall GreEnableEUDC(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int SessionTextStackStatus; // eax
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  bool v16; // zf
  unsigned int v17; // esi

  v2 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 4864LL;
  SessionTextStackStatus = UmfdHostLifeTimeManager::GetSessionTextStackStatus(v5, v4);
  if ( SessionTextStackStatus && SessionTextStackStatus != -1073741637 )
  {
    return 0LL;
  }
  GrepAcquirePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v7, (unsigned __int64 *)(v3 + 8624));
  if ( v2 )
  {
    GreAcquirePushLockExclusive2<16,1>(v3);
    if ( *(_DWORD *)(v3 + 14692) == 1 && !*(_DWORD *)(v3 + 14696) && (unsigned int)bSetupDefaultFlEntry(v10, v9) )
    {
      *(_DWORD *)(v3 + 14696) = 1;
    }
    GreReleasePushLockExclusive2<16,1>(v3);
  }
  v11 = *(_DWORD *)(v3 + 8648);
  *(_DWORD *)(v3 + 8648) = GrepComputeAdditionalFontLinkChangeFlagsForEnableEUDC(v2 != 0) | v11;
  if ( v2 )
  {
    v14 = bAddAllFlEntry(1);
  }
  else
  {
    v14 = bDeleteAllFlEntry(v13, v12);
  }
  v16 = *(_BYTE *)(v3 + 8632) == 0;
  v17 = v14;
  *(_DWORD *)(v3 + 8648) = v11;
  if ( v16 )
  {
    *(_BYTE *)(v3 + 8632) = 1;
  }
  GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v15, (struct W32_PUSH_LOCK *)(v3 + 8624));
  return v17;
}
