/*
 * XREFs of HvlpSlowAcknowledgePageRequest
 * Callers:
 *     HvlAcknowledgePageRequest
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpFastAcknowledgePageRequest
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlpSlowAcknowledgePageRequest(unsigned int a1, void *a2, int *a3)
{
  __int64 v3; // rbx
  _QWORD *v6; // rax
  __int64 v8; // rdx
  __m256i v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h]
  __int64 v11; // [rsp+68h] [rbp+20h]

  v3 = a1;
  memset(&v9, 0, 28);
  v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 5, 0LL, 0LL);
  if ( v6 )
  {
    memmove(v6, a2, 32 * v3);
    LODWORD(v10) = 166;
    HIDWORD(v10) = v3 & 0xFFF;
    v11 = HvcallInitiateHypercall(v10, v9.m256i_i64[3], 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v9, v8);
    *a3 = WORD2(v11) & 0xFFF;
    return (unsigned __int16)v11;
  }
  else
  {
    if ( (unsigned int)v3 >= 3 )
    {
      LODWORD(v3) = 3;
    }
    return HvlpFastAcknowledgePageRequest(v3, (__int64 *)a2, a3);
  }
}
