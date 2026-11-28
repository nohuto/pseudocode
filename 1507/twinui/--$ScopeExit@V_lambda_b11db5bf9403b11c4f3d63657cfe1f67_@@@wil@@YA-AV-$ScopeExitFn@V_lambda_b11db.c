/*
 * XREFs of ??$ScopeExit@V_lambda_b11db5bf9403b11c4f3d63657cfe1f67_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_b11db5bf9403b11c4f3d63657cfe1f67_@@@details@0@$$QEAV_lambda_b11db5bf9403b11c4f3d63657cfe1f67_@@@Z @ 0x1804F4DB4
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1804FCCC0 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_b11db5bf9403b11c4f3d63657cfe1f67_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1

  v2 = *a2;
  *(_BYTE *)(a1 + 32) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  *(_OWORD *)(a1 + 16) = v4;
  return result;
}
