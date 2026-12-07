/*
 * XREFs of EtwGetProviderIdFromHandle
 * Callers:
 *     EtwWriteEndScenario
 *     EtwWriteStartScenario
 *     WdiDispatchControl
 * Callees:
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall EtwGetProviderIdFromHandle(ULONG_PTR *a1, char a2, _OWORD *a3)
{
  NTSTATUS v5; // edi
  PVOID v6; // rcx
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 )
  {
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(a1, 0x800u, EtwpRegistrationObjectType, 1, &Object, 0LL);
    if ( v5 >= 0 )
    {
      v6 = Object;
      *a3 = *(_OWORD *)(*((_QWORD *)Object + 4) + 40LL);
      ObfDereferenceObjectWithTag(v6, 'tlfD');
    }
    return (unsigned int)v5;
  }
  if ( a1 && EtwpReferenceGuidEntry(a1[4]) )
  {
    v5 = 0;
    *a3 = *(_OWORD *)(a1[4] + 40);
    EtwpUnreferenceGuidEntry((_QWORD *)a1[4]);
    return (unsigned int)v5;
  }
  return 3221225480LL;
}
