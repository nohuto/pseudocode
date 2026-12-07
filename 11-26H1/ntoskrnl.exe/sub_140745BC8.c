/*
 * XREFs of sub_140745BC8
 * Callers:
 *     sub_140745AB1
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_140745BC8()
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
    JUMPOUT(0x140745C28LL);
  }
  JUMPOUT(0x140745C6DLL);
}
