/*
 * XREFs of PiSwFreePdoAssociationsList
 * Callers:
 *     PiSwDeviceFree
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiSwLock
 *     PiSwPdoAssociationFree
 */

void __fastcall PiSwFreePdoAssociationsList(PVOID **a1)
{
  PVOID *v2; // rbx
  PVOID *v3; // rax
  PVOID **v4; // rdx
  PVOID **v5; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == (PVOID *)a1 )
    {
      break;
    }
    if ( v2[1] != a1
      || (v3 = (PVOID *)*v2, *((PVOID **)*v2 + 1) != v2)
      || (*a1 = v3, v3[1] = a1, PiSwLock(), v4 = (PVOID **)v2[2], v4[1] != v2 + 2)
      || (v5 = (PVOID **)v2[3], *v5 != v2 + 2) )
    {
      __fastfail(3u);
    }
    *v5 = (PVOID *)v4;
    v4[1] = (PVOID *)v5;
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
    PiSwPdoAssociationFree(v2);
  }
}
