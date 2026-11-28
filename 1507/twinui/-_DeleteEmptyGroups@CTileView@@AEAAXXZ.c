/*
 * XREFs of ?_DeleteEmptyGroups@CTileView@@AEAAXXZ @ 0x1802D3F58
 * Callers:
 *     ?_OnAnimationComplete@CTileView@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802D6704 (-_OnAnimationComplete@CTileView@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_ScheduleAnimations@CTileView@@AEAAJ_N@Z @ 0x1802D9430 (-_ScheduleAnimations@CTileView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_f8b28e55858b6fd0b2950f36edd7d240_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_f8b28e55858b6fd0b2950f36edd7d240_@@@Z @ 0x1802CB704 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_f8b28e55858b6fd0b2950f36edd7d240_@@@SimpleHashTableHelpe.c)
 *     ?DeleteItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEB_K@Z @ 0x1802CDAA8 (-DeleteItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare.c)
 *     ?_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802D6360 (-_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileView::_DeleteEmptyGroups(CTileView *this)
{
  struct CGridContent *CurrentContent; // rax
  unsigned __int64 i; // r14
  __int64 v4; // rdi
  struct DirectUI::Element *v5; // r15
  struct CGridContent *v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]
  LPVOID *p_pv; // [rsp+68h] [rbp+28h] BYREF

  if ( CTileView::_GetCurrentContent(this) )
  {
    pv = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    p_pv = &pv;
    CurrentContent = CTileView::_GetCurrentContent(this);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_f8b28e55858b6fd0b2950f36edd7d240_>(
      (__int64)CurrentContent + 192,
      (__int64)&p_pv);
    for ( i = 0LL; i < v8; ++i )
    {
      v4 = *((_QWORD *)this + 24);
      v5 = (struct DirectUI::Element *)*((_QWORD *)pv + i);
      if ( v4
        && v5 == (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 32LL))(*((_QWORD *)this + 24)) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 24) + 24LL))(*((_QWORD *)this + 24), 0LL);
      }
      CTileView::_NotifyAnimationGroupsOfElementDeletion(this, v5);
      DirectUI::Element::Destroy(v5, 1);
      p_pv = (LPVOID *)*((_QWORD *)v5 + 30);
      v6 = CTileView::_GetCurrentContent(this);
      CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        (__int64)v6 + 192,
        (__int64)&p_pv);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
}
