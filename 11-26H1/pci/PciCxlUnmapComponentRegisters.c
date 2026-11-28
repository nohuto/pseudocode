/*
 * XREFs of PciCxlUnmapComponentRegisters @ 0x140077E40
 * Callers:
 *     PciCxlDestroyDevice @ 0x140077A44 (PciCxlDestroyDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCxlUnmapComponentRegisters(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 v3; // rax
  void *v4; // rcx

  v1 = 0;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 2384);
    if ( v2 && (v3 = *(_QWORD *)(a1 + 136)) != 0 && *(_BYTE *)(v3 + 76) && *(_WORD *)(v2 + 4) )
    {
      v4 = *(void **)(v2 + 24);
      if ( v4 )
      {
        MmUnmapIoSpace(v4, 0x10000uLL);
        *(_QWORD *)(v2 + 24) = 0LL;
      }
    }
    else
    {
      return (unsigned int)-1073741127;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
