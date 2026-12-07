/*
 * XREFs of HalpApicSaveLocalInterrupts
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpApicSaveLocalInterrupts(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi

  v3 = 0LL;
  do
  {
    *(_DWORD *)(a2 + 4 * v3) = guard_dispatch_icall_no_overrides((unsigned int)(16 * v3 + 512));
    *(_DWORD *)(a2 + 4 * v3 + 32) = guard_dispatch_icall_no_overrides((unsigned int)(16 * v3 + 256));
    *(_DWORD *)(a2 + 4 * v3 + 64) = guard_dispatch_icall_no_overrides((unsigned int)(16 * v3 + 384));
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 8 );
  return 0LL;
}
