/*
 * XREFs of MiComputeImageVadCommitCharge
 * Callers:
 *     MiCheckCommitReleaseFromVad
 *     MiComputeCommitChargeForZeroPteRange
 * Callees:
 *     MiGetProtoPteAddress
 */

__int64 __fastcall MiComputeImageVadCommitCharge(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  __int64 result; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v11[0] = 0LL;
  result = MiGetProtoPteAddress(a1, a2, 6, v11);
  if ( result )
  {
    v7 = (result - *(_QWORD *)(v11[0] + 8)) >> 3;
    v8 = (unsigned int)(*(_DWORD *)(v11[0] + 44) - v7);
    if ( v8 > a3 )
    {
      v8 = a3;
    }
    v9 = 0LL;
    if ( (*(_DWORD *)(v11[0] + 32) & 0xA) == 0xA )
    {
      v10 = *(_DWORD *)(v11[0] + 44) - *(_DWORD *)(v11[0] + 52);
      if ( (unsigned int)v7 < v10 )
      {
        v9 = v10 - (unsigned int)v7;
        if ( v9 > v8 )
        {
          v9 = v8;
        }
      }
    }
    *a4 = v8;
    return v9;
  }
  else
  {
    *a4 = 1LL;
  }
  return result;
}
