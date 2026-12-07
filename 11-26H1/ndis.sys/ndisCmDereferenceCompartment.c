/*
 * XREFs of ?ndisCmDereferenceCompartment@@YAXPEAX@Z
 * Callers:
 *     ?NdisSetJobObjectCompartmentId@@YAJPEAU_EJOB@@I@Z
 * Callees:
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 */

void __fastcall ndisCmDereferenceCompartment(_DWORD *a1)
{
  ndisIfDereferenceCompartmentForUser(a1);
}
