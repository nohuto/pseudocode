/*
 * XREFs of ?Id@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x140097E58
 * Callers:
 *     ?StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ @ 0x140099070 (-StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x1400991E4 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     ?StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ @ 0x1400994A0 (-StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Id(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 272) + 8LL;
}
