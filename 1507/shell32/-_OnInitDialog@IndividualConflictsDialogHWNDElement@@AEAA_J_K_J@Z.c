/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180454F08
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180456C50 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18002CC98 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18032EF48 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18032EFB0 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18032F04C (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x18045449C (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18045630C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x180557E80 (ResourceStringCoAllocFormatMessage.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(IndividualConflictsDialogHWNDElement *this)
{
  unsigned int v2; // r15d
  unsigned int v3; // edi
  unsigned int v4; // r12d
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v6; // r14d
  DirectUI::HWNDElement *v7; // rax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  __int64 v21; // rdx
  unsigned __int16 v22; // ax
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  __int64 v25; // rdx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rax
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rdi
  __int64 v31; // rcx
  unsigned int v32; // ebx
  unsigned __int16 v33; // r8
  __int64 v34; // rdx
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rdi
  __int64 v37; // rax
  struct DirectUI::Value *v38; // rbx
  const struct DirectUI::PropertyInfo *v39; // rax
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  struct DirectUI::Element *v42; // rdi
  __int64 v43; // r9
  bool v44; // bl
  void *v46; // [rsp+20h] [rbp-39h]
  LPVOID v47; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v48[3]; // [rsp+38h] [rbp-21h]
  __int64 v49; // [rsp+44h] [rbp-15h]
  __int64 v50; // [rsp+4Ch] [rbp-Dh]
  int v51; // [rsp+54h] [rbp-5h]
  int v52; // [rsp+58h] [rbp-1h]
  struct DirectUI::Element *v53; // [rsp+60h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+Fh] BYREF
  LPVOID v55; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v56; // [rsp+78h] [rbp+1Fh] BYREF
  DirectUI::Value *v57; // [rsp+80h] [rbp+27h] BYREF

  v2 = 1;
  if ( (int)DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 36), 1, 0, 0LL, &v56) < 0 )
    goto LABEL_24;
  v3 = *((_DWORD *)this + 158);
  pv = 0LL;
  v4 = v3 - *((_DWORD *)this + 164);
  *(_DWORD *)(*((_QWORD *)this + 59) + 84LL) = v4;
  CoTaskMemFree(pv);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v3 != 1) + 33204, &pv, v3) >= 0 )
    SetWindowTextW(*((HWND *)this + 36), (LPCWSTR)pv);
  v53 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
  v6 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"idTileHostConflicts", this, 0LL, 0LL, &v53);
  if ( v6 >= 0 )
  {
    v7 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)v53);
    *((_QWORD *)this + 35) = v7;
    DirectUI::HWNDElement::SetParentSizeControl(v7, 1);
    DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 35), 1);
    DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 35), 1);
    v9 = StrToID(L"eltGlobalSourceCheckbox", v8);
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    *((_QWORD *)this + 37) = element_cast<CheckboxElement>((__int64)Descendent);
    v12 = StrToID(L"eltGlobalDestinationCheckbox", v11);
    v13 = DirectUI::Element::FindDescendent(this, v12);
    *((_QWORD *)this + 38) = element_cast<CheckboxElement>((__int64)v13);
    v15 = StrToID(L"eltScroll", v14);
    v16 = DirectUI::Element::FindDescendent(this, v15);
    *((_QWORD *)this + 40) = element_cast<DirectUI::ScrollViewer>((__int64)v16);
    v18 = StrToID(L"eltTopSpacer", v17);
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v18);
    v20 = StrToID(L"eltBottomSpacer", v19);
    *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(this, v20);
    v22 = StrToID(L"eltTileArea", v21);
    *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(this, v22);
    v24 = StrToID(L"Continue", v23);
    *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v24);
    v26 = StrToID(L"eltSkipCheckbox", v25);
    v27 = DirectUI::Element::FindDescendent(this, v26);
    *((_QWORD *)this + 47) = element_cast<CheckboxElement>((__int64)v27);
    v29 = StrToID(L"eltHeaderDetails", v28);
    v48[1] = 33190;
    v30 = DirectUI::Element::FindDescendent(this, v29);
    v48[0] = -1;
    v49 = -1LL;
    v48[2] = 33210;
    v50 = -1LL;
    v31 = *((int *)this + 128);
    v47 = 0LL;
    v52 = 33210;
    v51 = 33211;
    v32 = v48[v31];
    CoTaskMemFree(0LL);
    v6 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v32,
           v33,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_18001CEE0,
           v46,
           &v47);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetContentString(v30, (const unsigned __int16 *)v47);
      if ( v6 >= 0 )
      {
        v55 = 0LL;
        CoTaskMemFree(0LL);
        v6 = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v4 != 1), &v55, v4);
        if ( v6 >= 0 )
        {
          v35 = StrToID(L"eltSkipCheckboxLabel", v34);
          v36 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 47), v35);
          v6 = DirectUI::Element::SetContentString(v36, (const unsigned __int16 *)v55);
          if ( v6 >= 0 )
          {
            if ( *((_DWORD *)this + 158) == *((_DWORD *)this + 164) )
              DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 47), 0);
            v37 = *(_QWORD *)v36;
            v57 = 0LL;
            if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(v37 + 24))(v36, &v57) )
            {
              v38 = v57;
              v39 = DirectUI::Element::AccNameProp();
              DirectUI::Element::SetValue(*((DirectUI::Element **)this + 47), v39, 1, v38);
            }
            v6 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
            CValuePtr::Release(&v57);
          }
        }
        CoTaskMemFree(v55);
      }
    }
    CoTaskMemFree(v47);
    if ( v6 >= 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 35), 1);
      v41 = StrToID(L"Cancel", v40);
      v42 = DirectUI::Element::FindDescendent(this, v41);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v42 + 168LL))(v42);
    }
  }
  DirectUI::Element::EndDefer(this, v56);
  CoTaskMemFree(pv);
  if ( v6 < 0
    || ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
               L"SkipSameDateAndSize",
               v43,
               &pv) < 0
     || !(_DWORD)pv
      ? (v2 = 0, v44 = 0)
      : (v44 = 1),
        DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 47), v44),
        *(_DWORD *)(*((_QWORD *)this + 59) + 80LL) = v44,
        (int)IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v2) < 0) )
  {
LABEL_24:
    EndDialog(*((HWND *)this + 36), 3LL);
  }
  else
  {
    ShowWindow(*((HWND *)this + 36), 5);
  }
  return 0LL;
}
