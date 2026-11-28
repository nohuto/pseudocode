/*
 * XREFs of ??1Completer@?$static_lazy@VUserPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801BCDCC
 * Callers:
 *     ??$?0$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B717C (--$-0$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@ChangePassword@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B723C (--$-0$$$V@ChangePassword@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B73BC (--$-0$$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd.c)
 *     ??$?0$$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B747C (--$-0$$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??$?0$$$V@ConnectMSAccountInvoke@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B753C (--$-0$$$V@ConnectMSAccountInvoke@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserTileGetDescription@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B84F4 (--$-0$$$V@UserTileGetDescription@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserTileGetInitResult@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B85B4 (--$-0$$$V@UserTileGetInitResult@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserTileGetNamedValue@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B8674 (--$-0$$$V@UserTileGetNamedValue@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B8734 (--$-0$$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x1801C4484 (-Instance@UserPageLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<UserPageTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)UserPageLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
