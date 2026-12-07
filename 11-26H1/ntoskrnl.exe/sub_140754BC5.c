/*
 * XREFs of sub_140754BC5
 * Callers:
 *     sub_140754AAE
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140754BC5()
{
  __int64 v0; // rbp

  _RAX = 56026LL;
  if ( (KeGetPcr()->Prcb.BpbFeatures.AllFlags & 8) != 0 )
  {
    LOBYTE(_RAX) = 32;
    __asm { incsspq rax }
  }
  _mm_setcsr(*(_DWORD *)(v0 - 84));
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x140754C32LL);
  }
  JUMPOUT(0x140754C6ALL);
}
