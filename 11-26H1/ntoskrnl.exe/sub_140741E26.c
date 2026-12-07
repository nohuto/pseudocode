/*
 * XREFs of sub_140741E26
 * Callers:
 *     sub_140741D0F
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140741E26()
{
  __int64 v0; // rbp

  _RAX = 56026LL;
  if ( (__readgsbyte(0x91Cu) & 8) != 0 )
  {
    LOBYTE(_RAX) = 32;
    __asm { incsspq rax }
  }
  _mm_setcsr(*(_DWORD *)(v0 - 84));
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x140741E86LL);
  }
  JUMPOUT(0x140741ECBLL);
}
