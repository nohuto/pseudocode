/*
 * XREFs of ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z
 * Callers:
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z
 * Callees:
 *     ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z
 */

__int64 __fastcall CTTFProps::_TTFGetSfntFragment(CTTFProps *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r11
  unsigned int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // r10
  unsigned __int64 v7; // rcx

  v3 = 0LL;
  if ( *((_DWORD *)this + 9) && a2 < *((_DWORD *)this + 11) )
  {
    if ( a2 + *((_DWORD *)this + 12) < a2 )
    {
      return v3;
    }
    v4 = a2 + *((_DWORD *)this + 12);
  }
  else
  {
    v4 = a2;
  }
  v5 = v4;
  if ( CTTFProps::_IsValidOffset(this, v4, a3) )
  {
    v7 = *(_QWORD *)(v6 + 24);
    if ( v5 + v7 >= v7 )
    {
      return v5 + v7;
    }
  }
  return v3;
}
