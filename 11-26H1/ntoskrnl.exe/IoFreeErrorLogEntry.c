/*
 * XREFs of IoFreeErrorLogEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __stdcall IoFreeErrorLogEntry(PVOID ElEntry)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)ElEntry - 3);
  if ( v2 )
  {
    ObfDereferenceObjectWithTag(v2, 'tlfD');
  }
  v3 = (void *)*((_QWORD *)ElEntry - 2);
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'tlfD');
  }
  _InterlockedAdd(&IopErrorLogAllocation, -*((unsigned __int16 *)ElEntry - 23));
  ExFreePoolWithTag((char *)ElEntry - 48, 0);
}
