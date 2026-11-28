/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18000D3F8
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x18000CE74 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x18000D9F4 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18000DA68 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND a2)
{
  int Parser; // r14d
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r15
  DirectUI::DUIXmlParser *v7; // rcx
  __int64 v8; // rdx
  bool v9; // zf
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  __int64 v26; // rdx
  LONG v27; // eax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  __int64 v30; // rdx
  LONG v31; // eax
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // rax
  __int64 v34; // rdx
  LONG v35; // eax
  unsigned __int16 v36; // ax
  DirectUI::Element *v37; // rax
  LONG v38; // eax
  DirectUI::Element *v39; // rcx
  DirectUI::Element *v40; // rcx
  LONG WindowLongW; // ebx
  LONG v42; // eax
  int v43; // ecx
  int v44; // eax
  HWND v45; // rcx
  __int64 v46; // rdx
  unsigned __int16 v47; // ax
  DirectUI::Element *v48; // rax
  __int64 v49; // rdx
  unsigned __int16 v50; // ax
  DirectUI::Element *v51; // rax
  __int64 v52; // rdx
  unsigned __int16 v53; // ax
  DirectUI::Element *v54; // rax
  __int64 v55; // rdx
  unsigned __int16 v56; // ax
  DirectUI::Element *v57; // rax
  HWND v58; // rax
  HDPA v60; // rax
  const unsigned __int16 **v61; // rdi
  int v62; // ebx
  wchar_t *p_String; // rbx
  int v64; // r12d
  int *v65; // rax
  int v66; // edi
  int *v67; // rax
  int v68; // eax
  int *v69; // rax
  int v70; // edi
  int *v71; // rax
  int v72; // eax
  __int64 v73; // rax
  int v74; // ebx
  __int64 i; // rdi
  _DWORD *v76; // rax
  int v77; // eax
  unsigned __int16 v78; // ax
  DirectUI::Element *v79; // rax
  DWORD SysColor; // ebx
  __int64 v81; // rdx
  unsigned __int16 v82; // ax
  DirectUI::Element *v83; // rax
  DWORD v84; // ebx
  __int64 v85; // rdx
  unsigned __int16 v86; // ax
  DirectUI::Element *v87; // rax
  unsigned __int16 v88; // ax
  DirectUI::Element *v89; // rax
  int cy; // [rsp+30h] [rbp-41h]
  tagRECT Rect; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v92; // [rsp+58h] [rbp-19h] BYREF
  int pvParam; // [rsp+60h] [rbp-11h] BYREF
  __int64 v94; // [rsp+64h] [rbp-Dh]
  int v95; // [rsp+6Ch] [rbp-5h]
  WCHAR Buffer; // [rsp+70h] [rbp-1h] BYREF
  wchar_t String; // [rsp+72h] [rbp+1h] BYREF

  *((_QWORD *)this + 34) = a2;
  DisableAnimations();
  Parser = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 34), 1, 0, 0LL, &v92);
  if ( Parser < 0 )
    goto LABEL_10;
  Parser = CProgressDialogUI::_CreateParser(this);
  if ( Parser < 0 )
    goto LABEL_10;
  Parser = DirectUI::DUIXmlParser::CreateElement(
             *((DirectUI::DUIXmlParser **)this + 37),
             L"main",
             this,
             0LL,
             0LL,
             (struct DirectUI::Element **)this + 39);
  if ( Parser < 0 )
    goto LABEL_9;
  Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 39), 1);
  if ( Parser < 0 )
    goto LABEL_9;
  v5 = StrToID(L"locations", v4);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
  {
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)this + 37),
               L"LocLabel1",
               0LL,
               Descendent,
               0LL,
               (struct DirectUI::Element **)&Rect);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)&Rect.left);
      if ( Parser < 0 )
        DirectUI::Element::Destroy(*(DirectUI::Element **)&Rect.left, 1);
    }
    goto LABEL_9;
  }
  v60 = g_pfn_DPA_Create(6);
  *((_QWORD *)this + 45) = v60;
  if ( !v60 )
  {
    Parser = -2147024882;
    goto LABEL_9;
  }
  Parser = 0;
  v61 = (const unsigned __int16 **)off_1806962F0;
  v62 = 0;
  do
  {
    if ( (unsigned __int64)v62 >= 6 )
      break;
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)this + 37),
               *v61,
               0LL,
               Descendent,
               0LL,
               (struct DirectUI::Element **)&Rect);
    if ( Parser >= 0 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 45), 0x7FFFFFFF, *(void **)&Rect.left) == -1 )
      {
        Parser = -2147024882;
        DirectUI::Element::Destroy(*(DirectUI::Element **)&Rect.left, 1);
      }
      else
      {
        Parser = 0;
      }
    }
    ++v62;
    ++v61;
  }
  while ( Parser >= 0 );
  p_String = &String;
  LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
  v64 = 0;
  if ( Parser < 0 )
  {
LABEL_78:
    v74 = 0;
    for ( i = 0LL; ; i += 8LL )
    {
      v76 = (_DWORD *)*((_QWORD *)this + 45);
      v77 = v76 ? *v76 : 0;
      if ( v74 >= v77 )
        break;
      DirectUI::Element::Destroy(*(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + i), 1);
      ++v74;
    }
    goto LABEL_9;
  }
  while ( (unsigned __int64)v64 < 6 )
  {
    v65 = (int *)*((_QWORD *)this + 45);
    if ( v65 )
      v66 = *v65;
    else
      v66 = 0;
    if ( v66 >= _wtoi(p_String) - 1 )
    {
      v68 = _wtoi(p_String) - 1;
    }
    else
    {
      v67 = (int *)*((_QWORD *)this + 45);
      if ( v67 )
        v68 = *v67;
      else
        v68 = 0;
    }
    if ( v68 < 0 )
      goto LABEL_72;
    v69 = (int *)*((_QWORD *)this + 45);
    if ( v69 )
      v70 = *v69;
    else
      v70 = 0;
    if ( v70 < _wtoi(p_String) - 1 )
    {
      v71 = (int *)*((_QWORD *)this + 45);
      if ( v71 )
      {
        v72 = *v71;
        goto LABEL_74;
      }
LABEL_72:
      v72 = 0;
      goto LABEL_74;
    }
    v72 = _wtoi(p_String) - 1;
LABEL_74:
    Parser = DirectUI::Element::Add(
               Descendent,
               *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * v72));
    v73 = -1LL;
    do
      ++v73;
    while ( p_String[v73 - 1] );
    ++v64;
    p_String += v73 + 1;
    if ( Parser < 0 )
      break;
  }
  if ( Parser < 0 )
    goto LABEL_78;
LABEL_9:
  DirectUI::Element::EndDefer(this, v92);
LABEL_10:
  v7 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v7 )
  {
    DirectUI::DUIXmlParser::Destroy(v7);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( Parser >= 0 )
  {
    if ( !IsAppThemed() || (v9 = (unsigned int)SHWindowsPolicy(&POLID_TurnOffSPIAnimations) == 0, v10 = 1, !v9) )
      v10 = 0;
    *((_DWORD *)this + 97) = v10;
    if ( v10 )
      SystemParametersInfoW(0x1042u, 0, (char *)this + 388, 0);
    if ( !*((_DWORD *)this + 97) )
    {
      v78 = StrToID(L"headeranimation", v8);
      v79 = DirectUI::Element::FindDescendent(this, v78);
      DirectUI::Element::SetLayoutPos(v79, -3);
    }
    pvParam = 16;
    v94 = 0LL;
    v95 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v94 & 1) != 0 )
    {
      SysColor = GetSysColor(15);
      v82 = StrToID(L"header", v81);
      v83 = DirectUI::Element::FindDescendent(this, v82);
      DirectUI::Element::SetBackgroundColor(v83, SysColor);
      v84 = GetSysColor(8);
      v86 = StrToID(L"HeaderText", v85);
      v87 = DirectUI::Element::FindDescendent(this, v86);
      DirectUI::Element::SetForegroundColor(v87, v84);
    }
    v12 = StrToID(L"progressbar", v11);
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v12);
    v14 = StrToID(L"CancelButton", v13);
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(this, v14);
    v16 = StrToID(L"PauseButton", v15);
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v16);
    v18 = StrToID(L"expandbutton", v17);
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v18);
    v20 = StrToID(L"collapsebutton", v19);
    v21 = DirectUI::Element::FindDescendent(this, v20);
    v22 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 43) = v21;
    *((_QWORD *)this + 35) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 360LL))(v22);
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 156LL) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), -3);
    v24 = StrToID(L"ExpandedProgress", v23);
    v25 = DirectUI::Element::FindDescendent(this, v24);
    if ( v25 )
      v27 = DirectUI::Element::GetDesiredSize(v25)->cy;
    else
      v27 = 0;
    *((_DWORD *)this + 106) = v27;
    v28 = StrToID(L"SummaryProgress", v26);
    v29 = DirectUI::Element::FindDescendent(this, v28);
    if ( v29 )
      v31 = DirectUI::Element::GetDesiredSize(v29)->cy;
    else
      v31 = 0;
    *((_DWORD *)this + 107) = v31;
    v32 = StrToID(L"buttonzone", v30);
    v33 = DirectUI::Element::FindDescendent(this, v32);
    if ( v33 )
      v35 = DirectUI::Element::GetDesiredSize(v33)->cy;
    else
      v35 = 0;
    *((_DWORD *)this + 108) = v35;
    v36 = StrToID(L"ExpandedTo", v34);
    v37 = DirectUI::Element::FindDescendent(this, v36);
    if ( v37 )
      v38 = DirectUI::Element::GetDesiredSize(v37)->cy;
    else
      v38 = 0;
    *((_DWORD *)this + 109) = v38;
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v39 = (DirectUI::Element *)*((_QWORD *)this + 39);
    Rect = 0LL;
    if ( v39 )
      Rect.right = DirectUI::Element::GetDesiredSize(v39)->cx;
    else
      Rect.right = 0;
    v40 = (DirectUI::Element *)*((_QWORD *)this + 39);
    if ( v40 )
      Rect.bottom = DirectUI::Element::GetDesiredSize(v40)->cy;
    else
      Rect.bottom = 0;
    WindowLongW = GetWindowLongW(*((HWND *)this + 34), -20);
    v42 = GetWindowLongW(*((HWND *)this + 34), -16);
    AdjustWindowRectEx(&Rect, v42, 0, WindowLongW);
    v43 = Rect.bottom - Rect.top;
    *((_DWORD *)this + 111) = *((_DWORD *)this + 106) + Rect.bottom - Rect.top - *((_DWORD *)this + 107);
    v44 = Rect.right - Rect.left;
    cy = v43;
    *((_DWORD *)this + 110) = v43;
    v45 = (HWND)*((_QWORD *)this + 34);
    *((_DWORD *)this + 112) = v44;
    SetWindowPos(v45, 0LL, 0, 0, v44, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
    {
      v47 = StrToID(L"ExpandButtonArea", v46);
      v48 = DirectUI::Element::FindDescendent(this, v47);
      DirectUI::Element::SetLayoutPos(v48, -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), 0);
      v50 = StrToID(L"HeaderText", v49);
      v51 = DirectUI::Element::FindDescendent(this, v50);
      DirectUI::Element::SetContentString(v51, L" ");
      v53 = StrToID(L"LocLabel1", v52);
      v54 = DirectUI::Element::FindDescendent(this, v53);
      DirectUI::Element::SetContentString(v54, L" ");
      v56 = StrToID(L"SProgressTime", v55);
      v57 = DirectUI::Element::FindDescendent(this, v56);
      DirectUI::Element::SetContentString(v57, L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 196LL) )
    {
      v88 = StrToID(L"locations", v46);
      v89 = DirectUI::Element::FindDescendent(this, v88);
      DirectUI::Element::SetVisible(v89, 0);
    }
    if ( !*((_DWORD *)this + 92) )
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 0);
    if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 41), 0);
    }
    DirectUI::Element::SetAccessible(this, 1);
    v58 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v58, 5);
  }
  if ( *((_DWORD *)this + 97) )
    EnableAnimations();
  return (unsigned int)Parser;
}
