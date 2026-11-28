/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18010D520 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x18010D890 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18010DD00 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DEFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803DFBE4 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x180107AC4 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18010C5DC (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010C674 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18010C9D0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18010E2A4 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x1803DEE64 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z @ 0x1803DF718 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRES.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DF744 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x1803DF90C (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x1803DFAF4 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803DFE70 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18040BF30 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x180464E68 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  INT_PTR v1; // r15
  __int64 v3; // rdx
  int Element; // r14d
  unsigned __int16 v5; // ax
  __int64 v6; // rdx
  DirectUI::Element *Descendent; // r12
  DirectUI::Element *v8; // rcx
  bool v9; // zf
  char v10; // di
  char v11; // si
  char v12; // al
  __int64 v13; // rax
  int v14; // edx
  int *v15; // rcx
  int v16; // edi
  int v17; // edi
  DirectUI::DUIXmlParser *v18; // rcx
  unsigned __int16 v19; // ax
  __int64 v20; // rdx
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  char v23; // al
  int v24; // r14d
  struct CControlPanelTaskEnum *v25; // r12
  __int64 v26; // rcx
  struct _DPA *v27; // rcx
  INT_PTR v28; // rdx
  char *Ptr; // rsi
  char v30; // r13
  struct DirectUI::Element *v31; // rdx
  DirectUI::Element *v32; // rcx
  DirectUI::Element *v33; // rcx
  int *v35; // rcx
  __int64 v36; // rcx
  int v37; // r13d
  int v38; // edx
  int v39; // r14d
  int v40; // edx
  int v41; // r15d
  int *v42; // rdx
  int v43; // esi
  const struct tagSIZE *Extent; // rax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // ecx
  int v49; // eax
  __int64 v50; // rcx
  int v51; // r8d
  int v52; // eax
  DirectUI::DUIXmlParser *v53; // rcx
  int v54; // eax
  struct DirectUI::Element *v55; // rdx
  __int64 v56; // rdx
  unsigned __int16 v57; // ax
  INT_PTR v58; // r12
  DirectUI::Element **v59; // rsi
  DirectUI::DUIXmlParser *v60; // rcx
  int *v61; // rdx
  DirectUI::DUIXmlParser *v62; // rcx
  unsigned __int16 v63; // ax
  struct _DSA *v64; // rcx
  __int64 v65; // rsi
  int *ItemPtr; // rax
  _WORD *v67; // rax
  const unsigned __int16 *v68; // rdx
  __int64 v69; // rax
  struct DirectUI::Element *v70; // r15
  unsigned __int16 v71; // ax
  DirectUI::Element *v72; // r15
  struct DirectUI::Element **v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  struct DirectUI::Element *Parent; // rax
  const unsigned __int16 *v81; // rdx
  unsigned __int16 v82; // ax
  DirectUI::Element *v83; // rax
  int v84; // [rsp+48h] [rbp-C0h]
  int v85; // [rsp+4Ch] [rbp-BCh]
  INT_PTR v86; // [rsp+50h] [rbp-B8h]
  __int64 v87; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v88; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v89; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v90; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v91; // [rsp+78h] [rbp-90h] BYREF
  struct _DSA *v92; // [rsp+80h] [rbp-88h] BYREF
  int v93[6]; // [rsp+88h] [rbp-80h]
  struct DirectUI::Element *v94; // [rsp+A0h] [rbp-68h] BYREF
  struct DirectUI::Element *v95; // [rsp+A8h] [rbp-60h] BYREF
  struct DirectUI::Element *v96; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *pitem; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 v98[256]; // [rsp+C0h] [rbp-48h] BYREF
  struct DirectUI::Element *v99; // [rsp+2C0h] [rbp+1B8h]
  bool v100; // [rsp+2C8h] [rbp+1C0h] BYREF
  CControlPanelCategoryModuleInner *v101; // [rsp+2D0h] [rbp+1C8h] BYREF
  unsigned int v102; // [rsp+2D8h] [rbp+1D0h] BYREF
  DirectUI::Element *v103; // [rsp+2E0h] [rbp+1D8h] BYREF
  DirectUI::Element *v104; // [rsp+2E8h] [rbp+1E0h]

  v1 = 0LL;
  v101 = this;
  v102 = 0;
  DirectUI::Element::StartDefer(this, &v102);
  if ( *((_BYTE *)this + 288) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 33) + 24LL));
  Element = -2147467259;
  v5 = StrToID(L"CategoryPanel", v3);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( !Descendent )
    goto LABEL_52;
  v8 = (DirectUI::Element *)*((_QWORD *)this + 51);
  if ( v8 )
  {
    DirectUI::Element::RemoveListener(v8, (CControlPanelCategoryModuleInner *)((char *)this + 256));
    *((_QWORD *)this + 51) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  v9 = *((_DWORD *)this + 87) == 0;
  *((_BYTE *)this + 289) = *((_QWORD *)this + 44) != 0LL;
  *((_BYTE *)this + 290) = v9;
  if ( !v9 || (v10 = 1, (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref()) )
    v10 = 0;
  v11 = *((_BYTE *)this + 290);
  *((_BYTE *)this + 291) = v10;
  if ( !v11 || *((_BYTE *)this + 289) || (v12 = 0, v10) )
    v12 = 1;
  *((_BYTE *)this + 292) = v12;
  if ( v12 )
    v13 = *((_QWORD *)this + 41);
  else
    v13 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 40) = v13;
  v94 = 0LL;
  v85 = 0;
  *(_QWORD *)v93 = 0LL;
  memset_0(&v103, 0, 0x28uLL);
  if ( !*((_BYTE *)this + 289) )
  {
    if ( *((_BYTE *)this + 344) )
    {
      if ( *((_BYTE *)this + 288) )
      {
        v15 = *(int **)(*((_QWORD *)this + 34) + 16LL);
        if ( v15 )
          v16 = *v15;
        else
          v16 = 0;
        v17 = v16 - 1;
      }
      else
      {
        v17 = 0;
      }
      v18 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
      v96 = 0LL;
      v93[0] = v17 / 2;
      Element = DirectUI::DUIXmlParser::CreateElement(v18, L"HomePagePanel", Descendent, 0LL, 0LL, &v96);
      if ( Element < 0 )
        goto LABEL_52;
      v19 = StrToID(L"PanelLeft", v6);
      v103 = DirectUI::Element::FindDescendent(v96, v19);
      v21 = StrToID(L"PanelRight", v20);
      v22 = DirectUI::Element::FindDescendent(v96, v21);
      v104 = v22;
      if ( !v103 || !v22 )
        Element = -2147467259;
      if ( Element < 0 )
        goto LABEL_52;
      CControlPanelCategoryModuleInner::_AddViewByButton(this, v96);
      Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 35));
      v84 = Element;
      goto LABEL_23;
    }
    if ( v11 )
    {
      v36 = 250LL;
      if ( !v10 )
        v36 = 240LL;
      v37 = DirectUI::RelPixToPixel((DirectUI *)v36, v14);
      v39 = DirectUI::RelPixToPixel((DirectUI *)0xA, v38);
      v41 = DirectUI::RelPixToPixel((DirectUI *)0xD, v40);
      if ( *((_BYTE *)this + 288) && (v42 = *(int **)(*((_QWORD *)this + 33) + 32LL)) != 0LL )
        v17 = *v42;
      else
        v17 = 0;
      v43 = 0;
      if ( v17 )
      {
        Extent = DirectUI::Element::GetExtent(Descendent, &v96);
        if ( Extent )
        {
          v45 = Extent->cx - v41;
          v1 = 0LL;
          v46 = v45 - v39;
          if ( v46 > 0 )
            v43 = v46;
        }
        else
        {
          v1 = 0LL;
        }
        if ( v96 )
          DirectUI::Value::Release(v96);
        if ( v43 )
        {
          v47 = v43;
          v43 = 5;
          v48 = 5;
          v49 = v47 / v37;
          if ( v49 < 5 )
            v48 = v49;
          if ( v48 >= 1 )
          {
            if ( v49 < 5 )
              v43 = v49;
          }
          else
          {
            v43 = 1;
          }
          v85 = v43;
        }
        else
        {
          v43 = 0;
          v17 = 0;
        }
        v50 = 0LL;
        if ( v43 > 0 )
        {
          v51 = v43 + v17 - 1;
          do
          {
            v52 = v51--;
            v93[v50++] = v52 / v43;
          }
          while ( v50 < v43 );
        }
      }
      else
      {
        v1 = 0LL;
      }
      v53 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
      v95 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(v53, L"AllItemsPanel", Descendent, 0LL, 0LL, &v95);
      if ( Element < 0 )
        goto LABEL_52;
      v54 = DirectUI::Element::AddListener(v95, (CControlPanelCategoryModuleInner *)((char *)this + 256));
      v55 = v95;
      Element = v54;
      v84 = v54;
      if ( v54 >= 0 )
        *((_QWORD *)this + 51) = v95;
      CControlPanelCategoryModuleInner::_AddViewByButton(this, v55);
      v57 = StrToID(L"AllItemsContentPanel", v56);
      v95 = DirectUI::Element::FindDescendent(v95, v57);
      if ( v17 )
      {
        v58 = v43;
        if ( v43 > 0 )
        {
          v59 = &v103;
          while ( Element >= 0 )
          {
            v60 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
            *v59 = 0LL;
            Element = DirectUI::DUIXmlParser::CreateElement(v60, L"AllItemsColumn", 0LL, 0LL, 0LL, v59);
            v84 = Element;
            if ( Element >= 0 )
            {
              DirectUI::Element::SetWidth(*v59, v37);
              Element = DirectUI::Element::Add(v95, *v59);
              v84 = Element;
            }
            ++v1;
            ++v59;
            if ( v1 >= v58 )
              goto LABEL_110;
          }
          goto LABEL_52;
        }
LABEL_110:
        v1 = 0LL;
      }
      goto LABEL_23;
    }
    if ( *((_BYTE *)this + 288) )
    {
      v61 = *(int **)(*((_QWORD *)this + 33) + 8LL * *((int *)this + 87) + 32);
      if ( v61 )
      {
        v17 = *v61;
        goto LABEL_115;
      }
    }
LABEL_114:
    v17 = 0;
    goto LABEL_115;
  }
  if ( !*((_BYTE *)this + 288) )
    goto LABEL_114;
  v35 = *(int **)(*((_QWORD *)this + 33) + 16LL);
  if ( !v35 )
    goto LABEL_114;
  v17 = *v35;
LABEL_115:
  v62 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
  v94 = 0LL;
  v84 = DirectUI::DUIXmlParser::CreateElement(v62, L"AppletPanel", Descendent, 0LL, 0LL, &v94);
  Element = v84;
  if ( v84 < 0 )
    goto LABEL_52;
  v63 = StrToID(L"AppletContentPanel", v6);
  v94 = DirectUI::Element::FindDescendent(v94, v63);
LABEL_23:
  if ( Element < 0 )
    goto LABEL_52;
  v23 = *((_BYTE *)this + 289);
  v92 = 0LL;
  v88 = 0LL;
  v91 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v96 = 0LL;
  if ( v23 && v17 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v92);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v88);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v91);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v89);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v90);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v96);
  }
  else if ( *((_BYTE *)this + 290) && !v23 )
  {
    if ( *((_QWORD *)this + 53) )
    {
      v64 = (struct _DSA *)*((_QWORD *)this + 53);
      if ( v64 )
        g_pfn_DSA_DeleteAllItems(v64);
    }
    else
    {
      *((_QWORD *)this + 53) = g_pfn_DSA_Create(528, 80);
    }
    if ( v103 )
      *((_QWORD *)this + 58) = DirectUI::Element::GetParent(v103);
  }
  if ( v17 > 0 )
  {
    v86 = 0LL;
    v24 = 0;
    v25 = 0LL;
    while ( !*((_BYTE *)this + 289) )
    {
      if ( *((_BYTE *)this + 344) )
      {
        v26 = *((_QWORD *)this + 34);
LABEL_31:
        v27 = *(struct _DPA **)(v26 + 16);
        v28 = v1;
LABEL_32:
        Ptr = (char *)g_pfn_DPA_GetPtr(v27, v28);
        goto LABEL_33;
      }
      v65 = *((_QWORD *)this + 33);
      ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*(HDSA *)(v65 + 8LL * *((int *)this + 87) + 32), v24);
      if ( ItemPtr )
      {
        v28 = *ItemPtr;
        v27 = *(struct _DPA **)(v65 + 16);
        goto LABEL_32;
      }
      Ptr = 0LL;
LABEL_33:
      v100 = 0;
      v30 = 0;
      LODWORD(v87) = 0;
      v95 = 0LL;
      if ( *((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 417) && (v67 = (_WORD *)*((_QWORD *)this + 44), *v67 == 42) && !v67[1] )
        {
          v100 = 1;
        }
        else
        {
          v68 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( !v68 )
            v68 = (const unsigned __int16 *)*((_QWORD *)this + 44);
          if ( CControlPanelAppletList::AppletMatchesQuery(
                 (struct CControlPanelItem *)Ptr,
                 v68,
                 *((struct ICondition **)this + 46),
                 &v100) )
          {
            if ( !v100 )
              v30 = 1;
          }
          else
          {
            v69 = *((_QWORD *)this + 45);
            v25 = 0LL;
            if ( !v69 )
              v69 = *((_QWORD *)this + 44);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 Ptr + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 46),
                                 v69,
                                 &v87,
                                 &v95) )
              goto LABEL_46;
            v25 = v95;
          }
        }
      }
      v95 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  (struct CControlPanelItem *)Ptr,
                  v25,
                  (enum TASKMATCH *)&v87,
                  (struct _ITEMIDLIST_RELATIVE ***)&v95) < 0 )
      {
        v33 = v95;
        goto LABEL_41;
      }
      if ( !*((_BYTE *)this + 344) || *((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 290) )
        {
          if ( *((_BYTE *)this + 289) )
          {
LABEL_150:
            v72 = v95;
            pitem = v95;
            if ( (int)StringCchCopyW((char *)v98, 260LL, Ptr + 520) < 0 )
            {
              DirectUI::Element::Destroy(v72, 1);
            }
            else
            {
              if ( v100 )
              {
                v73 = &v92;
              }
              else if ( (v87 & 8) != 0 )
              {
                v73 = &v88;
              }
              else if ( (v87 & 4) != 0 )
              {
                v73 = &v91;
              }
              else if ( (v87 & 2) != 0 )
              {
                v73 = &v89;
              }
              else if ( v30 )
              {
                v73 = &v90;
              }
              else
              {
                v73 = &v96;
              }
              CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v73, &pitem);
            }
          }
          else
          {
            v70 = v95;
            DirectUI::Element::Add(*(&v103 + v24 % v85), v95);
            if ( *((_QWORD *)this + 53) && (int)StringCchCopyW((char *)&pitem, 260LL, Ptr) >= 0 )
            {
              *((_BYTE *)v70 + 344) = 1;
              v71 = StrToID(L"name", v6);
              v99 = DirectUI::Element::FindDescendent(v70, v71);
              *((_BYTE *)v99 + 344) = 1;
              DSA_InsertItem(*((HDSA *)this + 53), 0x7FFFFFFF, &pitem);
            }
          }
          v1 = v86;
          goto LABEL_40;
        }
        if ( *((_BYTE *)this + 289) )
          goto LABEL_150;
        v31 = v95;
        v32 = v94;
      }
      else
      {
        v31 = v95;
        v32 = v103;
        if ( v24 >= v93[0] )
          v32 = v104;
      }
      DirectUI::Element::Add(v32, v31);
LABEL_40:
      v33 = 0LL;
LABEL_41:
      if ( v33 )
        DirectUI::Element::Destroy(v33, 1);
      if ( v25 )
        CControlPanelTaskEnum::Destroy(v25, v6);
      v25 = 0LL;
LABEL_46:
      ++v1;
      ++v24;
      v86 = v1;
      if ( v24 >= v17 )
      {
        Element = v84;
        goto LABEL_48;
      }
    }
    v26 = *((_QWORD *)this + 33);
    goto LABEL_31;
  }
LABEL_48:
  if ( *((_BYTE *)this + 289) && v17 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v92);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v88);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v91);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v89);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v90);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v96);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v74, &v92, v94);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v75, &v88, v94);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v76, &v91, v94);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v77, &v89, v94);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v78, &v90, v94);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v79, &v96, v94);
    CDSA_Base<int>::Destroy(&v92);
    CDSA_Base<int>::Destroy(&v88);
    CDSA_Base<int>::Destroy(&v91);
    CDSA_Base<int>::Destroy(&v89);
    CDSA_Base<int>::Destroy(&v90);
    CDSA_Base<int>::Destroy(&v96);
  }
  if ( *((_BYTE *)this + 288) )
  {
    if ( *((_BYTE *)this + 289) || !*((_BYTE *)this + 344) )
    {
      if ( v94 && !DirectUI::Element::HasChildren(v94) || v103 && !DirectUI::Element::HasChildren(v103) )
      {
        if ( !*((_BYTE *)this + 290) || *((_BYTE *)this + 289) )
          Parent = v94;
        else
          Parent = DirectUI::Element::GetParent(v103);
        v9 = *((_BYTE *)this + 289) == 0;
        v81 = L"NoResultsPanel";
        v96 = 0LL;
        if ( v9 )
          v81 = L"NoAppletsPanel";
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 38),
                    v81,
                    Parent,
                    0LL,
                    0LL,
                    &v96);
        if ( !*((_BYTE *)this + 289) )
          goto LABEL_52;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_Search_NoResults);
      }
      if ( *((_BYTE *)this + 289) )
        CControlPanelCategoryModuleInner::_AddHelpLink(this, v94);
    }
LABEL_52:
    if ( *((_BYTE *)this + 288) )
      ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 33) + 24LL));
  }
  if ( !*((_BYTE *)this + 290) || *((_BYTE *)this + 289) )
  {
    if ( *((_BYTE *)this + 416) && !*((_BYTE *)this + 344) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)this + 416) = 0;
    }
  }
  else
  {
    v82 = StrToID(L"AllItemsContentPanel", v6);
    v83 = DirectUI::Element::FindDescendent(this, v82);
    if ( v83 && !DirectUI::Element::GetKeyWithin(v83) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v101);
  return (unsigned int)Element;
}
