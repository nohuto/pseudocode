/*
 * XREFs of ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 * Callees:
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHyperlinkPropertyControl::GetSize(__int64 a1, HFONT a2, HDC a3, int *a4, int *a5)
{
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+3Ch] [rbp-2Ch]

  *(_QWORD *)a5 = 0LL;
  if ( a3 && (_DWORD)a2 == 1 )
  {
    v8 = CHyperlinkPropertyControl::_EnsureMarkup((const WCHAR **)(a1 - 64), a2);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      if ( a4 )
      {
        v13 = *a4;
        v9 = a4[1];
      }
      else
      {
        v9 = 0x7FFFFFFF;
        v13 = 0x7FFFFFFF;
      }
      v10 = *(_QWORD *)(a1 + 304);
      v14 = v9;
      v8 = (*(__int64 (__fastcall **)(__int64, HDC, _QWORD, __int64 *))(*(_QWORD *)v10 + 160LL))(v10, a3, 0LL, &v12);
      if ( v8 >= 0 )
      {
        *a5 = v13 - v12;
        a5[1] = v14 - HIDWORD(v12);
      }
    }
  }
  else
  {
    return (unsigned int)CPropertyControlBase::GetSize(a1, (unsigned int)a2, a3, a4, a5);
  }
  return (unsigned int)v8;
}
