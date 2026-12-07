/*
 * XREFs of ??$_Assign_counted_range@PEA_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXPEA_K_K@Z
 * Callers:
 *     ?SnapAssistCompleted@CSnapAssistControllerBase@@UEAAJW4SnapAssistUsage@WindowSnapping@Shell@Internal@Windows@@IPEA_K@Z
 * Callees:
 *     ??$_Copy_memmove_n@PEBUWindowId@UI@Windows@winrt@@PEAU1234@@std@@YAPEAUWindowId@UI@Windows@winrt@@PEBU1234@_KPEAU1234@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_K@Z
 */

char *__fastcall std::vector<unsigned __int64>::_Assign_counted_range<unsigned __int64 *>(
        void **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // rdi
  char *v7; // rcx
  char *result; // rax
  unsigned __int64 v9; // rbp

  v3 = (char *)*a1;
  v4 = a3;
  if ( a3 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3 )
  {
    v9 = ((_BYTE *)a1[1] - v3) >> 3;
    if ( a3 > v9 )
    {
      std::_Copy_memmove_n<winrt::Windows::UI::WindowId const *,winrt::Windows::UI::WindowId *>(
        a2,
        ((_BYTE *)a1[1] - v3) >> 3,
        *a1);
      v3 = (char *)a1[1];
      v7 = &a2[8 * v9];
      v4 -= v9;
      goto LABEL_4;
    }
  }
  else
  {
    std::vector<unsigned __int64>::_Clear_and_reserve_geometric(a1, a3);
    v3 = (char *)*a1;
  }
  v7 = a2;
LABEL_4:
  std::_Copy_memmove_n<winrt::Windows::UI::WindowId const *,winrt::Windows::UI::WindowId *>(v7, v4, v3);
  result = &v3[8 * v4];
  a1[1] = result;
  return result;
}
