/*
 * XREFs of ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x1803C6500
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1801B2848 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CA804 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800CB7EC (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803C4EAC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     McTemplateU0xq_EtwEventWriteTransfer @ 0x1803C7194 (McTemplateU0xq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateCalcedStats(CProgressDialogUI *this, unsigned __int64 a2, __int64 a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // ecx
  unsigned __int64 v8; // rdi
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  WCHAR pszBuf[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v23[56]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v24[176]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR Buffer[176]; // [rsp+270h] [rbp+170h] BYREF

  if ( *((_QWORD *)this + 67) < *((_QWORD *)this + 62) )
  {
    CProgressDialogUI::_ChangeHeader(this, a2, a3);
    *((_QWORD *)this + 67) = *((_QWORD *)this + 62);
  }
  StrFormatByteSizeW(*((_QWORD *)this + 62) - *((_QWORD *)this + 61), pszBuf, 0x32u);
  AddCommas64(*((_QWORD *)this + 64) - *((_QWORD *)this + 63), v24, 0xAAu);
  if ( *((_DWORD *)this + 102) )
    _FormatMessageFromId(0x807Fu, Buffer, 0xAAu, v24);
  else
    _FormatMessageFromId(0x8085u, Buffer, 0xAAu, v24, pszBuf);
  v5 = StrToID(L"XProgressItems");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  DirectUI::Element::SetContentString(Descendent, Buffer);
  v7 = *(_DWORD *)(*((_QWORD *)this + 32) + 172LL);
  v8 = a2 / 0x3E8;
  if ( v7 > 8 )
  {
    v13 = v7 - 9;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v12 = v15 - 1;
          if ( !v12 )
            goto LABEL_19;
          goto LABEL_12;
        }
      }
    }
LABEL_13:
    if ( v8 )
      v8 = *((_QWORD *)this + 63) / v8;
    _FormatMessageFromId(0x80B8u, v23, 0x32u, (unsigned int)v8);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v18 = 0LL;
      goto LABEL_25;
    }
    goto LABEL_26;
  }
  if ( v7 == 8 )
    goto LABEL_19;
  v9 = v7 - 1;
  if ( !v9 )
    goto LABEL_13;
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_19;
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_13;
  v12 = v11 - 1;
  if ( !v12 )
    goto LABEL_13;
LABEL_12:
  if ( v12 != 1 )
    goto LABEL_13;
LABEL_19:
  if ( v8 )
    v8 = *((_QWORD *)this + 61) / v8;
  StrFormatByteSizeW(v8, pszBuf, 0x32u);
  _FormatMessageFromId(0x8086u, v23, 0x32u, pszBuf);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v18 = 1LL;
LABEL_25:
    McTemplateU0xq_EtwEventWriteTransfer(v17, v16, v8, v18);
  }
LABEL_26:
  v19 = StrToID(L"XProgressSpeed");
  v20 = DirectUI::Element::FindDescendent(this, v19);
  DirectUI::Element::SetContentString(v20, v23);
  return 0LL;
}
