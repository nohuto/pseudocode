/*
 * XREFs of PiSwUnassociateDeviceObject
 * Callers:
 *     PiSwDestroyDeviceObject
 *     PiSwProcessRemove
 * Callees:
 *     PiSwDeviceDereference
 *     PiSwFindPdoAssociation
 *     PiSwPdoAssociationFree
 */

void __fastcall PiSwUnassociateDeviceObject(__int64 a1)
{
  __int64 *v1; // rdi
  void *v2; // rbx
  PVOID *PdoAssociation; // rax
  PVOID *v4; // rcx
  PVOID **v5; // rdx
  PVOID **v6; // rdx
  PVOID **v7; // rcx

  v1 = *(__int64 **)(a1 + 64);
  v2 = (void *)*v1;
  if ( *v1 )
  {
    PdoAssociation = (PVOID *)PiSwFindPdoAssociation(*v1, a1, 0);
    if ( PdoAssociation )
    {
      v4 = (PVOID *)*PdoAssociation;
      if ( *((PVOID **)*PdoAssociation + 1) != PdoAssociation
        || (v5 = (PVOID **)PdoAssociation[1], *v5 != PdoAssociation)
        || (*v5 = v4, v4[1] = v5, v6 = (PVOID **)PdoAssociation[2], v6[1] != PdoAssociation + 2)
        || (v7 = (PVOID **)PdoAssociation[3], *v7 != PdoAssociation + 2) )
      {
        __fastfail(3u);
      }
      *v7 = (PVOID *)v6;
      v6[1] = (PVOID *)v7;
      PiSwPdoAssociationFree(PdoAssociation);
    }
    PiSwDeviceDereference(v2);
    *v1 = 0LL;
  }
}
