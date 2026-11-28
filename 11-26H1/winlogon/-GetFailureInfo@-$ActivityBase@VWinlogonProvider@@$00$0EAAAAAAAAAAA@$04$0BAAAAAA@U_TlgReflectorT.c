/*
 * XREFs of ?GetFailureInfo@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ @ 0x140097080
 * Callers:
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x1400991E4 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     ?StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ @ 0x1400994A0 (-StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo(
        __int64 a1)
{
  __int64 v1; // rax
  int v2; // ecx

  v1 = *(_QWORD *)(a1 + 272);
  v2 = *(_DWORD *)(v1 + 72);
  if ( v2 < 0 && v2 == *(_DWORD *)(v1 + 88) )
    return v1 + 80;
  else
    return 0LL;
}
