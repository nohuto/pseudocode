/*
 * XREFs of ?_ResetAnimatingElements@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294CF0
 * Callers:
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x1802950A4 (-_ResetToStartBeforeShowingIfNeeded@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

void __fastcall CImmersiveLauncherApps::_ResetAnimatingElements(CImmersiveLauncherApps *this)
{
  __int64 v1; // rbx
  _QWORD *v2; // rcx
  int v3; // eax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v5; // [rsp+20h] [rbp-49h] BYREF
  DirectUI::Element *v6; // [rsp+28h] [rbp-41h] BYREF
  struct HGADGET__ *v7; // [rsp+30h] [rbp-39h] BYREF
  int v8; // [rsp+40h] [rbp-29h]
  int v9; // [rsp+44h] [rbp-25h]
  int v10; // [rsp+78h] [rbp+Fh]
  int v11; // [rsp+7Ch] [rbp+13h]
  int v12; // [rsp+84h] [rbp+1Bh]
  int v13; // [rsp+88h] [rbp+1Fh]

  v1 = 0LL;
  v2 = (_QWORD *)((char *)this + 568);
  v5 = 0LL;
  if ( *v2 )
  {
    v3 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v2, &v5);
    v1 = v5;
  }
  else
  {
    v3 = -2147467259;
  }
  if ( v3 >= 0 && (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v1 + 104LL))(v1, &v6) >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v6);
    v9 = 3;
    v7 = DisplayNode;
    v10 = 1065353216;
    v11 = 1065353216;
    v12 = 1056964608;
    v13 = 1056964608;
    v8 = 512;
    SetTransitionVisualProperties(0LL, 1LL, &v7);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v5);
}
