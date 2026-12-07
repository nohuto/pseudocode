/*
 * XREFs of KeFreeCalloutStack
 * Callers:
 *     EtwpAdjustStackLookasideBuffers
 *     EtwpStackDeleteProcessor
 * Callees:
 *     ExFreePoolWithTag
 *     MmDeleteKernelStack
 */

void __fastcall KeFreeCalloutStack(_BYTE *P)
{
  BOOL v2; // ebp
  __int64 v3; // rsi
  _DWORD v4[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+38h] [rbp-40h]
  __int128 i; // [rsp+40h] [rbp-38h]

  v2 = P[4] != 0;
  v3 = 0LL;
  v5 = 0LL;
  for ( i = 0LL; (unsigned int)v3 < (unsigned __int8)P[5]; v3 = (unsigned int)(v3 + 1) )
  {
    v6 = *(_QWORD *)&P[8 * v3 + 64];
    v4[0] = v2;
    v4[1] = 5;
    MmDeleteKernelStack((__int64)v4);
    *(_QWORD *)&P[8 * v3 + 64] = (char *)MmBadPointer + 4096;
  }
  ExFreePoolWithTag(P, 0);
}
