/*
 * XREFs of ??R_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEBAJPEAG_KPEA_K@Z @ 0x18054837C
 * Callers:
 *     ??R?$__func@V_lambda_d149519b8a064852313c1a08d1b4e2cb_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180548430 (--R-$__func@V_lambda_d149519b8a064852313c1a08d1b4e2cb_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_d149519b8a064852313c1a08d1b4e2cb_::operator()(
        __int64 a1,
        WCHAR *a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  void *v6; // r10
  HMODULE *v7; // rax
  DWORD ModuleFileName; // eax
  const char *v9; // r9
  DWORD v10; // r8d
  bool v11; // cf
  char v12; // dl
  __int64 v13; // rcx
  __int64 result; // rax
  DWORD ModuleFileNameW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = **(void ***)a1;
  v7 = *(HMODULE **)(a1 + 8);
  if ( v6 )
  {
    ModuleFileName = K32GetModuleFileNameExW(v6, *v7, a2, a3);
    v10 = ModuleFileName;
    if ( !ModuleFileName )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x212,
               (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
               v9);
    LOBYTE(v9) = 0;
    v11 = ModuleFileName < a3 - 1;
  }
  else
  {
    ModuleFileNameW = GetModuleFileNameW(*v7, a2, a3);
    v10 = ModuleFileNameW;
    if ( !ModuleFileNameW )
    {
      LOBYTE(v9) = 1;
LABEL_11:
      v12 = 0;
      if ( !(_BYTE)v9 )
        goto LABEL_6;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x212,
               (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
               v9);
    }
    LOBYTE(v9) = 0;
    v11 = ModuleFileNameW < a3;
  }
  if ( !v11 )
    goto LABEL_11;
  v12 = 1;
LABEL_6:
  v13 = v10 + 1LL;
  if ( !v12 )
    v13 = 2 * a3;
  result = 0LL;
  *a4 = v13;
  return result;
}
