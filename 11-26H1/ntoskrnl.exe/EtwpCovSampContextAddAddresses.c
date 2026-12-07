/*
 * XREFs of EtwpCovSampContextAddAddresses
 * Callers:
 *     EtwpCovSampSampleBufferProcess
 * Callees:
 *     __security_check_cookie
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampProcessMapAddresses
 *     MmIsKernelAddress
 */

__int64 __fastcall EtwpCovSampContextAddAddresses(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        const void **a3,
        unsigned int a4)
{
  const void *v5; // rcx
  const void **v7; // r12
  unsigned int v9; // ebp
  __int64 v10; // rdi
  __int64 i; // rbx
  unsigned int v12; // r15d
  struct _KLOCK_ENTRIES *v13; // r9
  int v14; // r12d
  int v15; // eax
  int v17; // [rsp+40h] [rbp-268h] BYREF
  const void **v18; // [rsp+48h] [rbp-260h]
  _BYTE v19[512]; // [rsp+50h] [rbp-258h] BYREF

  v18 = a3;
  v5 = *a3;
  v7 = a3;
  v17 = 0;
  v9 = 0;
  if ( MmIsKernelAddress(v5) )
  {
    v10 = BugCheckParameter2 + 1264;
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 1904);
    if ( !v10 )
    {
      return v9;
    }
  }
  for ( i = 0LL; (unsigned int)i < a4; i = v12 + (unsigned int)i )
  {
    v12 = 64;
    if ( a4 - (unsigned int)i < 0x40 )
    {
      v12 = a4 - i;
    }
    EtwpCovSampProcessMapAddresses(
      v10,
      BugCheckParameter2 + 16,
      (__int64)&v7[i],
      (struct _KLOCK_ENTRIES *)v12,
      (__int64)v19,
      0x40u,
      &v17);
    v14 = v17;
    if ( v17 )
    {
      v15 = EtwpCovSampContextAddSamples(BugCheckParameter2, (__int64)v19, v17, v13);
      v9 += v15;
      if ( v15 != v14 )
      {
        break;
      }
    }
    v7 = v18;
  }
  return v9;
}
