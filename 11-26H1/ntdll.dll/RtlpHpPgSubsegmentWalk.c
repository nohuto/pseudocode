/*
 * XREFs of RtlpHpPgSubsegmentWalk
 * Callers:
 *     RtlpHpSegWalk
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpPgFindBusyDescriptor
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpPgSubsegmentWalk(
        _RTL_SRWLOCK *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        int *a7)
{
  __int64 v7; // rbx
  __int64 BusyDescriptor; // rax
  unsigned int v11; // r9d
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // rcx

  v7 = 0LL;
  if ( a4 == a2 )
  {
    RtlAcquireSRWLockExclusive(a1 + 12);
    BusyDescriptor = RtlpHpPgFindBusyDescriptor((__int64)a1, a2);
    if ( BusyDescriptor )
    {
      v11 = *(unsigned __int8 *)(BusyDescriptor + 25);
      v12 = 16 * (unsigned int)*(unsigned __int8 *)(BusyDescriptor + 26);
      v13 = *(unsigned __int8 *)(BusyDescriptor + 24) >> 7;
      *a5 = (unsigned int)(*(_DWORD *)(BusyDescriptor + 40) - 0x2000)
          - (unsigned __int64)(*(_BYTE *)(BusyDescriptor + 24) & 0x7F)
          - ((unsigned __int64)*(unsigned __int8 *)(BusyDescriptor + 25) >> 4)
          - v12;
      *a7 = v13;
      v14 = v12 | (v11 >> 4);
      if ( (v11 & 1) == 0 )
      {
        v14 = v11 >> 4;
      }
      *a6 = v14;
      v15 = 4096LL;
      if ( (*(_BYTE *)(BusyDescriptor + 25) & 1) == 0 )
      {
        v15 = (16LL * *(unsigned __int8 *)(BusyDescriptor + 26)) | 0x1000;
      }
      v7 = v15 + *(_QWORD *)(BusyDescriptor + 32);
    }
    RtlReleaseSRWLockExclusive(a1 + 12);
  }
  return v7;
}
