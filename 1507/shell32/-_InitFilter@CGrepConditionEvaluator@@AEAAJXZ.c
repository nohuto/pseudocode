/*
 * XREFs of ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x1804FB500
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1804FAD68 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CGrepConditionEvaluator::_InitFilter(CGrepConditionEvaluator *this)
{
  __int64 result; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  int v5; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 5) + 48LL))(
             *((_QWORD *)this + 5),
             541065216LL,
             &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 == 0x20000000 )
      return 1LL;
    v3 = *((_QWORD *)this + 5);
    v4 = (_QWORD *)((char *)this + 104);
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &BHID_Filter,
           &GUID_89bcb740_6119_101a_bcb7_00dd010655af,
           v4) < 0 )
      return 1LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v4 + 24LL))(*v4, 95LL, 0LL);
  }
  return result;
}
