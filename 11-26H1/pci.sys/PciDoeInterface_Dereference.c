/*
 * XREFs of PciDoeInterface_Dereference
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeClearRequestQueue
 *     PciDoeClearResponseQueue
 *     PciDoeLockInstances
 *     PciDoeUnlockInstances
 */

__int64 __fastcall PciDoeInterface_Dereference(_QWORD *P)
{
  __int64 v1; // rax
  __int64 v3; // rdi

  v1 = *((int *)P + 6);
  v3 = P[2];
  if ( (int)v1 < 1 )
  {
    __fastfail(0xEu);
  }
  if ( (unsigned __int64)(v1 - 1 + 0x80000000LL) > 0xFFFFFFFF )
  {
    *((_DWORD *)P + 6) = -1;
    __fastfail(0xEu);
  }
  *((_DWORD *)P + 6) = v1 - 1;
  if ( (_DWORD)v1 == 1 )
  {
    PciDoeLockInstances(v3);
    PciDoeClearRequestQueue(v3, P, -1073741738);
    PciDoeClearResponseQueue(v3, P);
    PciDoeUnlockInstances(v3);
    P[2] = 0LL;
    ExFreePoolWithTag(P, 'BicP');
  }
  return 0LL;
}
