/*
 * XREFs of PspGetStandardHandleList
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     ProbeForRead
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall PspGetStandardHandleList(__int64 a1, __int64 a2)
{
  volatile void *v3; // r12
  volatile void *v4; // r14
  __int64 v5; // r15
  __int64 *v6; // rax
  __int64 i; // rdi

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = *(__int64 **)(a1 + 784);
  if ( v6 )
  {
    v5 = *v6;
  }
  if ( v5 )
  {
    v4 = (volatile void *)((unsigned int)RtlReadULongFromUser((unsigned int *)(v5 + 16)) + 24LL);
    ProbeForRead(v4, 1uLL, 4u);
  }
  else
  {
    v3 = (volatile void *)(RtlReadULong64FromUser(*(_QWORD *)(a1 + 736) + 32LL) + 32);
    ProbeForRead(v3, 1uLL, 4u);
  }
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( v5 )
    {
      *(_QWORD *)(a2 + 8 * i) = (unsigned int)RtlReadULongFromUser((unsigned int *)v4 + i);
    }
    else
    {
      *(_QWORD *)(a2 + 8 * i) = RtlReadULong64FromUser((__int64)v3 + 8 * i);
    }
  }
  return 0LL;
}
