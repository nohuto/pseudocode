/*
 * XREFs of MiPerformFinalZeroing
 * Callers:
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 * Callees:
 *     MiChangePageAttributeBatch
 *     MiGetPteLink
 *     MiSetPfnTbFlushStamp
 *     MiZeroPhysicalPage
 */

unsigned __int64 __fastcall MiPerformFinalZeroing(__int64 a1, int a2)
{
  __int64 v2; // r14
  int v4; // ebp
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 PteLink; // rbx

  v2 = *(_QWORD *)a1;
  v4 = *(_DWORD *)(a1 + 8);
  *(_BYTE *)(a1 + 12) = 1;
  result = MiChangePageAttributeBatch(a1, a2);
  if ( v2 != 0x7FFFFFFFFFLL )
  {
    do
    {
      v6 = 48 * v2 - 0x220000000000LL;
      PteLink = MiGetPteLink(*(_QWORD *)(v6 + 16));
      MiZeroPhysicalPage(0LL, v2, 0, v4);
      v2 = PteLink;
      result = MiSetPfnTbFlushStamp(v6, 0LL, 0);
      *(_QWORD *)(v6 + 16) = 0LL;
    }
    while ( PteLink != 0x7FFFFFFFFFLL );
  }
  *(_QWORD *)a1 = 0x7FFFFFFFFFLL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
