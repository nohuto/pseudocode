/*
 * XREFs of ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x18041FB68
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180159B20 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x18041F9E8 (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 * Callees:
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180159DAC (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x18015A270 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFSetTTCIndex(CTTFProps *this)
{
  unsigned int v2; // edi
  unsigned __int8 *v3; // r10
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 v8; // r11

  v2 = -2147467259;
  if ( (unsigned int)CTTFProps::_IsValidAddress(this, *((unsigned __int8 **)this + 3), 16) )
  {
    if ( (((v3[7] | ((v3[6] | ((v3[5] | (v3[4] << 8)) << 8)) << 8)) - 0x10000) & 0xFFFEFFFF) == 0
      && (unsigned int)v4 <= (v3[11] | ((v3[10] | (((v3[8] << 8) | (unsigned int)v3[9]) << 8)) << 8)) - 1 )
    {
      *((_DWORD *)this + 10) = v4;
      if ( (unsigned int)v4 < 0x3FFFFFFF )
      {
        if ( (unsigned int)CTTFProps::_IsValidAddress(this, &v3[4 * v4 + 12], 4) )
        {
          v7 = HIBYTE(*(_DWORD *)(v5 + 4 * v6 + 12)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v5 + 4 * v6 + 12)) | (((unsigned __int8)BYTE1(*(_DWORD *)(v5 + 4 * v6 + 12)) | ((unsigned __int8)*(_DWORD *)(v5 + 4 * v6 + 12) << 8)) << 8)) << 8);
          *((_DWORD *)this + 12) = HIBYTE(*(_DWORD *)(v5 + 4 * v6 + 12)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v5 + 4 * v6 + 12)) | (((unsigned __int8)BYTE1(*(_DWORD *)(v5 + 4 * v6 + 12)) | ((unsigned __int8)*(_DWORD *)(v5 + 4 * v6 + 12) << 8)) << 8)) << 8);
          if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)(v7 + v5 + 4), 2) )
          {
            *((_DWORD *)this + 11) = (16 * (HIBYTE(*(_WORD *)(v8 + 4)) | ((unsigned __int8)*(_WORD *)(v8 + 4) << 8))) | 0xC;
            *((_DWORD *)this + 13) = CTTFProps::_TTFGetOffsetToTable(this, 1330851634, 0LL);
            *((_DWORD *)this + 15) = CTTFProps::_TTFGetOffsetToTable(this, 1851878757, 0LL);
            return 0;
          }
        }
      }
    }
  }
  return v2;
}
