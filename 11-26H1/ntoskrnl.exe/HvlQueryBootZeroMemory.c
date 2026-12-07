/*
 * XREFs of HvlQueryBootZeroMemory
 * Callers:
 *     MiRecordPostHibernateZeroPages
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlQueryBootZeroMemory(void *a1, __int64 *a2)
{
  __int64 *v4; // rsi
  unsigned __int16 v5; // ax
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  _BYTE v10[64]; // [rsp+20h] [rbp-48h] BYREF

  memset(v10, 0, 28);
  v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)v10, 2, 0LL, 0LL);
  v5 = HvcallInitiateHypercall(32770LL, 0LL, *(__int64 *)&v10[24]);
  if ( v5 )
  {
    v8 = HvlpHvToNtStatus(v5);
  }
  else
  {
    v6 = *a2;
    if ( *a2 >= (unsigned __int64)*v4 )
    {
      v6 = *v4;
    }
    memmove(a1, v4 + 1, 16 * v6);
    *a2 = v6;
    v8 = 0;
  }
  HvlpReleaseHypercallPage((unsigned int *)v10, v7);
  return v8;
}
