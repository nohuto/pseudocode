/*
 * XREFs of ?AddCrossfade@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0_N@Z @ 0x1802FD700
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 *     ??$HrNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802F4584 (--$HrNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI.c)
 *     ??$HrNew@V?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802FCB08 (--$HrNew@V-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefau.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FEC9C (-_AddUpdateItem@-$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV-$CDefaultHashPo.c)
 */

__int64 __fastcall CElementAnimationGroup::AddCrossfade(
        CElementAnimationGroup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        char a4)
{
  int updated; // ebx
  DirectUI::Element *v7; // rdx
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v12[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13[2]; // [rsp+38h] [rbp-40h] BYREF
  char v14; // [rsp+48h] [rbp-30h]
  __int16 v15; // [rsp+49h] [rbp-2Fh]
  char v16; // [rsp+4Bh] [rbp-2Dh]

  v13[0] = 0LL;
  v15 = 0;
  v16 = 0;
  v13[1] = (__int64)a3;
  v14 = a4;
  updated = HrNew<CSafeElementPtr<DirectUI::Element>>(v13);
  if ( updated >= 0 )
  {
    v7 = a2;
    v8 = (_QWORD *)v13[0];
    updated = CSafeElementPtr<DirectUI::Element>::Assign(v13[0], v7);
    if ( updated < 0 )
      goto LABEL_7;
    updated = 0;
    if ( !*((_QWORD *)this + 26) )
      updated = HrNew<CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>>((_QWORD *)this + 26);
    if ( updated < 0
      || (v10 = *((_QWORD *)this + 26),
          v12[0] = 1,
          updated = CSimpleHashTable<CElementAnimationGroup::CROSSFADE_PARAMS,bool,CDefaultHashPolicy<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultKeyCompare<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v10,
                      v9,
                      v13,
                      v12),
          updated < 0) )
    {
LABEL_7:
      if ( v8 )
        CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v8, 1);
    }
  }
  return (unsigned int)updated;
}
