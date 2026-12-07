/*
 * XREFs of ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z
 * Callees:
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z
 */

__int64 __fastcall CTTFProps::_GetNameTable(
        CTTFProps *this,
        const struct CTTFProps::TTF_PARTIALNAMETABLE **a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v8; // edi
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // rbx
  int v11; // esi
  unsigned int v12; // r8d
  unsigned int v13; // eax

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  v8 = -2147467259;
  v9 = (unsigned __int8 *)CTTFProps::_TTFGetSfntFragment(this, *((_DWORD *)this + 15), 6u);
  v10 = v9;
  if ( v9 )
  {
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, v9, 18) )
    {
      if ( !(HIBYTE(*(_WORD *)v10) | (unsigned __int16)((unsigned __int8)*(_WORD *)v10 << 8)) )
      {
        v11 = (unsigned __int16)(HIBYTE(*((_WORD *)v10 + 1)) | ((unsigned __int8)*((_WORD *)v10 + 1) << 8));
        if ( CTTFProps::_TTFGetSfntFragment(this, *((_DWORD *)this + 15), 12 * v11 + 6) )
        {
          v13 = (unsigned __int16)(HIBYTE(*((_WORD *)v10 + 2)) | ((unsigned __int8)*((_WORD *)v10 + 2) << 8));
          if ( v12 <= v13 )
          {
            *a2 = (const struct CTTFProps::TTF_PARTIALNAMETABLE *)v10;
            v8 = 0;
            *a3 = v11;
            *a4 = v13;
          }
        }
      }
    }
  }
  return v8;
}
