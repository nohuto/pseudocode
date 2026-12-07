/*
 * XREFs of sub_140748964
 * Callers:
 *     sub_14074884D
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140748964()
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
    JUMPOUT(0x1407489C4LL);
  }
  JUMPOUT(0x140748A09LL);
}
