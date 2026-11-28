/*
 * XREFs of ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803C4EAC
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1801B2848 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801B5F20 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1803C6094 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x1803C6500 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1803C68D8 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803C6F00 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CA804 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800CB7EC (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CProgressDialogUI::_ChangeHeader(CProgressDialogUI *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // r14
  int v6; // r12d
  UINT v7; // edi
  _DWORD *v8; // rdx
  int v9; // esi
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rax
  UINT v13; // ecx
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  int v20; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpString[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v22[104]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[104]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszBuf[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR Buffer[104]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v26[104]; // [rsp+320h] [rbp+220h] BYREF

  v3 = *((_QWORD *)this + 32);
  v5 = *(int *)(v3 + 172);
  v6 = *(_DWORD *)(v3 + 168);
  if ( (v6 & 2) != 0 )
  {
    v7 = 32905;
    v8 = &unk_180671134;
    v9 = 1;
  }
  else
  {
    v9 = 0;
    v8 = &unk_180671130;
    v7 = 32906;
  }
  v10 = v8[3 * v5];
  lpString[0] = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v10,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v20,
              (char *)lpString) >= 0 )
  {
    memset_0(Buffer, 0, 0xC8uLL);
    _FormatMessageFromId(v7, Buffer, 0x64u, lpString[0]);
    if ( !v9 && !*((_DWORD *)this + 103) )
    {
      StrFormatByteSizeW(*((_QWORD *)this + 62), pszBuf, 0x32u);
      if ( (_DWORD)v5 == 12 )
      {
        if ( !*((_DWORD *)this + 102) )
          _FormatMessageFromId(0x808Eu, v26, 0x64u, pszBuf);
      }
      else
      {
        v11 = *((_QWORD *)this + 64);
        if ( v11 )
        {
          AddCommas64(v11, v22, 0x64u);
          v12 = *((_QWORD *)this + 64);
          if ( *((_DWORD *)this + 102) )
          {
            _FormatMessageFromId(32894 - (v12 != 1), v26, 0x64u, v22);
          }
          else
          {
            v13 = 32920;
            if ( v12 != 1 )
              v13 = 32898;
            _FormatMessageFromId(v13, v26, 0x64u, v22, pszBuf);
          }
        }
        else
        {
          v26[0] = 0;
        }
      }
      _FormatMessageFromId(0x808Bu, String, 0x64u, Buffer, v26);
      if ( !*((_DWORD *)this + 100) && (v6 & 0x10) == 0 )
        SetWindowTextW(*((HWND *)this + 35), String);
      goto LABEL_25;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) )
    {
      _FormatMessageFromId(0x8087u, v22, 0x64u, Buffer);
    }
    else if ( (int)StringCchCopyW(v22, 0x64uLL, Buffer) < 0 )
    {
      goto LABEL_31;
    }
    SetWindowTextW(*((HWND *)this + 35), v22);
    if ( (int)StringCchCopyW(String, 0x64uLL, Buffer) >= 0 )
    {
LABEL_25:
      if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 128LL)
        || (_FormatMessageFromId(0x8080u, v22, 0x64u, String), (int)StringCchCopyW(String, 0x64uLL, v22) >= 0) )
      {
        v14 = StrToID(L"HeaderText");
        Descendent = DirectUI::Element::FindDescendent(this, v14);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v6 & 0x10) != 0 || (_DWORD)v5 == 12 && (v6 & 2) != 0 )
        {
          SetWindowTextW(*((HWND *)this + 35), lpString[0]);
          v16 = StrToID(L"SProgressTime");
          v17 = DirectUI::Element::FindDescendent(this, v16);
          DirectUI::Element::SetContentString(v17, String);
          v18 = StrToID(L"SProgressTime");
          v19 = DirectUI::Element::FindDescendent(this, v18);
          DirectUI::Element::SetAlpha(v19, 255);
        }
      }
    }
LABEL_31:
    LocalFree((HLOCAL)lpString[0]);
  }
}
