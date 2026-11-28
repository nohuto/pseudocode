/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18010C9D0
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180107C00 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18010C5DC (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x18010CDE8 (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18010E090 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x18010E0F4 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18010E2A4 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1803E011C (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18040BF30 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        struct CControlPanelTaskEnum *a3,
        enum TASKMATCH *a4,
        struct _ITEMIDLIST_RELATIVE ***a5)
{
  const unsigned __int16 *v6; // rdx
  char v7; // r14
  bool v8; // zf
  CControlPanelTaskEnum *v9; // r12
  int started; // edi
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // r15
  HICON v16; // rdx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // r14
  unsigned __int16 v19; // r11
  unsigned __int16 *v20; // rdx
  __int64 v21; // rdx
  unsigned __int16 *v22; // rdx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  struct DirectUI::Element *v25; // r14
  CControlPanelTasks *v26; // r15
  int v27; // eax
  HDSA *v28; // rdx
  const unsigned __int16 *v30; // rdx
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // r12
  int v33; // edx
  struct _ITEMIDLIST_RELATIVE **v34; // rcx
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // rcx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rax
  int AppletEnum; // eax
  struct _ITEMIDLIST_RELATIVE **v42; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v44; // [rsp+58h] [rbp-A8h] BYREF
  CControlPanelTaskEnum *v45[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v46; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v47[72]; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int16 v48[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v49[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v7 = 0;
  v45[0] = a4;
  v8 = *((_BYTE *)this + 292) == 0;
  v9 = a4;
  v42 = 0LL;
  if ( v8 )
    v6 = L"AppletSectionSmall";
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 38),
              v6,
              0LL,
              0LL,
              &v44,
              (struct DirectUI::Element **)&v42);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v42, v44);
    if ( !IsAppThemed() )
    {
      v30 = L"section-hc";
      if ( !*((_BYTE *)this + 292) )
        v30 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v42, v30);
    }
    if ( *((_BYTE *)this + 290) && !*((_BYTE *)this + 289) && *((_BYTE *)this + 292) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v42, 0, 0, 0, 0);
    v14 = StrToID(L"img", v13);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v14);
    if ( !Descendent )
      goto LABEL_88;
    if ( *((_BYTE *)this + 292) )
      v16 = (HICON)*((_QWORD *)a2 + 258);
    else
      v16 = (HICON)*((_QWORD *)a2 + 259);
    if ( v16 || (v16 = (HICON)*((_QWORD *)this + 40), v7 = 1, v16) )
      started = DUI_SetElementSharedIcon(Descendent, v16);
    if ( started >= 0 && !*((_BYTE *)this + 289) && *((_BYTE *)this + 290) && *((_BYTE *)this + 292) )
    {
      v31 = StrToID(L"iconPane", v16);
      v32 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v31);
      if ( v32 )
      {
        started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)&v43);
        if ( started >= 0 )
          started = DirectUI::Element::SetLayout(v32, (struct DirectUI::Layout *)v43);
      }
      v9 = v45[0];
    }
    if ( v7 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, Descendent, a2, *((_BYTE *)this + 292));
    if ( started < 0 )
      goto LABEL_48;
    v17 = StrToID(L"name", v16);
    v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v17);
    if ( !v18 )
    {
LABEL_88:
      started = -2147467259;
      goto LABEL_48;
    }
    if ( !*((_BYTE *)this + 344) || *((_BYTE *)this + 289) )
    {
      if ( IsAppThemed() )
      {
        *((_DWORD *)v42 + 52) = 2;
        v34 = v42;
        v33 = *((_DWORD *)this + 87);
        *((_BYTE *)v42 + 337) = *((_BYTE *)this + 289);
        *((_DWORD *)v34 + 85) = v33;
      }
      *((_DWORD *)v18 + 52) = 2;
      v35 = *((_DWORD *)this + 87);
      *((_BYTE *)v18 + 337) = *((_BYTE *)this + 289);
      *((_DWORD *)v18 + 85) = v35;
      *((_DWORD *)Descendent + 52) = 2;
      v36 = *((_DWORD *)this + 87);
      *((_BYTE *)Descendent + 337) = *((_BYTE *)this + 289);
      *((_DWORD *)Descendent + 85) = v36;
      if ( *((_BYTE *)this + 290) && !*((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 292) )
        {
          DirectUI::Element::SetClass(v18, L"largename");
          v37 = 50LL;
        }
        else
        {
          v37 = 25LL;
        }
        v38 = DirectUI::RelPixToPixel((DirectUI *)v37, v33);
        DirectUI::Element::SetHeight((DirectUI::Element *)v42, v38);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v42 + 52) = 1;
      *((_DWORD *)v18 + 52) = 1;
      *((_DWORD *)Descendent + 52) = 1;
    }
    started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), v42 + 27);
    if ( started >= 0 )
    {
      started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v18 + 27);
      if ( started >= 0 )
      {
        started = SHILClone(
                    *((const struct _ITEMIDLIST_RELATIVE **)a2 + 260),
                    (struct _ITEMIDLIST_RELATIVE **)Descendent + 27);
        if ( started >= 0 )
        {
          DirectUI::Element::SetAccRole(Descendent, 43);
          started = DirectUI::Element::SetAccName(v18, (const unsigned __int16 *)a2);
          if ( started >= 0 )
          {
            v45[0] = (CControlPanelTaskEnum *)0x2E002E002ELL;
            if ( (int)StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, &v43) < 0
              || (int)v43 <= 40
              || (v46 = v19, memset_0(v47, 0, 0x50uLL),
                             (int)StringCchCopyNW((char *)&v46, 41LL, (char *)a2, 0x25uLL) < 0)
              || (v39 = StringCchCopyNW((char *)v48, 4LL, (char *)v45, 3uLL), v20 = &v46, v39 < 0) )
            {
              v20 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v18, v20);
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v49, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started < 0 )
              {
LABEL_34:
                v23 = StrToID(L"tasks", v21);
                v24 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v23);
                v25 = v24;
                if ( !v24 && *((_BYTE *)this + 292) )
                  goto LABEL_48;
                v45[0] = 0LL;
                if ( a3 )
                  goto LABEL_42;
                if ( *((_BYTE *)this + 289) )
                {
                  v40 = *((_QWORD *)this + 45);
                  if ( !v40 )
                    v40 = *((_QWORD *)this + 44);
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 (char *)a2 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 46),
                                 v40,
                                 v9,
                                 v45);
                }
                else
                {
                  if ( *((_BYTE *)this + 344) )
                  {
                    v26 = (CControlPanelTasks *)*((_QWORD *)this + 35);
                    started = 1;
                    v45[0] = 0LL;
                    v27 = _wtoi((const wchar_t *)a2 + 260);
                    if ( (unsigned int)v27 <= 0xB )
                    {
                      v28 = (HDSA *)((char *)v26 + 8 * v27 + 8);
                      if ( *v28 )
                        started = CControlPanelTasks::_CreateEnum(v26, v28, 0LL, 0LL, 0LL, (HDSA **)v45);
                    }
LABEL_41:
                    a3 = v45[0];
                    if ( started )
                    {
LABEL_46:
                      if ( v45[0] )
                        CControlPanelTaskEnum::Destroy(a3, (unsigned int)v28);
                      goto LABEL_48;
                    }
LABEL_42:
                    if ( !*((_BYTE *)this + 344) && !*((_BYTE *)this + 289)
                      || (started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, (struct DirectUI::Layout **)&v43),
                          started >= 0)
                      && (started = DirectUI::Element::SetLayout(v25, (struct DirectUI::Layout *)v43), started >= 0) )
                    {
                      started = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v25);
                    }
                    goto LABEL_46;
                  }
                  if ( *((_BYTE *)this + 290) )
                  {
                    if ( v24 )
                      DirectUI::Element::SetLayoutPos(v24, -3);
                    started = 1;
                    goto LABEL_48;
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 (char *)a2 + 520,
                                 *((unsigned int *)this + 87),
                                 0LL,
                                 0LL,
                                 0LL,
                                 v45);
                }
                started = AppletEnum;
                goto LABEL_41;
              }
              DirectUI::Element::SetAccDesc(v18, v49);
              v22 = v49;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v18, (const unsigned __int16 *)a2);
              v22 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(Descendent, v22);
            goto LABEL_34;
          }
        }
      }
    }
  }
LABEL_48:
  *a5 = v42;
  return (unsigned int)started;
}
