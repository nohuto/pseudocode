/*
 * XREFs of ?ndisCmAssignCompartmentHandleToCmState@@YAXPEAU_NDIS_CM_STATE@@PEAX@Z
 * Callers:
 *     ?NdisSetJobObjectCompartmentId@@YAJPEAU_EJOB@@I@Z
 *     ndisCmSetThreadState
 * Callees:
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 */

void __fastcall ndisCmAssignCompartmentHandleToCmState(struct _NDIS_CM_STATE *a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_DWORD *)*((_QWORD *)a1 + 1);
  if ( a2 != v4 )
  {
    if ( v4 )
    {
      ndisIfDereferenceCompartmentForUser(v4);
    }
    *((_QWORD *)a1 + 1) = a2;
    if ( a2 )
    {
      v5 = a2;
      ndisIfReferenceCompartmentForUser(0LL, 0, (struct _NDIS_IF_COMPARTMENT_BLOCK **)&v5);
    }
  }
}
