/*
 * XREFs of VrpJobContextDelete
 * Callers:
 *     <none>
 * Callees:
 *     VrpCleanupNamespace
 *     VrpDecrementSiloCount
 */

void __fastcall VrpJobContextDelete(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  if ( !*(_DWORD *)(a1 + 84) )
  {
    VrpCleanupNamespace(a1);
  }
  if ( *(_DWORD *)(a1 + 88) )
  {
    VrpDecrementSiloCount(a1, a2, a3, a4);
  }
}
