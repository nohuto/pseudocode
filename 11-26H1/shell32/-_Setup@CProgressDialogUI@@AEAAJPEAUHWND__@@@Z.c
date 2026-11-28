/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x1802320C0
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x1803C5FB4 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z @ 0x180232A70 (-GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180232A9C (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x1803C55E8 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND hDlg)
{
  HWND v4; // rdx
  int Parser; // r14d
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rdi
  HDPA v8; // rax
  unsigned int i; // ebx
  char *v10; // rbx
  unsigned int v11; // r15d
  signed int *v12; // rax
  signed int v13; // r14d
  int *v14; // rax
  int v15; // ecx
  signed int v16; // r14d
  int *v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int j; // ebx
  __int64 v21; // rcx
  int v22; // eax
  DirectUI::DUIXmlParser *v23; // rcx
  DirectUI::DUIXmlParser *v24; // rcx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rbx
  DWORD SysColor; // eax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rbx
  DWORD v30; // eax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // ax
  struct DirectUI::Element *v36; // rax
  __int64 v37; // rcx
  unsigned __int16 v38; // ax
  struct DirectUI::Element *v39; // rax
  CProgressDialogUI *v40; // rcx
  unsigned __int16 v41; // ax
  struct DirectUI::Element *v42; // rax
  CProgressDialogUI *v43; // rcx
  unsigned __int16 v44; // ax
  struct DirectUI::Element *v45; // rax
  CProgressDialogUI *v46; // rcx
  unsigned __int16 v47; // ax
  struct DirectUI::Element *v48; // rax
  CProgressDialogUI *v49; // rcx
  DirectUI::Element *v50; // rcx
  LONG cx; // eax
  struct DirectUI::Element *v52; // rdx
  int ElementHeight; // eax
  HWND v54; // rcx
  UINT dpi; // edi
  LONG WindowLongW; // ebx
  LONG v57; // eax
  int v58; // ecx
  int v59; // eax
  HWND v60; // rcx
  unsigned __int16 v61; // ax
  DirectUI::Element *v62; // rax
  unsigned __int16 v63; // ax
  DirectUI::Element *v64; // rax
  unsigned __int16 v65; // ax
  DirectUI::Element *v66; // rax
  unsigned __int16 v67; // ax
  DirectUI::Element *v68; // rax
  unsigned __int16 v69; // ax
  DirectUI::Element *v70; // rax
  HWND v71; // rax
  int cy; // [rsp+28h] [rbp-41h]
  void *p[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v75; // [rsp+50h] [rbp-19h] BYREF
  int pvParam; // [rsp+58h] [rbp-11h] BYREF
  __int64 v77; // [rsp+5Ch] [rbp-Dh]
  int v78; // [rsp+64h] [rbp-5h]
  WCHAR Buffer; // [rsp+68h] [rbp-1h] BYREF
  char v80; // [rsp+6Ah] [rbp+1h] BYREF

  *((_QWORD *)this + 35) = hDlg;
  DisableAnimations();
  SetDialogDpiChangeBehavior(hDlg, DDC_DISABLE_ALL, DDC_DISABLE_ALL);
  v4 = (HWND)*((_QWORD *)this + 35);
  v75 = 0;
  Parser = DirectUI::HWNDElement::Initialize(this, v4, 1, 0, 0LL, &v75);
  if ( Parser >= 0 )
  {
    Parser = CProgressDialogUI::_CreateParser(this);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::DUIXmlParser::CreateElement(
                 *((DirectUI::DUIXmlParser **)this + 37),
                 L"main",
                 this,
                 0LL,
                 0LL,
                 (struct DirectUI::Element **)this + 39);
      if ( Parser >= 0 )
      {
        Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 39), 1);
        if ( Parser >= 0 )
        {
          v6 = StrToID(L"locations");
          Descendent = DirectUI::Element::FindDescendent(this, v6);
          if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
          {
            v8 = DPA_Create(6);
            *((_QWORD *)this + 45) = v8;
            if ( v8 )
            {
              for ( i = 0; ; ++i )
              {
                Parser = 0;
                if ( i >= 6 )
                  break;
                p[0] = 0LL;
                Parser = DirectUI::DUIXmlParser::CreateElement(
                           *((DirectUI::DUIXmlParser **)this + 37),
                           (&off_1806229D0)[i],
                           0LL,
                           Descendent,
                           0LL,
                           (struct DirectUI::Element **)p);
                if ( Parser < 0 )
                  break;
                if ( DPA_InsertPtr(*((HDPA *)this + 45), 0x7FFFFFFF, p[0]) == -1 )
                {
                  Parser = -2147024882;
                  DirectUI::Element::Destroy((DirectUI::Element *)p[0], 1);
                  break;
                }
              }
              LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
              if ( Parser >= 0 )
              {
                v10 = &v80;
                v11 = 0;
                while ( 1 )
                {
                  if ( v11 >= 6 )
                    goto LABEL_46;
                  v12 = (signed int *)*((_QWORD *)this + 45);
                  if ( v12 )
                    v13 = *v12;
                  else
                    v13 = 0;
                  if ( v13 >= (int)(_o__wtoi(v10) - 1) )
                  {
                    v15 = _o__wtoi(v10) - 1;
                    v14 = (int *)*((_QWORD *)this + 45);
                  }
                  else
                  {
                    v14 = (int *)*((_QWORD *)this + 45);
                    if ( v14 )
                      v15 = *v14;
                    else
                      v15 = 0;
                  }
                  if ( v15 < 0 )
                    goto LABEL_31;
                  v16 = v14 ? *v14 : 0;
                  if ( v16 < (int)(_o__wtoi(v10) - 1) )
                    break;
                  v18 = _o__wtoi(v10) - 1;
LABEL_33:
                  Parser = DirectUI::Element::Add(
                             Descendent,
                             *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * v18));
                  v19 = -1LL;
                  do
                    ++v19;
                  while ( *(_WORD *)&v10[2 * v19 - 2] );
                  ++v11;
                  v10 += 2 * v19 + 2;
                  if ( Parser < 0 )
                    goto LABEL_36;
                }
                v17 = (int *)*((_QWORD *)this + 45);
                if ( v17 )
                {
                  v18 = *v17;
                  goto LABEL_33;
                }
LABEL_31:
                v18 = 0;
                goto LABEL_33;
              }
LABEL_36:
              for ( j = 0; ; ++j )
              {
                v21 = *((_QWORD *)this + 45);
                v22 = v21 ? *(_DWORD *)v21 : 0;
                if ( j >= v22 )
                  break;
                DirectUI::Element::Destroy(*(DirectUI::Element **)(*(_QWORD *)(v21 + 8) + 8LL * j), 1);
              }
            }
            else
            {
              Parser = -2147024882;
            }
          }
          else
          {
            v23 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
            p[0] = 0LL;
            Parser = DirectUI::DUIXmlParser::CreateElement(
                       v23,
                       L"LocLabel1",
                       0LL,
                       Descendent,
                       0LL,
                       (struct DirectUI::Element **)p);
            if ( Parser >= 0 )
            {
              Parser = DirectUI::Element::Add(Descendent, (struct DirectUI::Element *)p[0]);
              if ( Parser < 0 )
                DirectUI::Element::Destroy((DirectUI::Element *)p[0], 1);
            }
          }
        }
      }
LABEL_46:
      DirectUI::Element::EndDefer(this, v75);
    }
  }
  v24 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v24 )
  {
    DirectUI::DUIXmlParser::Destroy(v24);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( Parser >= 0 )
  {
    pvParam = 16;
    v77 = 0LL;
    v78 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v77 & 1) != 0 )
    {
      v25 = StrToID(L"header");
      v26 = DirectUI::Element::FindDescendent(this, v25);
      SysColor = GetSysColor(15);
      DirectUI::Element::SetBackgroundColor(v26, SysColor);
      v28 = StrToID(L"HeaderText");
      v29 = DirectUI::Element::FindDescendent(this, v28);
      v30 = GetSysColor(8);
      DirectUI::Element::SetForegroundColor(v29, v30);
    }
    v31 = StrToID(L"progressbar");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v31);
    v32 = StrToID(L"CancelButton");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(this, v32);
    v33 = StrToID(L"PauseButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v33);
    v34 = StrToID(L"expandbutton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v34);
    v35 = StrToID(L"collapsebutton");
    v36 = DirectUI::Element::FindDescendent(this, v35);
    v37 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 43) = v36;
    *((_QWORD *)this + 36) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 360LL))(v37);
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 156LL) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), -3);
    v38 = StrToID(L"ExpandedProgress");
    v39 = DirectUI::Element::FindDescendent(this, v38);
    *((_DWORD *)this + 104) = CProgressDialogUI::GetElementHeight(v40, v39);
    v41 = StrToID(L"SummaryProgress");
    v42 = DirectUI::Element::FindDescendent(this, v41);
    *((_DWORD *)this + 105) = CProgressDialogUI::GetElementHeight(v43, v42);
    v44 = StrToID(L"buttonzone");
    v45 = DirectUI::Element::FindDescendent(this, v44);
    *((_DWORD *)this + 106) = CProgressDialogUI::GetElementHeight(v46, v45);
    v47 = StrToID(L"ExpandedTo");
    v48 = DirectUI::Element::FindDescendent(this, v47);
    *((_DWORD *)this + 107) = CProgressDialogUI::GetElementHeight(v49, v48);
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v50 = (DirectUI::Element *)*((_QWORD *)this + 39);
    *(_OWORD *)p = 0LL;
    if ( v50 )
      cx = DirectUI::Element::GetDesiredSize(v50)->cx;
    else
      cx = 0;
    v52 = (struct DirectUI::Element *)*((_QWORD *)this + 39);
    LODWORD(p[1]) = cx;
    ElementHeight = CProgressDialogUI::GetElementHeight(v50, v52);
    v54 = (HWND)*((_QWORD *)this + 35);
    HIDWORD(p[1]) = ElementHeight;
    dpi = GetDpiForWindow(v54);
    WindowLongW = GetWindowLongW(*((HWND *)this + 35), -20);
    v57 = GetWindowLongW(*((HWND *)this + 35), -16);
    AdjustWindowRectExForDpi((LPRECT)p, v57, 0, WindowLongW, dpi);
    v58 = HIDWORD(p[1]) - HIDWORD(p[0]);
    *((_DWORD *)this + 109) = HIDWORD(p[1]) - HIDWORD(p[0]) + *((_DWORD *)this + 104) - *((_DWORD *)this + 105);
    v59 = LODWORD(p[1]) - LODWORD(p[0]);
    cy = v58;
    *((_DWORD *)this + 108) = v58;
    v60 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 110) = v59;
    SetWindowPos(v60, 0LL, 0, 0, v59, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
    {
      v61 = StrToID(L"ExpandButtonArea");
      v62 = DirectUI::Element::FindDescendent(this, v61);
      DirectUI::Element::SetLayoutPos(v62, -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), 0);
      v63 = StrToID(L"HeaderText");
      v64 = DirectUI::Element::FindDescendent(this, v63);
      DirectUI::Element::SetContentString(v64, L" ");
      v65 = StrToID(L"LocLabel1");
      v66 = DirectUI::Element::FindDescendent(this, v65);
      DirectUI::Element::SetContentString(v66, L" ");
      v67 = StrToID(L"SProgressTime");
      v68 = DirectUI::Element::FindDescendent(this, v67);
      DirectUI::Element::SetContentString(v68, L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 196LL) )
    {
      v69 = StrToID(L"locations");
      v70 = DirectUI::Element::FindDescendent(this, v69);
      DirectUI::Element::SetVisible(v70, 0);
    }
    if ( !*((_DWORD *)this + 92) )
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 0);
    if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 41), 0);
    }
    DirectUI::Element::SetAccessible(this, 1);
    v71 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v71, 5);
  }
  return (unsigned int)Parser;
}
