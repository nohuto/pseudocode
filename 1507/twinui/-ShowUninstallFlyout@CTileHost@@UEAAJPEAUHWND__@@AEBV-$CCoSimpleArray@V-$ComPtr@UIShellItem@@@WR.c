/*
 * XREFs of ?ShowUninstallFlyout@CTileHost@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@W4UNINSTALL_FLYOUT_FLAGS@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@@Z @ 0x1802A3EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::ShowUninstallFlyout(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 176) + 480LL))(
           *(_QWORD *)(a1 + 176),
           a2,
           a3,
           a4);
}
