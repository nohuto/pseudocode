/*
 * XREFs of PciCxlDestroyDevice @ 0x140077A44
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 * Callees:
 *     PciCxlUnmapComponentRegisters @ 0x140077E40 (PciCxlUnmapComponentRegisters.c)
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
          PciCxlUnmapComponentRegisters();
          ExFreePoolWithTag(v1, 0x42696350u);
          *(_QWORD *)(a1 + 2384) = 0LL;
        }
      }
    }
  }
}
