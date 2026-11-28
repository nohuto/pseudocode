/*
 * XREFs of ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18032C880
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18000CA80 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18000CB1C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18032CDE8 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     AddCommas64 @ 0x18001C678 (AddCommas64.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180209D14 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18032B5CC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(
        LONGLONG *this,
        __int64 a2,
        unsigned __int16 a3)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  LONGLONG v10; // rcx
  UINT v11; // ecx
  __int64 v12; // rdx
  unsigned __int16 v13; // r8
  LONGLONG v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  __int64 v20; // rdx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  void *v24; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszBuf[56]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v27[104]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[176]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR v29[176]; // [rsp+2E0h] [rbp+1E0h] BYREF

  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              32904LL,
              a3,
              (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
              v24,
              hMem) >= 0 )
  {
    v5 = StrToID(L"XProgressSpeed", v4);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem[0]);
    v8 = StrToID(L"XProgressTime", v7);
    v9 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
    DirectUI::Element::SetContentString(v9, (const unsigned __int16 *)hMem[0]);
    v10 = this[64];
    if ( v10 && this[66] )
    {
      StrFormatByteSizeW(v10, pszBuf, 0x32u);
      AddCommas64(this[66], v27, 0x64u);
      if ( *((_DWORD *)this + 104) )
      {
        _FormatMessageFromId(32894 - (this[66] != 1), Buffer, 0xAAu, v27);
      }
      else
      {
        v11 = 32898;
        if ( this[66] == 1 )
          v11 = 32920;
        _FormatMessageFromId(v11, Buffer, 0xAAu, v27, pszBuf);
      }
      _FormatMessageFromId(0x8081u, v29, 0xAAu, Buffer);
      v14 = this[31];
      if ( (*(_BYTE *)(v14 + 168) & 0x10) != 0 || *(_DWORD *)(v14 + 172) == 12 )
      {
        CProgressDialogUI::_ChangeHeader((CProgressDialogUI *)this, v12, v13);
      }
      else
      {
        v15 = StrToID(L"SProgressTime", v12);
        v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
        DirectUI::Element::SetContentString(v16, v29);
        v18 = StrToID(L"SProgressTime", v17);
        v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v18);
        DirectUI::Element::SetAlpha(v19, 255);
      }
      v21 = StrToID(L"XProgressItems", v20);
      v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v21);
      DirectUI::Element::SetContentString(v22, v29);
    }
    LocalFree(hMem[0]);
  }
  return 0LL;
}
