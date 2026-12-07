/*
 * XREFs of ?bSecureBits@@YAHPEAXKPEAPEAX@Z
 * Callers:
 *     NtGdiEngCreatePalette
 * Callees:
 *     <none>
 */

__int64 __fastcall bSecureBits(__int64 a1, unsigned int a2, void **a3)
{
  unsigned int v5; // edi
  void *v7; // rax

  v5 = 1;
  *a3 = 0LL;
  if ( a1 )
  {
    GreProbeForReadFromUntrustedVa(a1, a2, 1LL);
    v7 = (void *)GrepSecureVirtualMemory(a1, a2, 2LL);
    *a3 = v7;
    return v7 != 0LL;
  }
  return v5;
}
