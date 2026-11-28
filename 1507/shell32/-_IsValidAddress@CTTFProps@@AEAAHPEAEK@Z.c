/*
 * XREFs of ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1801162C4
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180115768 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x180115ADC (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180115BEC (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x18035D7EC (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTTFProps::_IsValidAddress(CTTFProps *this, unsigned __int8 *a2, int a3)
{
  unsigned int v3; // r9d
  unsigned __int8 *v4; // rdx
  unsigned __int64 v5; // r8

  v3 = 0;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) )
  {
    v4 = &a2[-*((_QWORD *)this + 3)];
    v5 = (unsigned __int64)&v4[a3];
    if ( v5 >= (unsigned __int64)v4 )
      return v5 <= *((unsigned int *)this + 8);
  }
  return v3;
}
