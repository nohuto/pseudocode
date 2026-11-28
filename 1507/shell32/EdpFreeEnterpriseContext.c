/*
 * XREFs of EdpFreeEnterpriseContext @ 0x1805D7F88
 * Callers:
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E40B4 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     EdpGetEnterpriseContextByName @ 0x1805D7FF0 (EdpGetEnterpriseContextByName.c)
 * Callees:
 *     <none>
 */

void __fastcall EdpFreeEnterpriseContext(PVOID *lpMem)
{
  PVOID v2; // r8
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    if ( *lpMem )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *lpMem);
    v2 = lpMem[1];
    if ( v2 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
