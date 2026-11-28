/*
 * XREFs of ??0CLauncherVerbProvider@@QEAA@W4LAUNCHER_TILECONTEXTMENU_OPTIONS@@PEAUILiveTileDataProvider@@@Z @ 0x180131FD4
 * Callers:
 *     CLauncherTileVerbProvider_Create @ 0x180131F14 (CLauncherTileVerbProvider_Create.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILauncherTileVerbProvider@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180132040 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UILauncherTileVerbProvider@@VNil@Detai.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherVerbProvider::CLauncherVerbProvider(__int64 a1, int a2, __int64 a3)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILauncherTileVerbProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILauncherTileVerbProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &CLauncherVerbProvider::`vftable';
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
