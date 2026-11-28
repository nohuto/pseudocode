/*
 * XREFs of ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x180198A10
 * Callers:
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x18019875C (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801CA0EC (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x1804672A0 (-GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180469B30 (-get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::_GetItem(CAutoComplete *this, int a2, unsigned __int16 *a3, int a4, int a5)
{
  _DWORD *v6; // r8
  unsigned __int64 v7; // rsi
  struct _DPA *v9; // rcx
  unsigned __int16 **Ptr; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = (_DWORD *)((char *)this + 1240);
  v7 = a4;
  if ( (*((_BYTE *)this + 1252) & 0x20) != 0 && a2 == *((_DWORD *)this + 311) - *v6 )
  {
    if ( a5 )
    {
      LoadStringW(g_hinst, 0x3341u, Buffer, 260);
      StringCchPrintfW(a3, v7, Buffer, *((_QWORD *)this + 144));
    }
    else
    {
      StringCchPrintfW(a3, a4, L"? %s", *((_QWORD *)this + 144));
    }
    return 1LL;
  }
  v9 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v9 )
    goto LABEL_11;
  v9 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v9 )
    goto LABEL_11;
  v9 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v9 )
  {
    a2 += *v6;
LABEL_11:
    Ptr = (unsigned __int16 **)DPA_GetPtr(v9, a2);
    if ( Ptr )
    {
      StringCchCopyW(a3, v7, Ptr[2]);
      return 1LL;
    }
  }
  if ( (int)v7 >= 1 )
    *a3 = 0;
  return 1LL;
}
