/*
 * XREFs of ?UpdateLayout@CElementAnimationGroup@@UEAAJXZ @ 0x1802FE8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Enumerate@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV_lambda_76a522cbade2826f2cb7e9e1c889118f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_76a522cbade2826f2cb7e9e1c889118f_@@@Z @ 0x1802FC764 (--$Enumerate@UCELL_BOUNDS_UPDATE@CElementAnimationGroup@@_NV_lambda_76a522cbade2826f2cb7e9e1c889.c)
 *     ?_ScheduleUpdates@CElementAnimationGroup@@AEAAJXZ @ 0x180300330 (-_ScheduleUpdates@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_TryComplete@CElementAnimationGroup@@AEAAXXZ @ 0x1803004CC (-_TryComplete@CElementAnimationGroup@@AEAAXXZ.c)
 */

__int64 __fastcall CElementAnimationGroup::UpdateLayout(CElementAnimationGroup *this)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi
  char v6; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 7) = 3;
  v2 = CElementAnimationGroup::_ScheduleUpdates(this);
  v3 = *((_QWORD *)this + 28);
  v4 = v2;
  if ( v3 )
    SimpleHashTableHelpers::Enumerate<CElementAnimationGroup::CELL_BOUNDS_UPDATE,bool,_lambda_76a522cbade2826f2cb7e9e1c889118f_>(
      v3,
      (__int64)&v6);
  if ( !*((_BYTE *)this + 200) )
    CElementAnimationGroup::_TryComplete(this);
  return v4;
}
