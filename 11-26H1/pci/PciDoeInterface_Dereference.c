/*
 * XREFs of PciDoeInterface_Dereference @ 0x140030A20
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeLockInstances @ 0x14007A6E8 (PciDoeLockInstances.c)
 *     PciDoeUnlockInstances @ 0x14007AF18 (PciDoeUnlockInstances.c)
 *     PciDoeClearRequestQueue @ 0x14007B680 (PciDoeClearRequestQueue.c)
 *     PciDoeClearResponseQueue @ 0x14007B6F8 (PciDoeClearResponseQueue.c)
 */

__int64 __fastcall PciDoeInterface_Dereference(int *P)
{
  __int64 v1; // rax
  __int64 v3; // rdi

  v1 = P[6];
  v3 = *((_QWORD *)P + 2);
  if ( (int)v1 < 1 )
    __fastfail(0xEu);
  if ( (unsigned __int64)(v1 - 1 + 0x80000000LL) > 0xFFFFFFFF )
  {
    P[6] = -1;
    __fastfail(0xEu);
  }
  P[6] = v1 - 1;
  if ( (_DWORD)v1 == 1 )
  {
    PciDoeLockInstances(v3);
    PciDoeClearRequestQueue(v3, P, 3221225558LL);
    PciDoeClearResponseQueue(v3, P);
    PciDoeUnlockInstances(v3);
    *((_QWORD *)P + 2) = 0LL;
    ExFreePoolWithTag(P, 0x42696350u);
  }
  return 0LL;
}
