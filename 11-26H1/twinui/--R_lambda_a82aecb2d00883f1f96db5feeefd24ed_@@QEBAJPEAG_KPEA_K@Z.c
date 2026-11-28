/*
 * XREFs of ??R_lambda_a82aecb2d00883f1f96db5feeefd24ed_@@QEBAJPEAG_KPEA_K@Z @ 0x1803725B4
 * Callers:
 *     ??R?$__func@V_lambda_a82aecb2d00883f1f96db5feeefd24ed_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180372670 (--R-$__func@V_lambda_a82aecb2d00883f1f96db5feeefd24ed_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_a82aecb2d00883f1f96db5feeefd24ed_::operator()(
        __int64 a1,
        WCHAR *a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  void *v6; // r10
  HMODULE *v7; // rax
  DWORD ModuleFileName; // eax
  const char *v9; // r9
  __int64 v10; // r8
  bool v11; // dl
  char v12; // cl
  DWORD ModuleFileNameW; // eax
  __int64 v14; // r8
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = **(void ***)a1;
  v7 = *(HMODULE **)(a1 + 8);
  if ( v6 )
  {
    ModuleFileName = K32GetModuleFileNameExW(v6, *v7, a2, a3);
    v10 = ModuleFileName;
    if ( !ModuleFileName )
    {
      v11 = 1;
LABEL_4:
      v12 = 0;
      goto LABEL_10;
    }
    v11 = 0;
    if ( ModuleFileName >= a3 - 1 )
      goto LABEL_4;
    goto LABEL_6;
  }
  ModuleFileNameW = GetModuleFileNameW(*v7, a2, a3);
  v10 = ModuleFileNameW;
  if ( ModuleFileNameW )
  {
    v11 = 0;
    if ( ModuleFileNameW < a3 )
    {
LABEL_6:
      v12 = 1;
      goto LABEL_10;
    }
  }
  v12 = 0;
  v11 = ModuleFileNameW == 0;
LABEL_10:
  v14 = v10 + 1;
  if ( v11 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x208,
             (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
             v9);
  if ( !v12 )
    v14 = 2 * a3;
  result = 0LL;
  *a4 = v14;
  return result;
}
