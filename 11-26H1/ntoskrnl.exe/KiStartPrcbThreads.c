/*
 * XREFs of KiStartPrcbThreads
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KiStartPrcbThread
 */

__int64 __fastcall KiStartPrcbThreads(__int64 a1)
{
  KiStartPrcbThread(*(_QWORD *)(a1 + 14520), a1);
  return KiStartPrcbThread(*(_QWORD *)(a1 + 36672), a1);
}
