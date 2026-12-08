/*
 * XREFs of KiSetForegroundBoost
 * Callers:
 *     KeSetPriorityAndQuantumProcess
 *     KiApplyForegroundBoostThread
 *     KiInitializeForegroundBoostThread
 *     KiSetDisableBoostThread
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 */

__int64 __fastcall KiSetForegroundBoost(struct _KTHREAD *a1)
{
  __int64 result; // rax
  int BasePriority; // edx
  int v4; // ecx
  char v5; // r8
  int v6; // ecx

  result = *((unsigned int *)&a1->MiscFlags + 1);
  if ( (result & 8) == 0 )
  {
    a1->PriorityDecrement = a1->PriorityDecrement & 0xFFF0 | PsPrioritySeparation & 0xF;
    result = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    if ( (_DWORD)result )
    {
      result = (unsigned int)a1->DecayBoost;
      if ( a1->DecayBoost )
      {
        BasePriority = a1->BasePriority;
        v4 = a1->PriorityDecrement & 0xF;
        v5 = v4 + BasePriority;
        if ( v4 + BasePriority >= 16 )
        {
          v5 = 15;
        }
        v6 = BasePriority + result + v4;
        if ( v6 >= 16 )
        {
          LOBYTE(v6) = 15;
        }
        a1->DecayBoost = v6 - v5;
      }
    }
  }
  return result;
}
