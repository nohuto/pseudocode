/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180159DAC
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180159B20 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x18041FB68 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x18015A1F0 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x18015A270 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, int a2, unsigned int *a3)
{
  unsigned __int8 v3; // bp
  unsigned __int8 *v6; // rax
  unsigned __int8 *v7; // rdi
  unsigned __int16 v8; // si
  int v9; // ebp
  unsigned __int16 i; // r11
  __int64 v11; // r10
  __int16 v12; // r11

  v3 = a2;
  v6 = (unsigned __int8 *)CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v7 = v6;
  if ( v6 )
  {
    v8 = HIBYTE(*((_WORD *)v6 + 2)) | ((unsigned __int8)*((_WORD *)v6 + 2) << 8);
    if ( CTTFProps::_TTFGetSfntFragment(this, 0, (16 * v8) | 0xCu) )
    {
      v9 = HIBYTE(a2) | ((BYTE2(a2) | ((BYTE1(a2) | (v3 << 8)) << 8)) << 8);
      for ( i = 0; i < v8; i = v12 + 1 )
      {
        if ( (unsigned int)CTTFProps::_IsValidAddress(this, &v7[(16LL * i) | 0xC], 0x10u)
          && *(_DWORD *)&v7[v11 + 12] == v9 )
        {
          if ( a3 )
            *a3 = HIBYTE(*(_DWORD *)&v7[v11 + 24]) | (((unsigned __int8)BYTE2(*(_DWORD *)&v7[v11 + 24]) | (((unsigned __int8)BYTE1(*(_DWORD *)&v7[v11 + 24]) | ((unsigned __int8)*(_DWORD *)&v7[v11 + 24] << 8)) << 8)) << 8);
          return HIBYTE(*(_DWORD *)&v7[v11 + 20]) | (((unsigned __int8)BYTE2(*(_DWORD *)&v7[v11 + 20]) | ((((unsigned __int8)*(_DWORD *)&v7[v11 + 20] << 8) | (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)&v7[v11 + 20])) << 8)) << 8);
        }
      }
    }
  }
  if ( a3 )
    *a3 = 0;
  return 0LL;
}
