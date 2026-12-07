/*
 * XREFs of ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 * Callees:
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?ShouldUpdateEstimates@@YAH_K000@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProgressDialogUI::_UpdateTimedStats(CProgressDialogUI *this, int a2)
{
  __int64 v4; // rcx
  unsigned int updated; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  UINT v12; // ebx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  __int64 Descendent; // rax
  unsigned __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v35[352]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[176]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v37[176]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR v38[176]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR v39[176]; // [rsp+5C0h] [rbp+4C0h] BYREF
  WCHAR v40[176]; // [rsp+720h] [rbp+620h] BYREF
  WCHAR String[176]; // [rsp+880h] [rbp+780h] BYREF

  v4 = *((_QWORD *)this + 56);
  updated = -2147467259;
  if ( v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) | *(_DWORD *)(*((_QWORD *)this + 32) + 112LL) & 2 )
    {
      v33 = 0LL;
      updated = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v33);
      if ( a2 || v33 - *((_QWORD *)this + 58) > 0x5DC )
      {
        if ( v33 < 0x2710 )
        {
          if ( v33 < 0xBB8 )
          {
            CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this, v6, v7);
          }
          else
          {
            v30 = StrToID((__int64)L"SProgressTime");
            Descendent = DirectUI::Element::FindDescendent((__int64)this, v30);
            DirectUI::Element::SetAlpha(Descendent, 0LL);
          }
        }
        else
        {
          v8 = *((_QWORD *)this + 56);
          v34 = 0LL;
          updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, unsigned __int64 *))(*(_QWORD *)v8 + 64LL))(
                      v8,
                      v35,
                      170LL,
                      &v34);
          if ( updated || *((_DWORD *)this + 101) || *((_QWORD *)this + 66) || (v9 = v34, v34 >= 0x5265C00) )
          {
            *((_DWORD *)this + 100) = 0;
            v23 = StrToID((__int64)L"SProgressTime");
            v24 = DirectUI::Element::FindDescendent((__int64)this, v23);
            DirectUI::Element::SetAlpha(v24, 0LL);
            v25 = StrToID((__int64)L"XProgressTimeLabel");
            v26 = DirectUI::Element::FindDescendent((__int64)this, v25);
            DirectUI::Element::SetAlpha(v26, 0LL);
            v27 = StrToID((__int64)L"XProgressTime");
            v28 = DirectUI::Element::FindDescendent((__int64)this, v27);
            DirectUI::Element::SetAlpha(v28, 0LL);
            if ( !*((_QWORD *)this + 66) )
            {
              CProgressDialogUI::_ChangeHeader(this, v29, v10);
            }
          }
          else if ( !*((_DWORD *)this + 100)
                 || ShouldUpdateEstimates(*((_QWORD *)this + 59), v33, *((_QWORD *)this + 60)) )
          {
            v11 = v33;
            *((_QWORD *)this + 60) = v9;
            *((_QWORD *)this + 59) = v11;
            _FormatMessageFromId(0x8083u, Buffer, 0xAAu, v35);
            _FormatMessageFromId(0x809Au, v37, 0xAAu, v35);
            _FormatMessageFromId(0x8084u, v38, 0xAAu, v35);
            v12 = *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) != 0 ? 32903 : 32906;
            _FormatMessageFromId(v12, v39, 0xAAu, Buffer);
            _FormatMessageFromId(v12, v40, 0xAAu, v37);
            _FormatMessageFromId(v12, String, 0xAAu, v38);
            v13 = StrToID((__int64)L"XProgressTime");
            v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
            DirectUI::Element::SetContentString(v14, (__int64)v39);
            v15 = StrToID((__int64)L"SProgressTime");
            v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
            DirectUI::Element::SetContentString(v16, (__int64)v40);
            v17 = StrToID((__int64)L"SProgressTime");
            v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
            DirectUI::Element::SetAlpha(v18, 255LL);
            if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
            {
              SetWindowTextW(*((HWND *)this + 35), String);
            }
            if ( !*((_DWORD *)this + 100) )
            {
              v19 = StrToID((__int64)L"XProgressTimeLabel");
              v20 = DirectUI::Element::FindDescendent((__int64)this, v19);
              DirectUI::Element::SetAlpha(v20, 255LL);
              v21 = StrToID((__int64)L"XProgressTime");
              v22 = DirectUI::Element::FindDescendent((__int64)this, v21);
              DirectUI::Element::SetAlpha(v22, 255LL);
            }
            *((_DWORD *)this + 100) = 1;
          }
        }
        if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
        {
          updated = CProgressDialogUI::_UpdateCalcedStats(this, v33, v10);
        }
        *((_QWORD *)this + 58) = v33;
      }
    }
  }
  return updated;
}
