/*
 * XREFs of ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18032C4C4
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18000CA80 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 * Callees:
 *     AddCommas64 @ 0x18001C678 (AddCommas64.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180209D14 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18032B5CC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     Template_xq @ 0x18032CEF8 (Template_xq.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateCalcedStats(
        CProgressDialogUI *this,
        unsigned __int64 a2,
        unsigned __int16 a3)
{
  unsigned __int64 v5; // rcx
  LONGLONG v6; // rdi
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  int v10; // ecx
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  WCHAR pszBuf[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v19[56]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v20[176]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR Buffer[176]; // [rsp+270h] [rbp+170h] BYREF

  v5 = *((_QWORD *)this + 64);
  if ( *((_QWORD *)this + 69) < v5 )
  {
    CProgressDialogUI::_ChangeHeader(this, a2, a3);
    v5 = *((_QWORD *)this + 64);
    *((_QWORD *)this + 69) = v5;
  }
  StrFormatByteSizeW(v5 - *((_QWORD *)this + 63), pszBuf, 0x32u);
  AddCommas64(*((_QWORD *)this + 66) - *((_QWORD *)this + 65), v20, 0xAAu);
  v6 = 0LL;
  if ( *((_DWORD *)this + 104) )
    _FormatMessageFromId(0x807Fu, Buffer, 0xAAu, v20);
  else
    _FormatMessageFromId(0x8085u, Buffer, 0xAAu, v20, pszBuf);
  v8 = StrToID(L"XProgressItems", v7);
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  DirectUI::Element::SetContentString(Descendent, Buffer);
  v10 = *(_DWORD *)(*((_QWORD *)this + 31) + 172LL);
  v11 = a2 / 0x3E8;
  if ( v10 == 2 || v10 == 5 || v10 == 8 || v10 > 11 && v10 <= 13 )
  {
    if ( v11 )
      v6 = *((_QWORD *)this + 63) / v11;
    StrFormatByteSizeW(v6, pszBuf, 0x32u);
    _FormatMessageFromId(0x8086u, v19, 0x32u, pszBuf);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v14 = 1LL;
      goto LABEL_19;
    }
  }
  else
  {
    if ( v11 )
      v6 = *((_QWORD *)this + 65) / v11;
    _FormatMessageFromId(0x80B8u, v19, 0x32u, (unsigned int)v6);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v14 = 0LL;
LABEL_19:
      Template_xq(v13, v12, v6, v14);
    }
  }
  v15 = StrToID(L"XProgressSpeed", v12);
  v16 = DirectUI::Element::FindDescendent(this, v15);
  DirectUI::Element::SetContentString(v16, v19);
  return 0LL;
}
