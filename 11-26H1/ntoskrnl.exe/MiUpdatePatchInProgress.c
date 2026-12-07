/*
 * XREFs of MiUpdatePatchInProgress
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiLinkHotPatchToBase
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiUpdatePatchInProgress(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdx
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax

  v5 = 2LL;
  if ( (a3 & 2) != 0 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  if ( (a3 & 1) != 0 )
  {
    qword_140E36928 = 0LL;
    qword_140E36920 = 0LL;
  }
  else
  {
    qword_140E36928 = a1;
    qword_140E36920 = a2;
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
