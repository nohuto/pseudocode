/*
 * XREFs of PrmUnlockModule
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall PrmUnlockModule(__int64 a1)
{
  __int64 v1; // r11
  unsigned __int8 CurrentIrql; // bl
  unsigned int v3; // edi

  v1 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  _InterlockedIncrement(&dword_140EFF6A4);
  if ( ExPrmContext == 2 )
  {
    v3 = guard_dispatch_icall_no_overrides(v1);
  }
  else
  {
    v3 = -1058143731;
  }
  _InterlockedDecrement(&dword_140EFF6A4);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v3;
}
