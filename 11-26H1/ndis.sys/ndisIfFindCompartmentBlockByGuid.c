/*
 * XREFs of ?ndisIfFindCompartmentBlockByGuid@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_GUID@@@Z
 * Callers:
 *     ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     ?ndisNsiGetCompartmentIdForGuid@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ndisConvertIdentifierForCompartment
 *     ndisIfCreateCompartment
 *     NdisMSetInterfaceCompartment
 * Callees:
 *     <none>
 */

struct _NDIS_IF_COMPARTMENT_BLOCK *__fastcall ndisIfFindCompartmentBlockByGuid(const struct _GUID *a1)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *i; // rdx
  __int64 v2; // rax

  for ( i = qword_140124A60;
        i != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140124A60;
        i = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)i )
  {
    v2 = *((_QWORD *)i + 143) - *(_QWORD *)&a1->Data1;
    if ( !v2 )
    {
      v2 = *((_QWORD *)i + 144) - *(_QWORD *)a1->Data4;
    }
    if ( !v2 )
    {
      return i;
    }
  }
  return 0LL;
}
