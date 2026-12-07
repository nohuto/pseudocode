/*
 * XREFs of MiInitializeMdlPfn
 * Callers:
 *     MiInitializeMdlSinglePage
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 * Callees:
 *     MiInitializeAwePfn
 *     MiInitializeMdlPfnSecureState
 *     MiSetPfnContainingFrame
 */

__int64 __fastcall MiInitializeMdlPfn(__int64 a1, int a2)
{
  int v4; // edx
  __int64 result; // rax

  if ( (a2 & 0x100) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 34) & 7) != 5 )
    {
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
    }
    *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 24) & 0xC000000000000000uLL | 1;
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFFF0000 | 2;
    if ( a2 < 0 )
    {
      MiInitializeAwePfn(a1);
    }
    else
    {
      MiSetPfnContainingFrame(a1, 0x3FFFFFFFFELL);
      MiInitializeMdlPfnSecureState(a1, a2);
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x60000;
    }
  }
  *(_BYTE *)(a1 + 35) &= 0xF8u;
  v4 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = 0;
  result = *(unsigned int *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = v4 & 0xF8000000 ^ (result ^ v4 & 0xF8000000) & 0xE7FFFFFF;
  return result;
}
