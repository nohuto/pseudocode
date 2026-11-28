/*
 * XREFs of ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1802CE5C4
 * Callers:
 *     _lambda_f2bf091da10f19fc17721daf8712370c_::operator() @ 0x1802CD1A8 (_lambda_f2bf091da10f19fc17721daf8712370c_--operator().c)
 *     ?_TriggerDragAnimation@CGroupRearrangeEngine@@AEAAXAEBUtagPOINT@@@Z @ 0x1802F5FB4 (-_TriggerDragAnimation@CGroupRearrangeEngine@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?NotifyElementDeleted@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802FE270 (-NotifyElementDeleted@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
        int *a1,
        __int64 a2)
{
  int v2; // r8d
  _QWORD *v3; // rcx
  __int64 result; // rax
  unsigned int v5; // r8d

  v2 = *a1;
  if ( (*a1 & 0x10000000) != 0 )
    v3 = (_QWORD *)*((_QWORD *)a1 + 1);
  else
    v3 = a1 + 2;
  result = 0LL;
  v5 = v2 & 0xFFFFFFF;
  if ( !v5 )
    return 0xFFFFFFFFLL;
  while ( *v3 != a2 )
  {
    result = (unsigned int)(result + 1);
    ++v3;
    if ( (unsigned int)result >= v5 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
