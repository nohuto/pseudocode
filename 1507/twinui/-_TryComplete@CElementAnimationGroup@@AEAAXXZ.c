/*
 * XREFs of ?_TryComplete@CElementAnimationGroup@@AEAAXXZ @ 0x1803004CC
 * Callers:
 *     ?NotifyAnimationComplete@CElementAnimationGroup@@UEAAJK@Z @ 0x1802FE180 (-NotifyAnimationComplete@CElementAnimationGroup@@UEAAJK@Z.c)
 *     ?ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z @ 0x1802FE4F0 (-ScheduleAnimations@CElementAnimationGroup@@UEAAJPEA_N@Z.c)
 *     ?UpdateLayout@CElementAnimationGroup@@UEAAJXZ @ 0x1802FE8E0 (-UpdateLayout@CElementAnimationGroup@@UEAAJXZ.c)
 * Callees:
 *     ??$Enumerate@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV_lambda_7a93d6c62c00ae5d1bb4874005245e64_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@_NV?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_7a93d6c62c00ae5d1bb4874005245e64_@@@Z @ 0x1802FC654 (--$Enumerate@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@_NV_lambda_7a93d6c62c00ae5d1bb4874005245.c)
 *     ?_EndContainerAnimations@CElementAnimationGroup@@AEAAXXZ @ 0x1802FEE6C (-_EndContainerAnimations@CElementAnimationGroup@@AEAAXXZ.c)
 */

void __fastcall CElementAnimationGroup::_TryComplete(CElementAnimationGroup *this)
{
  _DWORD *v1; // rax
  __int64 v3; // rcx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 22);
  if ( !v1 || !*v1 )
  {
    CElementAnimationGroup::_EndContainerAnimations(this);
    v3 = *((_QWORD *)this + 24);
    if ( v3 )
      SimpleHashTableHelpers::Enumerate<CSafeElementPtr<DirectUI::Element> *,bool,_lambda_7a93d6c62c00ae5d1bb4874005245e64_>(
        v3,
        (__int64)&v4);
    *((_DWORD *)this + 7) = 4;
  }
}
