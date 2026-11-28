/*
 * XREFs of ?_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FF470
 * Callers:
 *     ?_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FFF38 (-_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetElementBounds@DuiExtensions@@YA?AUCRect@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F3F34 (-GetElementBounds@DuiExtensions@@YA-AUCRect@Geometry@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8 (-SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 *     ??$HrNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802F4584 (--$HrNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAV?$CSafeElementPtr@VElement@DirectUI@@@@AEB_NPEA_N@Z @ 0x1802F5200 (-_AddUpdateItem@-$CSimpleHashTable@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@_NV-$CDefaultHashP.c)
 *     ??$HrNew@V?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802FCB08 (--$HrNew@V-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefau.c)
 *     ??$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVElement@DirectUI@@@Z @ 0x1802FCB88 (--$element_interface_cast@UIAnimatedContainerElement@@@@YAPEAUIAnimatedContainerElement@@PEAVEle.c)
 *     ?_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802FF050 (-_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::_ResizeAnimatingElement(
        void ***this,
        struct DirectUI::Element *a2,
        const struct ElementUpdate *a3)
{
  int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // r15
  int *v9; // rbx
  const struct Geometry::CRect *v10; // r8
  bool v11; // zf
  int v12; // edi
  int Animation; // eax
  __int64 v15; // rdx
  void **v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int128 v21; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+40h] [rbp-10h] BYREF
  int v23; // [rsp+44h] [rbp-Ch]
  int v24; // [rsp+48h] [rbp-8h]
  int v25; // [rsp+4Ch] [rbp-4h]
  char v26; // [rsp+98h] [rbp+48h] BYREF

  v6 = CElementAnimationGroup::_PrepareContainerElementForAnimation((CElementAnimationGroup *)this, a2);
  v7 = element_interface_cast<IAnimatedContainerElement>((__int64)a2);
  v8 = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 32LL))(v7, (char *)a3 + 36);
  DuiExtensions::GetElementBounds(&v22, a2);
  if ( v6 >= 0 )
  {
    v9 = (int *)((char *)a3 + 36);
    if ( !Geometry::operator==(&v22, (_DWORD *)a3 + 9) )
    {
      if ( DirectUI::Element::IsRTL(a2) )
        v11 = v24 == *((_DWORD *)a3 + 11);
      else
        v11 = v22 == *v9;
      if ( v11 && (v12 = v23, v23 == *((_DWORD *)a3 + 10)) && v8 )
      {
        if ( (int)HrNew<CSafeElementPtr<DirectUI::Element>>(&v21) >= 0
          && CSafeElementPtr<DirectUI::Element>::Assign(v21, a2) >= 0
          && (this[24]
           || (int)HrNew<CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>>(this + 24) >= 0) )
        {
          v16 = this[24];
          v26 = 1;
          CSimpleHashTable<CSafeElementPtr<DirectUI::Element> *,bool,CDefaultHashPolicy<CSafeElementPtr<DirectUI::Element> *>,CDefaultKeyCompare<CSafeElementPtr<DirectUI::Element> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
            v16,
            v15,
            (unsigned __int8 *)&v21,
            &v26);
        }
        v17 = *v9;
        if ( v22 < *v9 )
          v17 = v22;
        LODWORD(v21) = v17;
        v18 = *((_DWORD *)a3 + 10);
        if ( v12 < v18 )
          v18 = v12;
        DWORD1(v21) = v18;
        v19 = *((_DWORD *)a3 + 11);
        if ( v24 > v19 )
          v19 = v24;
        DWORD2(v21) = v19;
        v20 = *((_DWORD *)a3 + 12);
        if ( v25 > v20 )
          v20 = v25;
        HIDWORD(v21) = v20;
      }
      else
      {
        v21 = *(_OWORD *)v9;
      }
      if ( (*((_BYTE *)this + 204) & 2) != 0 && (DirectUI::Element::GetAnimation(a2) & 0x100000) != 0 )
      {
        Animation = DirectUI::Element::GetAnimation(a2);
        DirectUI::Element::SetAnimation(a2, Animation & 0xFFFFEFFF);
      }
      return (unsigned int)DuiExtensions::SetElementBounds(a2, (struct DirectUI::Element *)&v21, v10);
    }
  }
  return (unsigned int)v6;
}
