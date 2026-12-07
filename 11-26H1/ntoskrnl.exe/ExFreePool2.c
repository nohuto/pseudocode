/*
 * XREFs of ExFreePool2
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void ExFreePool2(PVOID P, ULONG Tag, PCPOOL_EXTENDED_PARAMETER ExtendedParameters, ULONG ExtendedParametersCount)
{
  ULONG i; // ecx
  const POOL_EXTENDED_PARAMETER *v7; // rdx
  ULONG_PTR BugCheckParameter4; // rax
  ULONG64 Reserved2; // rax
  ULONG_PTR v10; // r10

  if ( ExtendedParametersCount )
  {
    for ( i = 0; i < ExtendedParametersCount; ++i )
    {
      v7 = &ExtendedParameters[i];
      BugCheckParameter4 = (unsigned __int8)*(_QWORD *)&v7->0;
      if ( BugCheckParameter4 != 2 )
      {
        KeBugCheckEx(0xC2u, 0xA0uLL, (ULONG_PTR)P, (ULONG_PTR)ExtendedParameters, BugCheckParameter4);
      }
      Reserved2 = v7->Reserved2;
      v10 = *(_QWORD *)(Reserved2 + 8);
      if ( v10 || *(_DWORD *)(Reserved2 + 24) || ExtendedParametersCount != 1 )
      {
        KeBugCheckEx(0xC2u, 0xA1uLL, (ULONG_PTR)&ExtendedParameters[i], v10, *(unsigned int *)(Reserved2 + 24));
      }
    }
    KeBugCheckEx(0xC2u, 0xA3uLL, (ULONG_PTR)P, (ULONG_PTR)ExtendedParameters, ExtendedParametersCount);
  }
  ExFreePoolWithTag(P, 0);
}
