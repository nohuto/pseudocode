/*
 * XREFs of ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18000CA80
 * Callers:
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18000CB1C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18032CDE8 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x180209D14 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x18032AB88 (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18032B5CC (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18032C4C4 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18032C880 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateTimedStats(CProgressDialogUI *this, int a2)
{
  __int64 v2; // r14
  unsigned int updated; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rax
  UINT v11; // ebx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v18; // rdx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  __int64 v21; // rdx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  __int64 v24; // rdx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  __int64 v32; // rdx
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v37; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v38; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v39[352]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v40[176]; // [rsp+198h] [rbp+90h] BYREF
  WCHAR v41[176]; // [rsp+2F8h] [rbp+1F0h] BYREF
  WCHAR Buffer[176]; // [rsp+458h] [rbp+350h] BYREF
  WCHAR v43[176]; // [rsp+5B8h] [rbp+4B0h] BYREF
  WCHAR v44[176]; // [rsp+718h] [rbp+610h] BYREF
  WCHAR String[176]; // [rsp+878h] [rbp+770h] BYREF

  v2 = *((_QWORD *)this + 58);
  updated = -2147467259;
  if ( v2 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 176LL) | *(_DWORD *)(*((_QWORD *)this + 31) + 112LL) & 2 )
    {
      updated = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)v2 + 40LL))(
                  *((_QWORD *)this + 58),
                  &v37);
      if ( a2 || v37 - *((_QWORD *)this + 60) > 0x5DC )
      {
        if ( v37 < 0x2710 )
        {
          if ( v37 < 0xBB8 )
          {
            CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
          }
          else
          {
            v35 = StrToID(L"SProgressTime", v7);
            Descendent = DirectUI::Element::FindDescendent(this, v35);
            DirectUI::Element::SetAlpha(Descendent, 0);
          }
        }
        else
        {
          updated = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, unsigned __int64 *))(**((_QWORD **)this + 58)
                                                                                            + 64LL))(
                      *((_QWORD *)this + 58),
                      v39,
                      170LL,
                      &v38);
          if ( updated || *((_DWORD *)this + 103) || *((_QWORD *)this + 68) || (v9 = v38, v38 >= 0x5265C00) )
          {
            *((_DWORD *)this + 102) = 0;
            v27 = StrToID(L"SProgressTime", v8);
            v28 = DirectUI::Element::FindDescendent(this, v27);
            DirectUI::Element::SetAlpha(v28, 0);
            v30 = StrToID(L"XProgressTimeLabel", v29);
            v31 = DirectUI::Element::FindDescendent(this, v30);
            DirectUI::Element::SetAlpha(v31, 0);
            v33 = StrToID(L"XProgressTime", v32);
            v34 = DirectUI::Element::FindDescendent(this, v33);
            DirectUI::Element::SetAlpha(v34, 0);
            if ( !*((_QWORD *)this + 68) )
              CProgressDialogUI::_ChangeHeader(this);
          }
          else if ( !*((_DWORD *)this + 102)
                 || ShouldUpdateEstimates(*((_QWORD *)this + 61), v37, *((_QWORD *)this + 62), v38) )
          {
            v10 = v37;
            *((_QWORD *)this + 62) = v9;
            *((_QWORD *)this + 61) = v10;
            _FormatMessageFromId(0x8083u, Buffer, 0xAAu, v39);
            _FormatMessageFromId(0x809Au, v40, 0xAAu, v39);
            _FormatMessageFromId(0x8084u, v44, 0xAAu, v39);
            v11 = *(_DWORD *)(*((_QWORD *)this + 31) + 128LL) != 0 ? 32903 : 32906;
            _FormatMessageFromId(v11, v41, 0xAAu, Buffer);
            _FormatMessageFromId(v11, v43, 0xAAu, v40);
            _FormatMessageFromId(v11, String, 0xAAu, v44);
            v13 = StrToID(L"XProgressTime", v12);
            v14 = DirectUI::Element::FindDescendent(this, v13);
            DirectUI::Element::SetContentString(v14, v41);
            v16 = StrToID(L"SProgressTime", v15);
            v17 = DirectUI::Element::FindDescendent(this, v16);
            DirectUI::Element::SetContentString(v17, v43);
            v19 = StrToID(L"SProgressTime", v18);
            v20 = DirectUI::Element::FindDescendent(this, v19);
            DirectUI::Element::SetAlpha(v20, 255);
            if ( *(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
              SetWindowTextW(*((HWND *)this + 34), String);
            if ( !*((_DWORD *)this + 102) )
            {
              v22 = StrToID(L"XProgressTimeLabel", v21);
              v23 = DirectUI::Element::FindDescendent(this, v22);
              DirectUI::Element::SetAlpha(v23, 255);
              v25 = StrToID(L"XProgressTime", v24);
              v26 = DirectUI::Element::FindDescendent(this, v25);
              DirectUI::Element::SetAlpha(v26, 255);
            }
            *((_DWORD *)this + 102) = 1;
          }
        }
        if ( *(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
          updated = CProgressDialogUI::_UpdateCalcedStats(this, v37);
        *((_QWORD *)this + 60) = v37;
      }
    }
  }
  return updated;
}
