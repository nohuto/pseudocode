/*
 * XREFs of ?DismissToLastDesktopApplication@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180288E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289DC8 (-_DismissHelper@CImmersiveLauncher@@AEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSME.c)
 */

__int64 __fastcall CImmersiveLauncher::DismissToLastDesktopApplication(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  ++*(_DWORD *)(a1 + 96);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 128))(
         *(_QWORD *)(a1 + 128),
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v5 = v8;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    (*(void (__fastcall **)(__int64, const WCHAR *, __int64 *))(*(_QWORD *)v5 + 32LL))(
      v5,
      L"Microsoft.Windows.Desktop",
      &v7);
    v4 = CImmersiveLauncher::_DismissHelper(a1 - 16, v7, a2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  --*(_DWORD *)(a1 + 96);
  return (unsigned int)v4;
}
