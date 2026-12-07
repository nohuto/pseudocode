/*
 * XREFs of PciCxlDestroyDevice
 * Callers:
 *     PciDestroyDevice
 * Callees:
 *     PciCxlUnmapComponentRegisters
 */

void __fastcall PciCxlDestroyDevice(__int64 a1)
{
  void *v1; // rdi
  __int64 v3; // rax

  if ( a1 )
  {
    v1 = *(void **)(a1 + 2384);
    if ( v1 )
    {
      v3 = *(_QWORD *)(a1 + 136);
      if ( v3 )
      {
        if ( *(_BYTE *)(v3 + 76) )
        {
          PciCxlUnmapComponentRegisters(a1);
          ExFreePoolWithTag(v1, 'BicP');
          *(_QWORD *)(a1 + 2384) = 0LL;
        }
      }
    }
  }
}
