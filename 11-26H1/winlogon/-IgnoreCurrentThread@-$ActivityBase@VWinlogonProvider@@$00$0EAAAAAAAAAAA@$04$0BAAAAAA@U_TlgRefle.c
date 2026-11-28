/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x140072400
 * Callers:
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x140073C24 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ @ 0x140073F40 (-StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x1400991E4 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     ?StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ @ 0x1400994A0 (-StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x140074188 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        __int64 a1)
{
  if ( *(_DWORD *)(a1 + 312) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
}
