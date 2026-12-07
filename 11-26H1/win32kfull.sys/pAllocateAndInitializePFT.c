/*
 * XREFs of ?pAllocateAndInitializePFT@@YAPEAVPFT@@I@Z
 * Callers:
 *     ?bInitPrivatePFT@@YAHXZ
 *     bInitFontTables
 * Callees:
 *     PALLOCMEM
 */

struct PFT *__fastcall pAllocateAndInitializePFT(int a1)
{
  struct PFT *result; // rax

  result = (struct PFT *)PALLOCMEM(8 * a1 + 40, 1952870471LL);
  if ( result )
  {
    *((_DWORD *)result + 6) = a1;
    *(_QWORD *)((char *)result + 28) = 0LL;
  }
  return result;
}
