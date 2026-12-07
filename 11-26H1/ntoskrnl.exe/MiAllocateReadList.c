/*
 * XREFs of MiAllocateReadList
 * Callers:
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 * Callees:
 *     ExAllocatePoolMm
 *     MiInitializePageChainHead
 *     MmGetCurrentProcessorColor
 */

_QWORD *__fastcall MiAllocateReadList(__int64 a1)
{
  int v1; // ebx
  int CurrentProcessorColor; // eax
  _QWORD *result; // rax
  _QWORD *v4; // r8
  __int64 i; // rdx
  __int64 v6; // rdx

  v1 = a1;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = ExAllocatePoolMm(64LL, 8LL * (unsigned int)(v1 - 1) + 248, 1817341261LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    MiInitializePageChainHead((__int64)(result + 5));
    for ( i = 0LL; i != 5; i = v6 + 1 )
    {
      MiInitializePageChainHead((__int64)&v4[2 * i + 8 + i]);
    }
    v4[29] = v4 + 28;
    v4[28] = v4 + 28;
    v4[4] = v4 + 3;
    v4[3] = v4 + 3;
    return v4;
  }
  return result;
}
