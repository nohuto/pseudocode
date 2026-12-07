/*
 * XREFs of ??4?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ??4TextUIViewOptions@KeyboardHosting@@QEAAAEAU01@AEBU01@@Z
 * Callees:
 *     ??$_Copy_memmove_n@PEBURect@Foundation@Windows@winrt@@PEAU1234@@std@@YAPEAURect@Foundation@Windows@winrt@@PEBU1234@_KPEAU1234@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAX_K@Z
 */

void **__fastcall std::vector<Windows::Foundation::Rect>::operator=(void **a1, char **a2)
{
  char *v3; // r14
  char *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  char *v7; // rcx

  if ( a1 != (void **)a2 )
  {
    v3 = *a2;
    v4 = (char *)*a1;
    v5 = (a2[1] - *a2) >> 4;
    if ( v5 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4 )
    {
      std::vector<Windows::Foundation::Rect>::_Clear_and_reserve_geometric(a1, (a2[1] - *a2) >> 4);
      v4 = (char *)*a1;
    }
    else
    {
      v6 = ((_BYTE *)a1[1] - v4) >> 4;
      if ( v5 > v6 )
      {
        std::_Copy_memmove_n<winrt::Windows::Foundation::Rect const *,winrt::Windows::Foundation::Rect *>(
          v3,
          ((_BYTE *)a1[1] - v4) >> 4,
          *a1);
        v4 = (char *)a1[1];
        v5 -= v6;
        v7 = &v3[16 * v6];
        goto LABEL_5;
      }
    }
    v7 = v3;
LABEL_5:
    std::_Copy_memmove_n<winrt::Windows::Foundation::Rect const *,winrt::Windows::Foundation::Rect *>(v7, v5, v4);
    a1[1] = &v4[16 * v5];
  }
  return a1;
}
