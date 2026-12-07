/*
 * XREFs of sub_14074774B
 * Callers:
 *     sub_140747634
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_14074774B()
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
    JUMPOUT(0x1407477ABLL);
  }
  JUMPOUT(0x1407477F0LL);
}
