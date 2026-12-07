/*
 * XREFs of KiGetTbLeafInfo
 * Callers:
 *     KeGetTbSize
 * Callees:
 *     <none>
 */

__int64 KiGetTbLeafInfo()
{
  unsigned int v0; // edi
  __int64 v1; // r11
  unsigned int v2; // r10d
  unsigned int v8; // esi
  char v14; // r9
  int v15; // ebp
  unsigned int v16; // edx
  __int64 v17; // rcx

  v0 = 1;
  v1 = 0LL;
  v2 = 0;
  _RAX = 24LL;
  __asm { cpuid }
  v8 = _RAX;
  do
  {
    _RAX = 24LL;
    __asm { cpuid }
    v14 = _RDX;
    v15 = _RCX;
    if ( (unsigned int)_RAX | (unsigned int)_RBX | (unsigned int)_RCX | (unsigned int)_RDX )
    {
      v16 = (unsigned __int8)_RDX >> 5;
      if ( v16 >= v0 && (_RBX & 1) != 0 && (((v14 & 0x1F) - 1) & 0xFFFFFFFD) == 0 )
      {
        v17 = 0LL;
        if ( v16 <= v0 )
        {
          v17 = v1;
        }
        v1 = v17 + v15 * WORD1(_RBX);
        if ( v16 <= v0 )
        {
          v16 = v0;
        }
        v0 = v16;
      }
    }
    ++v2;
  }
  while ( v2 <= v8 );
  return v1;
}
