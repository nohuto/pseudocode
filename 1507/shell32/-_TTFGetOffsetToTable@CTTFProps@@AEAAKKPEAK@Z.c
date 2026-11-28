/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180115BEC
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180115F80 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x18035D7EC (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x180115A90 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1801162C4 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, __int64 a2, unsigned int *a3)
{
  __int64 v5; // rax
  __int64 v6; // r14
  unsigned __int16 v7; // si
  unsigned __int16 v8; // r11
  __int64 v9; // rdi
  int v10; // r10d
  __int16 v11; // r11

  v5 = CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v6 = v5;
  if ( v5
    && (v7 = (unsigned __int8)HIBYTE(*(_WORD *)(v5 + 4)) | ((unsigned __int8)*(_WORD *)(v5 + 4) << 8),
        CTTFProps::_TTFGetSfntFragment(this, 0, 16 * (unsigned int)v7 + 12))
    && (v8 = 0, v7) )
  {
    while ( 1 )
    {
      v9 = v6 + 16LL * v8;
      if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)(v9 + 12), 0x10u) )
      {
        if ( *(_DWORD *)(v9 + 12) == v10 )
          break;
      }
      v8 = v11 + 1;
      if ( v8 >= v7 )
        goto LABEL_11;
    }
    if ( a3 )
      *a3 = (unsigned __int8)HIBYTE(*(_DWORD *)(v9 + 24)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v9 + 24)) | (((unsigned __int8)BYTE1(*(_DWORD *)(v9 + 24)) | ((unsigned __int8)*(_DWORD *)(v9 + 24) << 8)) << 8)) << 8);
    return (unsigned __int8)HIBYTE(*(_DWORD *)(v9 + 20)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v9 + 20)) | (((unsigned __int8)BYTE1(*(_DWORD *)(v9 + 20)) | ((unsigned __int8)*(_DWORD *)(v9 + 20) << 8)) << 8)) << 8);
  }
  else
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
