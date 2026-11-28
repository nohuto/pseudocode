/*
 * XREFs of ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18032B5CC
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18000CA80 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18000CB1C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18032C0F0 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18032C4C4 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18032C880 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18032CDE8 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     AddCommas64 @ 0x18001C678 (AddCommas64.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180209D14 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

void __fastcall CProgressDialogUI::_ChangeHeader(CProgressDialogUI *this, __int64 a2, unsigned __int16 a3)
{
  int v4; // r15d
  __int64 v5; // rax
  int v6; // r13d
  int v7; // esi
  __int64 v8; // rdx
  UINT v9; // r14d
  int v10; // edi
  __int64 v11; // rcx
  UINT v12; // ecx
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  void *v22; // [rsp+28h] [rbp-E0h]
  LPCWSTR lpString[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v24[104]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v26[206]; // [rsp+11Ah] [rbp+12h] BYREF
  WCHAR String[104]; // [rsp+1E8h] [rbp+E0h] BYREF
  WCHAR pszBuf[56]; // [rsp+2B8h] [rbp+1B0h] BYREF
  WCHAR v29[104]; // [rsp+328h] [rbp+220h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)this + 31);
  v6 = *(_DWORD *)(v5 + 168);
  v7 = *(_DWORD *)(v5 + 172);
  if ( (v6 & 2) != 0 )
  {
    v8 = *((unsigned int *)&unk_180639FF0 + 4 * v7 + 1);
    v9 = 32905;
    v4 = 1;
  }
  else
  {
    v8 = *((unsigned int *)&unk_180639FF0 + 4 * v7);
    v9 = 32906;
  }
  v10 = TResourceStringAllocCopyEx<unsigned short *>(
          g_hinst,
          v8,
          a3,
          (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
          v22,
          lpString);
  if ( v10 >= 0 )
  {
    Buffer = 0;
    memset_0(v26, 0, 0xC6uLL);
    _FormatMessageFromId(v9, &Buffer, 0x64u, lpString[0]);
    if ( v4 || *((_DWORD *)this + 105) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 128LL) )
        _FormatMessageFromId(0x8087u, v24, 0x64u, &Buffer);
      else
        v10 = StringCchCopyW((char *)v24, 100LL, (char *)&Buffer);
      if ( v10 < 0 )
      {
LABEL_34:
        LocalFree((HLOCAL)lpString[0]);
        return;
      }
      SetWindowTextW(*((HWND *)this + 34), v24);
      v10 = StringCchCopyW((char *)String, 100LL, (char *)&Buffer);
    }
    else
    {
      StrFormatByteSizeW(*((_QWORD *)this + 64), pszBuf, 0x32u);
      if ( v7 == 12 )
      {
        if ( !*((_DWORD *)this + 104) )
          _FormatMessageFromId(0x808Eu, v29, 0x64u, pszBuf);
      }
      else
      {
        v11 = *((_QWORD *)this + 66);
        if ( v11 )
        {
          AddCommas64(v11, v24, 0x64u);
          if ( *((_DWORD *)this + 104) )
          {
            _FormatMessageFromId(32894 - (*((_QWORD *)this + 66) != 1LL), v29, 0x64u, v24);
          }
          else
          {
            v12 = 32898;
            if ( *((_QWORD *)this + 66) == 1LL )
              v12 = 32920;
            _FormatMessageFromId(v12, v29, 0x64u, v24, pszBuf);
          }
        }
        else
        {
          v29[0] = 0;
        }
      }
      _FormatMessageFromId(0x808Bu, String, 0x64u, &Buffer, v29);
      if ( !*((_DWORD *)this + 102) && (v6 & 0x10) == 0 )
        SetWindowTextW(*((HWND *)this + 34), String);
    }
    if ( v10 >= 0 )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 128LL) )
      {
        _FormatMessageFromId(0x8080u, v24, 0x64u, String);
        v10 = StringCchCopyW((char *)String, 100LL, (char *)v24);
      }
      if ( v10 >= 0 )
      {
        v14 = StrToID(L"HeaderText", v13);
        Descendent = DirectUI::Element::FindDescendent(this, v14);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v6 & 0x10) != 0 || v7 == 12 && (v6 & 2) != 0 )
        {
          SetWindowTextW(*((HWND *)this + 34), lpString[0]);
          v17 = StrToID(L"SProgressTime", v16);
          v18 = DirectUI::Element::FindDescendent(this, v17);
          DirectUI::Element::SetContentString(v18, String);
          v20 = StrToID(L"SProgressTime", v19);
          v21 = DirectUI::Element::FindDescendent(this, v20);
          DirectUI::Element::SetAlpha(v21, 255);
        }
      }
    }
    goto LABEL_34;
  }
}
