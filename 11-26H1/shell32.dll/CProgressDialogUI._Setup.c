/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z
 * Callees:
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 *     ?GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_InsertPtr
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int Parser; // r14d
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rdi
  HDPA v10; // rax
  unsigned int i; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  char *v14; // rbx
  unsigned int v15; // r15d
  signed int *v16; // rax
  signed int v17; // r14d
  int *v18; // rax
  int v19; // ecx
  signed int v20; // r14d
  int *v21; // rax
  int v22; // eax
  __int64 v23; // rax
  int j; // ebx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int16 v30; // ax
  __int64 v31; // rbx
  DWORD SysColor; // eax
  unsigned __int16 v33; // ax
  __int64 v34; // rbx
  DWORD v35; // eax
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  unsigned __int16 v40; // ax
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int16 v43; // ax
  struct DirectUI::Element *v44; // rax
  CProgressDialogUI *v45; // rcx
  unsigned __int16 v46; // ax
  struct DirectUI::Element *v47; // rax
  CProgressDialogUI *v48; // rcx
  unsigned __int16 v49; // ax
  struct DirectUI::Element *v50; // rax
  CProgressDialogUI *v51; // rcx
  unsigned __int16 v52; // ax
  struct DirectUI::Element *v53; // rax
  CProgressDialogUI *v54; // rcx
  CProgressDialogUI *v55; // rcx
  int v56; // eax
  struct DirectUI::Element *v57; // rdx
  int ElementHeight; // eax
  HWND v59; // rcx
  UINT dpi; // edi
  LONG WindowLongW; // ebx
  LONG v62; // eax
  int v63; // ecx
  int v64; // eax
  HWND v65; // rcx
  __int64 v66; // rdx
  unsigned __int16 v67; // ax
  __int64 v68; // rax
  unsigned __int16 v69; // ax
  __int64 v70; // rax
  unsigned __int16 v71; // ax
  __int64 v72; // rax
  unsigned __int16 v73; // ax
  __int64 v74; // rax
  unsigned __int16 v75; // ax
  __int64 v76; // rax
  HWND v77; // rax
  int cy; // [rsp+28h] [rbp-41h]
  void *p[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v81; // [rsp+50h] [rbp-19h] BYREF
  int pvParam; // [rsp+58h] [rbp-11h] BYREF
  __int64 v83; // [rsp+5Ch] [rbp-Dh]
  int v84; // [rsp+64h] [rbp-5h]
  WCHAR Buffer; // [rsp+68h] [rbp-1h] BYREF
  char v86; // [rsp+6Ah] [rbp+1h] BYREF

  *((_QWORD *)this + 35) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  v4 = *((_QWORD *)this + 35);
  LOBYTE(v5) = 1;
  v81 = 0;
  Parser = DirectUI::HWNDElement::Initialize((__int64)this, v4, v5, 0LL, 0LL, (__int64)&v81);
  if ( Parser >= 0 )
  {
    Parser = CProgressDialogUI::_CreateParser(this);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((_QWORD *)this + 37),
                 (__int64)L"main",
                 (__int64)this,
                 0LL,
                 0LL,
                 (__int64)this + 312);
      if ( Parser >= 0 )
      {
        LOBYTE(v7) = 1;
        Parser = DirectUI::Element::SetVisible(*((_QWORD *)this + 39), v7);
        if ( Parser >= 0 )
        {
          v8 = StrToID((__int64)L"locations");
          Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
          if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
          {
            v10 = DPA_Create(6);
            *((_QWORD *)this + 45) = v10;
            if ( v10 )
            {
              for ( i = 0; ; ++i )
              {
                Parser = 0;
                if ( i >= 6 )
                {
                  break;
                }
                p[0] = 0LL;
                Parser = DirectUI::DUIXmlParser::CreateElement(
                           *((_QWORD *)this + 37),
                           (__int64)(&off_1806229D0)[i],
                           0LL,
                           Descendent,
                           0LL,
                           (__int64)p);
                if ( Parser < 0 )
                {
                  break;
                }
                if ( DPA_InsertPtr(*((HDPA *)this + 45), 0x7FFFFFFF, p[0]) == -1 )
                {
                  LOBYTE(v12) = 1;
                  Parser = -2147024882;
                  DirectUI::Element::Destroy((__int64)p[0], v12);
                  break;
                }
              }
              LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
              if ( Parser >= 0 )
              {
                v14 = &v86;
                v15 = 0;
                while ( 1 )
                {
                  if ( v15 >= 6 )
                  {
                    goto LABEL_46;
                  }
                  v16 = (signed int *)*((_QWORD *)this + 45);
                  if ( v16 )
                  {
                    v17 = *v16;
                  }
                  else
                  {
                    v17 = 0;
                  }
                  if ( v17 >= (int)(_o__wtoi((__int64)v14) - 1) )
                  {
                    v19 = _o__wtoi((__int64)v14) - 1;
                    v18 = (int *)*((_QWORD *)this + 45);
                  }
                  else
                  {
                    v18 = (int *)*((_QWORD *)this + 45);
                    if ( v18 )
                    {
                      v19 = *v18;
                    }
                    else
                    {
                      v19 = 0;
                    }
                  }
                  if ( v19 < 0 )
                  {
                    goto LABEL_31;
                  }
                  v20 = v18 ? *v18 : 0;
                  if ( v20 < (int)(_o__wtoi((__int64)v14) - 1) )
                  {
                    break;
                  }
                  v22 = _o__wtoi((__int64)v14) - 1;
LABEL_33:
                  Parser = DirectUI::Element::Add(
                             Descendent,
                             *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * v22));
                  v23 = -1LL;
                  do
                  {
                    ++v23;
                  }
                  while ( *(_WORD *)&v14[2 * v23 - 2] );
                  ++v15;
                  v14 += 2 * v23 + 2;
                  if ( Parser < 0 )
                  {
                    goto LABEL_36;
                  }
                }
                v21 = (int *)*((_QWORD *)this + 45);
                if ( v21 )
                {
                  v22 = *v21;
                  goto LABEL_33;
                }
LABEL_31:
                v22 = 0;
                goto LABEL_33;
              }
LABEL_36:
              for ( j = 0; ; ++j )
              {
                v25 = *((_QWORD *)this + 45);
                v26 = v25 ? *(_DWORD *)v25 : 0;
                if ( j >= v26 )
                {
                  break;
                }
                LOBYTE(v13) = 1;
                DirectUI::Element::Destroy(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 8LL * j), v13);
              }
            }
            else
            {
              Parser = -2147024882;
            }
          }
          else
          {
            v27 = *((_QWORD *)this + 37);
            p[0] = 0LL;
            Parser = DirectUI::DUIXmlParser::CreateElement(v27, (__int64)L"LocLabel1", 0LL, Descendent, 0LL, (__int64)p);
            if ( Parser >= 0 )
            {
              Parser = DirectUI::Element::Add(Descendent, (__int64)p[0]);
              if ( Parser < 0 )
              {
                LOBYTE(v28) = 1;
                DirectUI::Element::Destroy((__int64)p[0], v28);
              }
            }
          }
        }
      }
LABEL_46:
      DirectUI::Element::EndDefer((__int64)this, v81);
    }
  }
  v29 = *((_QWORD *)this + 37);
  if ( v29 )
  {
    DirectUI::DUIXmlParser::Destroy(v29);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( Parser >= 0 )
  {
    pvParam = 16;
    v83 = 0LL;
    v84 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v83 & 1) != 0 )
    {
      v30 = StrToID((__int64)L"header");
      v31 = DirectUI::Element::FindDescendent((__int64)this, v30);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v31, SysColor);
      v33 = StrToID((__int64)L"HeaderText");
      v34 = DirectUI::Element::FindDescendent((__int64)this, v33);
      v35 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v34, v35);
    }
    v36 = StrToID((__int64)L"progressbar");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent((__int64)this, v36);
    v37 = StrToID((__int64)L"CancelButton");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent((__int64)this, v37);
    v38 = StrToID((__int64)L"PauseButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent((__int64)this, v38);
    v39 = StrToID((__int64)L"expandbutton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent((__int64)this, v39);
    v40 = StrToID((__int64)L"collapsebutton");
    v41 = DirectUI::Element::FindDescendent((__int64)this, v40);
    v42 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 43) = v41;
    *((_QWORD *)this + 36) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 360LL))(v42);
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 156LL) )
    {
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 38), 4294967293LL);
    }
    v43 = StrToID((__int64)L"ExpandedProgress");
    v44 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v43);
    *((_DWORD *)this + 104) = CProgressDialogUI::GetElementHeight(v45, v44);
    v46 = StrToID((__int64)L"SummaryProgress");
    v47 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v46);
    *((_DWORD *)this + 105) = CProgressDialogUI::GetElementHeight(v48, v47);
    v49 = StrToID((__int64)L"buttonzone");
    v50 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v49);
    *((_DWORD *)this + 106) = CProgressDialogUI::GetElementHeight(v51, v50);
    v52 = StrToID((__int64)L"ExpandedTo");
    v53 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v52);
    *((_DWORD *)this + 107) = CProgressDialogUI::GetElementHeight(v54, v53);
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v55 = (CProgressDialogUI *)*((_QWORD *)this + 39);
    *(_OWORD *)p = 0LL;
    if ( v55 )
    {
      v56 = *(_DWORD *)DirectUI::Element::GetDesiredSize((__int64)v55);
    }
    else
    {
      v56 = 0;
    }
    v57 = (struct DirectUI::Element *)*((_QWORD *)this + 39);
    LODWORD(p[1]) = v56;
    ElementHeight = CProgressDialogUI::GetElementHeight(v55, v57);
    v59 = (HWND)*((_QWORD *)this + 35);
    HIDWORD(p[1]) = ElementHeight;
    dpi = GetDpiForWindow(v59);
    WindowLongW = GetWindowLongW(*((HWND *)this + 35), -20);
    v62 = GetWindowLongW(*((HWND *)this + 35), -16);
    AdjustWindowRectExForDpi((LPRECT)p, v62, 0, WindowLongW, dpi);
    v63 = HIDWORD(p[1]) - HIDWORD(p[0]);
    *((_DWORD *)this + 109) = HIDWORD(p[1]) - HIDWORD(p[0]) + *((_DWORD *)this + 104) - *((_DWORD *)this + 105);
    v64 = LODWORD(p[1]) - LODWORD(p[0]);
    cy = v63;
    *((_DWORD *)this + 108) = v63;
    v65 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 110) = v64;
    SetWindowPos(v65, 0LL, 0, 0, v64, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
    {
      v67 = StrToID((__int64)L"ExpandButtonArea");
      v68 = DirectUI::Element::FindDescendent((__int64)this, v67);
      DirectUI::Element::SetLayoutPos(v68, 4294967293LL);
      DirectUI::Element::SetEnabled(*((_QWORD *)this + 42), 0LL);
      v69 = StrToID((__int64)L"HeaderText");
      v70 = DirectUI::Element::FindDescendent((__int64)this, v69);
      DirectUI::Element::SetContentString(v70, (__int64)L" ");
      v71 = StrToID((__int64)L"LocLabel1");
      v72 = DirectUI::Element::FindDescendent((__int64)this, v71);
      DirectUI::Element::SetContentString(v72, (__int64)L" ");
      v73 = StrToID((__int64)L"SProgressTime");
      v74 = DirectUI::Element::FindDescendent((__int64)this, v73);
      DirectUI::Element::SetContentString(v74, (__int64)L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 196LL) )
    {
      v75 = StrToID((__int64)L"locations");
      v76 = DirectUI::Element::FindDescendent((__int64)this, v75);
      DirectUI::Element::SetVisible(v76, 0LL);
    }
    if ( !*((_DWORD *)this + 92) )
    {
      DirectUI::Element::SetVisible(*((_QWORD *)this + 40), 0LL);
    }
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 41), 4294967293LL);
      DirectUI::Element::SetEnabled(*((_QWORD *)this + 41), 0LL);
    }
    LOBYTE(v66) = 1;
    DirectUI::Element::SetAccessible((__int64)this, v66);
    v77 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v77, 5);
  }
  return (unsigned int)Parser;
}
