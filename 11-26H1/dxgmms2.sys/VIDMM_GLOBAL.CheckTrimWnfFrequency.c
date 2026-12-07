/*
 * XREFs of ?CheckTrimWnfFrequency@VIDMM_GLOBAL@@QEAA_NPEBT_LARGE_INTEGER@@PEA_J_JPEAT2@@Z
 * Callers:
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callees:
 *     <none>
 */

char __fastcall VIDMM_GLOBAL::CheckTrimWnfFrequency(
        VIDMM_GLOBAL *this,
        const union _LARGE_INTEGER *a2,
        __int64 *a3,
        LONGLONG a4,
        union _LARGE_INTEGER *a5)
{
  LONGLONG v5; // rax
  LONGLONG QuadPart; // rcx
  LONGLONG v7; // rax
  LONGLONG v9; // rax
  LONGLONG v10; // r9

  if ( *a3 && (v5 = a2->QuadPart - *a3, a4 > v5) )
  {
    if ( a5 )
    {
      QuadPart = a5->QuadPart;
      v7 = v5 - a4;
      if ( a5->QuadPart <= v7 )
      {
        QuadPart = v7;
      }
      a5->QuadPart = QuadPart;
    }
    return 0;
  }
  else
  {
    *a3 = a2->QuadPart;
    if ( a5 )
    {
      v9 = a5->QuadPart;
      v10 = -a4;
      if ( a5->QuadPart <= v10 )
      {
        v9 = v10;
      }
      a5->QuadPart = v9;
    }
    return 1;
  }
}
