/*
 * XREFs of PciUpdateNumaCurrentProcessorGroupZero @ 0x1400AAA88
 * Callers:
 *     PciGetMessageAffinityMask @ 0x140084A8C (PciGetMessageAffinityMask.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PciUpdateNumaCurrentProcessorGroupZero(unsigned int a1)
{
  char *v1; // rdi
  __int64 v2; // rbx
  _QWORD *v3; // rdx
  __int64 v4; // rax
  ULONG FirstSetRightGroupAffinity; // eax
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF

  v1 = (char *)PciNumaNodes;
  v2 = 32LL * a1;
  v7 = 0LL;
  v3 = *(_QWORD **)((char *)PciNumaNodes + v2 + 16);
  v4 = ~(2 * (1LL << *((_BYTE *)PciNumaNodes + v2 + 6)) - 1) & *v3;
  *((_QWORD *)&v7 + 1) = v3[1];
  *(_QWORD *)&v7 = v4;
  if ( !v4 )
    *(_QWORD *)&v7 = *v3;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(&v7);
  return KeGetProcessorNumberFromIndex(FirstSetRightGroupAffinity, (PPROCESSOR_NUMBER)&v1[v2 + 4]);
}
