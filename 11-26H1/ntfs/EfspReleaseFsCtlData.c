/*
 * XREFs of EfspReleaseFsCtlData @ 0x140242A9C
 * Callers:
 *     EfsDeleteContextOnError @ 0x140118A10 (EfsDeleteContextOnError.c)
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

void __fastcall EfspReleaseFsCtlData(__int64 a1)
{
  unsigned int *v2; // rax
  __int64 v3; // rcx
  _BYTE *i; // rax

  if ( *(_QWORD *)(a1 + 32) )
  {
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v2 = *(unsigned int **)(a1 + 24);
      v3 = *v2;
      for ( i = v2 + 14; v3; --v3 )
        *i++ = 0;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
  }
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
}
