/*
 * XREFs of IppCleanupCompartmentManager @ 0x1C0163AE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppRemoveCompartment @ 0x1C0163BC0 (IppRemoveCompartment.c)
 */

void __fastcall IppCleanupCompartmentManager(__int64 a1)
{
  unsigned int i; // edi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  for ( i = 0; i < *(_DWORD *)(a1 + 17916); ++i )
  {
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 17920) + 16LL * i);
    while ( 1 )
    {
      v4 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 == v3 )
        break;
      IppRemoveCompartment(v4 - 3);
      IppDereferenceCompartment((__int64)(v4 - 3));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 17920), 0);
}
