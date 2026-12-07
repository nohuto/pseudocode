/*
 * XREFs of ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z
 * Callers:
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DPA_GetPtr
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
  {
    goto LABEL_11;
  }
  v9 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v9 )
  {
    goto LABEL_11;
  }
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
  {
    *a3 = 0;
  }
  return 1LL;
}
