/*
 * XREFs of sub_140752C0D
 * Callers:
 *     sub_140752AF6
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140752C0D()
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
    JUMPOUT(0x140752C6DLL);
  }
  JUMPOUT(0x140752CB2LL);
}
