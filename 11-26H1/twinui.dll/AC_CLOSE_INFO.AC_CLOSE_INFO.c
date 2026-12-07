/*
 * XREFs of ??0AC_CLOSE_INFO@@QEAA@PEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@W4AppCrusherCloseResult@@_N@Z
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall AC_CLOSE_INFO::AC_CLOSE_INFO(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, char a7)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a1);
  *(_DWORD *)(a1 + 8) = 10;
  *(_QWORD *)(a1 + 12) = 11LL;
  *(_DWORD *)(a1 + 20) = 0;
  *(_BYTE *)(a1 + 24) = 0;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)a1, a2);
  *(_DWORD *)(a1 + 16) = a5;
  *(_DWORD *)(a1 + 20) = a6;
  *(_BYTE *)(a1 + 24) = a7;
  result = a1;
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 12) = a4;
  return result;
}
