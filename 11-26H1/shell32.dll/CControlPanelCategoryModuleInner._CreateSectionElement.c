/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        const ITEMIDLIST **a2,
        struct _DSA **a3,
        enum TASKMATCH *a4,
        struct CControlPanelLink **a5)
{
  bool v5; // zf
  const wchar_t *v7; // rdx
  struct CControlPanelTaskEnum *v8; // r12
  int Element; // edi
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r15
  unsigned __int64 v17; // rdx
  __int64 v18; // r14
  __int64 v19; // rdx
  int v20; // eax
  unsigned __int16 v21; // ax
  __int64 v22; // r12
  unsigned __int16 v24; // ax
  __int64 v25; // r14
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rcx
  const ITEMIDLIST **v29; // rax
  int v30; // eax
  unsigned __int16 *v31; // rdx
  unsigned __int16 *v32; // rdx
  unsigned __int16 v33; // ax
  __int64 v34; // rax
  struct DirectUI::Element *v35; // r15
  _BYTE *v36; // r14
  int AppletEnum; // eax
  struct CControlPanelTaskEnum *v38; // rsi
  HDSA *v39; // rdx
  const wchar_t *v40; // rdx
  __int64 v41; // rcx
  int v42; // edx
  __int64 v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // rax
  CControlPanelTasks *v46; // r12
  unsigned int v47; // eax
  __int64 v48; // [rsp+20h] [rbp-E0h]
  struct CControlPanelTaskEnum *v49; // [rsp+40h] [rbp-C0h] BYREF
  struct CControlPanelLink **v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v52; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v53[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v54[37]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v55[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v56[776]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = *((_BYTE *)this + 300) == 0;
  v50 = a5;
  v7 = L"CategoryOrAppletSection";
  v49 = a4;
  if ( v5 )
  {
    v7 = L"AppletSectionSmall";
  }
  v52 = 0;
  v51 = 0LL;
  v8 = a4;
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((_QWORD *)this + 39),
              (__int64)v7,
              0LL,
              0LL,
              (__int64)&v52,
              (__int64)&v51);
  if ( Element >= 0 )
  {
    DirectUI::Element::EndDefer(v51, v52);
    if ( !IsAppThemed() )
    {
      v40 = L"section-hc";
      if ( !*((_BYTE *)this + 300) )
      {
        v40 = L"sectionsmall-hc";
      }
      DirectUI::Element::SetClass(v51, (__int64)v40);
    }
    if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) && *((_BYTE *)this + 300) )
    {
      LODWORD(v48) = 0;
      DirectUI::Element::SetMargin(v51, 0LL, 0LL, 0LL, v48);
    }
    v12 = StrToID((__int64)L"img");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v51, v12);
    v16 = (__int64)Descendent;
    if ( !Descendent )
    {
      goto LABEL_89;
    }
    v17 = -(__int64)(*((_BYTE *)this + 300) != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v18 = *(__int64 *)((char *)a2 + v17 + 2072);
    if ( v18 )
    {
      v19 = *(__int64 *)((char *)a2 + v17 + 2072);
    }
    else
    {
      v19 = *((_QWORD *)this + 41);
      if ( !v19 )
      {
LABEL_10:
        if ( *((_BYTE *)this + 297) == (_BYTE)v19
          && *((_BYTE *)this + 298) != (_BYTE)v19
          && *((_BYTE *)this + 300) != (_BYTE)v19 )
        {
          v21 = StrToID((__int64)L"iconPane");
          v22 = DirectUI::Element::FindDescendent(v51, v21);
          if ( v22 )
          {
            *(_QWORD *)v53 = 0LL;
            Element = DirectUI::FlowLayout::Create(0LL, 2LL, 0LL, 2LL, (__int64)v53);
            if ( Element >= 0 )
            {
              Element = DirectUI::Element::SetLayout(v22, *(__int64 *)v53);
            }
          }
          v8 = v49;
        }
LABEL_17:
        if ( !v18 )
        {
          Element = CControlPanelCategoryModuleInner::_StartIconWorkerThread(
                      (struct IUnknown **)this,
                      (struct DirectUI::Element *)v16,
                      (struct CControlPanelItem *)a2,
                      *((_BYTE *)this + 300));
        }
        if ( Element < 0 )
        {
          goto LABEL_20;
        }
        v24 = StrToID((__int64)L"name");
        v25 = DirectUI::Element::FindDescendent(v51, v24);
        if ( v25 )
        {
          if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
          {
            if ( IsAppThemed() )
            {
              *(_DWORD *)(v51 + 216) = 2;
              v41 = v51;
              v42 = *((_DWORD *)this + 89);
              *(_BYTE *)(v51 + 345) = *((_BYTE *)this + 297);
              *(_DWORD *)(v41 + 348) = v42;
            }
            *(_DWORD *)(v25 + 216) = 2;
            v26 = *((_DWORD *)this + 89);
            *(_BYTE *)(v25 + 345) = *((_BYTE *)this + 297);
            *(_DWORD *)(v25 + 348) = v26;
            *(_DWORD *)(v16 + 216) = 2;
            v27 = *((_DWORD *)this + 89);
            *(_BYTE *)(v16 + 345) = *((_BYTE *)this + 297);
            *(_DWORD *)(v16 + 348) = v27;
            if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) )
            {
              if ( *((_BYTE *)this + 300) )
              {
                DirectUI::Element::SetClass(v25, (__int64)L"largename");
                v43 = 50LL;
              }
              else
              {
                v43 = 25LL;
              }
              v44 = DirectUI::RelPixToPixel((DirectUI *)v43);
              DirectUI::Element::SetHeight(v51, v44);
            }
          }
          else
          {
            if ( IsAppThemed() )
            {
              *(_DWORD *)(v51 + 216) = 1;
            }
            *(_DWORD *)(v25 + 216) = 1;
            *(_DWORD *)(v16 + 216) = 1;
          }
          Element = SHILClone(a2[260], (struct _ITEMIDLIST_RELATIVE **)(v51 + 224));
          if ( Element < 0 )
          {
            goto LABEL_20;
          }
          Element = SHILClone(a2[260], (struct _ITEMIDLIST_RELATIVE **)(v25 + 224));
          if ( Element < 0 )
          {
            goto LABEL_20;
          }
          Element = SHILClone(a2[260], (struct _ITEMIDLIST_RELATIVE **)(v16 + 224));
          if ( Element < 0 )
          {
            goto LABEL_20;
          }
          DirectUI::Element::SetAccRole(v16, 43LL);
          Element = DirectUI::Element::SetAccName(v25, (__int64)a2);
          if ( Element < 0 )
          {
            goto LABEL_20;
          }
          *(_QWORD *)v53 = 0x2E002E002ELL;
          v28 = 0x7FFFFFFFLL;
          v29 = a2;
          do
          {
            if ( !*(_WORD *)v29 )
            {
              break;
            }
            v29 = (const ITEMIDLIST **)((char *)v29 + 2);
            --v28;
          }
          while ( v28 );
          if ( !v28
            || (int)(v28 != 0 ? 0x7FFFFFFF - v28 : 0) <= 40
            || (memset_0(v54, 0, 0x52uLL), (int)StringCchCopyNW(v54, 0x29uLL, (unsigned __int16 *)a2, 0x25uLL) < 0)
            || (v30 = StringCchCopyNW(v55, 4uLL, v53, 3uLL), v31 = v54, v30 < 0) )
          {
            v31 = (unsigned __int16 *)a2;
          }
          DirectUI::Element::SetContentString(v25, (__int64)v31);
          if ( *((_WORD *)a2 + 520) )
          {
            Element = StringCchPrintfW(v56, 0x306uLL, L"%s\n%s", a2, a2 + 130);
            if ( Element < 0 )
            {
              goto LABEL_41;
            }
            DirectUI::Element::SetAccDesc(v25, (__int64)v56);
            v32 = v56;
          }
          else
          {
            DirectUI::Element::SetAccDesc(v25, (__int64)a2);
            v32 = (unsigned __int16 *)a2;
          }
          DirectUI::Element::SetAccDesc(v16, (__int64)v32);
LABEL_41:
          v33 = StrToID((__int64)L"tasks");
          v34 = DirectUI::Element::FindDescendent(v51, v33);
          v35 = (struct DirectUI::Element *)v34;
          if ( !v34 && *((_BYTE *)this + 300) )
          {
            goto LABEL_20;
          }
          v49 = 0LL;
          v36 = (char *)this + 297;
          if ( a3 )
          {
            v38 = 0LL;
            goto LABEL_49;
          }
          if ( *v36 )
          {
            v45 = *((_QWORD *)this + 46);
            if ( !v45 )
            {
              v45 = *((_QWORD *)this + 45);
            }
            AppletEnum = CControlPanelTasks::_GetAppletEnum(
                           *((HDSA **)this + 36),
                           (_WORD *)a2 + 260,
                           -1,
                           *((struct ICondition **)this + 47),
                           v45,
                           v8,
                           (HDSA **)&v49);
            goto LABEL_47;
          }
          if ( *((_BYTE *)this + 352) )
          {
            v46 = (CControlPanelTasks *)*((_QWORD *)this + 36);
            Element = 1;
            v47 = _o__wtoi((__int64)(a2 + 65));
            if ( v47 <= 0xB )
            {
              v39 = (HDSA *)((char *)v46 + 8 * (int)v47 + 8);
              if ( *v39 )
              {
                AppletEnum = CControlPanelTasks::_CreateEnum(v46, v39, 0LL, 0LL, 0LL, (HDSA **)&v49);
                goto LABEL_47;
              }
            }
          }
          else
          {
            if ( !*((_BYTE *)this + 298) )
            {
              AppletEnum = CControlPanelTasks::_GetAppletEnum(
                             *((HDSA **)this + 36),
                             (_WORD *)a2 + 260,
                             *((_DWORD *)this + 89),
                             0LL,
                             0LL,
                             0LL,
                             (HDSA **)&v49);
LABEL_47:
              Element = AppletEnum;
              goto LABEL_48;
            }
            if ( v34 )
            {
              DirectUI::Element::SetLayoutPos(v34, 4294967293LL);
            }
            Element = 1;
          }
LABEL_48:
          a3 = (struct _DSA **)v49;
          v38 = v49;
          if ( Element )
          {
LABEL_51:
            if ( v38 )
            {
              CControlPanelTaskEnum::Destroy(a3);
            }
            goto LABEL_20;
          }
LABEL_49:
          if ( !*((_BYTE *)this + 352) && !*v36
            || (*(_QWORD *)v53 = 0LL,
                Element = DirectUI::VerticalFlowLayout::Create(0LL, 0LL, 0LL, 0LL, (__int64)v53),
                Element >= 0)
            && (Element = DirectUI::Element::SetLayout((__int64)v35, *(__int64 *)v53), Element >= 0) )
          {
            Element = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v35);
          }
          goto LABEL_51;
        }
LABEL_89:
        Element = -2147467259;
        goto LABEL_20;
      }
    }
    v20 = DUI_SetElementSharedIcon(Descendent, v19, v14, v15);
    LOBYTE(v19) = 0;
    Element = v20;
    if ( v20 < 0 )
    {
      goto LABEL_17;
    }
    goto LABEL_10;
  }
LABEL_20:
  *v50 = (struct CControlPanelLink *)v51;
  return (unsigned int)Element;
}
