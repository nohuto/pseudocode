/*
 * XREFs of KiEnclsDebugRead
 * Callers:
 *     KeDebugReadEnclaveMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall KiEnclsDebugRead(__int64 a1, __int64 a2)
{
  __asm { encls }
  return a2;
}
