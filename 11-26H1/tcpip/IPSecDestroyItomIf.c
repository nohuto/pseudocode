/*
 * XREFs of IPSecDestroyItomIf @ 0x14019D110
 * Callers:
 *     IPSecPauseOffloadOnInterface @ 0x140118BE4 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x140118D08 (IPSecResumeOffloadOnInterface.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x14011E718 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1401A0A64 (IPSecDeRefNlInterface.c)
 */

__int64 __fastcall IPSecDestroyItomIf(PVOID *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi

  v2 = *((_QWORD *)*a1 + 9);
  v3 = *((_QWORD *)*a1 + 8);
  if ( v2 )
  {
    IPSecDeRefNlInterface(v2, 41LL);
    *((_QWORD *)*a1 + 9) = 0LL;
  }
  if ( v3 )
  {
    IPSecDeRefNlInterface(v3, 0LL);
    *((_QWORD *)*a1 + 8) = 0LL;
  }
  return WfpNamedPoolFree(0x4D6F7449u, a1);
}
