/*
 * XREFs of PsInitializeQuotaSystem
 * Callers:
 *     InitBootProcessor
 *     MiInitSystem
 * Callees:
 *     ExAllocatePool2
 *     PspRegisterResource
 *     PspSanitizeResourceLimits
 */

char __fastcall PsInitializeQuotaSystem(int a1)
{
  char v1; // dl
  int v2; // r8d
  int v3; // edx
  __int64 i; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax

  if ( a1 )
  {
    PspRegisterResource(0, 5, -1073741756);
    PspRegisterResource(1, v1, v2);
    PspRegisterResource(2, 0, -1073741524);
    PspRegisterResource(v3 + 3, v3, -1073741663);
    qword_140F0B2E8[0] = 0x10000LL;
    qword_140F0B310 = (__int64)&qword_140F0B308;
    qword_140F0B308 = (__int64)&qword_140F0B308;
    qword_140F0B2F8 = (__int64)MmRaisePoolQuota;
    qword_140F0B348 = (__int64)&qword_140F0B340;
    qword_140F0B340 = (__int64)&qword_140F0B340;
    qword_140F0B300 = (__int64)MmReturnPoolQuota;
    PspQuotaExpansionDescriptors[0] = 1;
    qword_140F0B2F0[0] = 0LL;
    qword_140F0B320 = 0x80000LL;
    qword_140F0B330 = (__int64)MmRaisePoolQuota;
    qword_140F0B338 = (__int64)MmReturnPoolQuota;
    dword_140F0B318 = 0;
    qword_140F0B328 = 0LL;
LABEL_10:
    LOBYTE(Pool2) = 1;
    return (char)Pool2;
  }
  dword_140E27740 = 1;
  dword_140E27744 = 1;
  for ( i = 0LL; i != 4; ++i )
  {
    if ( (PspResourceFlags[8 * i] & 2) == 0 )
    {
      PspSystemQuotaBlock[16 * i + 8] = -1LL;
    }
  }
  KeGetCurrentThread()->ApcState.Process[1].SchedulingGroup = (_KSCHEDULING_GROUP *)PspSystemQuotaBlock;
  PspSanitizeResourceLimits((unsigned int *)PspDefaultResourceLimits, 1);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x300uLL, 'tQsP');
  PspQuotaBlockTable = (__int64)Pool2;
  v6 = Pool2;
  if ( Pool2 )
  {
    v7 = 0LL;
    do
    {
      v8 = 3 * v7++;
      v9 = &v6[v8 + 1];
      v6[v8 + 2] = v9;
      *v9 = v9;
      v6[v8] = 0LL;
    }
    while ( v7 != 32 );
    goto LABEL_10;
  }
  return (char)Pool2;
}
