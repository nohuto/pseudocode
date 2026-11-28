/*
 * XREFs of ?_OffsetUpdatedElementsForRTL@CElementAnimationGroup@@AEAAXXZ @ 0x1802FEF9C
 * Callers:
 *     ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0 (-ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_777eaf7c130678789f8e69ef82c47d0f_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@URESIZE_HINT@CElementAnimationGroup@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_777eaf7c130678789f8e69ef82c47d0f_@@AEBQEAVElement@DirectUI@@AEAURESIZE_HINT@CElementAnimationGroup@@@Z @ 0x1802FCE24 (--$s_EnumAdaptor@V_lambda_777eaf7c130678789f8e69ef82c47d0f_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 */

void __fastcall CElementAnimationGroup::_OffsetUpdatedElementsForRTL(CElementAnimationGroup *this)
{
  DirectUI::Element *v2; // rcx
  bool v3; // zf
  int v4; // edx
  __int64 v5; // rdi
  __int64 v6; // rax
  DirectUI::Element *v7; // [rsp+20h] [rbp-18h]
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF
  CElementAnimationGroup *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( DirectUI::Element::IsRTL(*((DirectUI::Element **)this + 2)) && *((_DWORD *)this + 6) != 1 )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 2);
    v8[0] = 0;
    v7 = v2;
    DirectUI::Element::StartDefer(v2, v8);
    v3 = *((_QWORD *)this + 31) == 0LL;
    v4 = 1;
    v9 = this;
    if ( !v3 )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= *((_DWORD *)this + 59) )
          break;
        v6 = *((_QWORD *)this + 31);
        if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
          v4 = CSimpleHashTable<DirectUI::Element *,CElementAnimationGroup::RESIZE_HINT,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_777eaf7c130678789f8e69ef82c47d0f_>(
                 (__int64 *)&v9,
                 (__int64 *)(v6 + 8 + 24 * v5),
                 (__int64 *)(v6 + 16 + 24 * v5));
        v5 = (unsigned int)(v5 + 1);
      }
      while ( v4 );
    }
    if ( v8[0] )
      DirectUI::Element::EndDefer(v7, v8[0]);
  }
}
