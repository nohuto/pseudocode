/*
 * XREFs of HvlpDmaSlowFlushDeviceDomainVaList
 * Callers:
 *     HvlDmaFlushDeviceDomainVaList
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlDmaFlushDeviceDomain
 *     HvlpAcquireHypercallPage
 *     HvlpCopyFlushVaList
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlpDmaSlowFlushDeviceDomainVaList(int *a1, unsigned int a2, const void *a3, char a4)
{
  __int64 v4; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned __int16 v11; // bx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-58h]
  _BYTE v14[64]; // [rsp+28h] [rbp-50h] BYREF

  v4 = a2;
  memset(v14, 0, 28);
  v8 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)v14, 5, 0LL, 0LL);
  v9 = v8;
  if ( !v8 )
  {
    return HvlDmaFlushDeviceDomain(a1);
  }
  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[3] = 0LL;
  *v8 = -1LL;
  *((_DWORD *)v8 + 4) = v8[2] & 0xFFFFFFF0 | 1;
  *((_DWORD *)v8 + 5) = *a1;
  if ( a4 )
  {
    memmove(v8 + 4, a3, 8 * v4);
    *((_DWORD *)v9 + 6) |= 1u;
  }
  else
  {
    HvlpCopyFlushVaList(v4, (__int64)a3, 0, (__int64)(v8 + 4));
  }
  LODWORD(v13) = 209;
  HIDWORD(v13) = v4 & 0xFFF;
  v11 = HvcallInitiateHypercall(v13, *(__int64 *)&v14[24], 0LL);
  HvlpReleaseHypercallPage((unsigned int *)v14, v12);
  return HvlpHvToNtStatus(v11);
}
