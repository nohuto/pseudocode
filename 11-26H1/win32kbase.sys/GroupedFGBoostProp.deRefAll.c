/*
 * XREFs of ?deRefAll@GroupedFGBoostProp@@AEAAXXZ
 * Callers:
 *     ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 *     ?Delete@GroupedFGBoostProp@@UEAAXXZ
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall GroupedFGBoostProp::deRefAll(GroupedFGBoostProp *this)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
  {
    ObfDereferenceObject(*(PVOID *)(*((_QWORD *)this + 4) + 8 * i));
  }
}
