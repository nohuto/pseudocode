/*
 * XREFs of ?RtlLongLongMult@@YAJ_J0PEA_J@Z
 * Callers:
 *     I_MinAsn1MultiplyAndDivide
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLongLongMult(__int64 a1, __int64 a2, __int64 *a3)
{
  __int128 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 result; // rax

  v3 = a1 * (__int128)a2;
  v4 = -1LL;
  v5 = v3;
  if ( (__int64)v3 >= 0 )
  {
    if ( !*((_QWORD *)&v3 + 1) )
    {
      goto LABEL_3;
    }
LABEL_6:
    result = 3221225621LL;
    goto LABEL_4;
  }
  if ( *((_QWORD *)&v3 + 1) != -1LL )
  {
    goto LABEL_6;
  }
LABEL_3:
  result = 0LL;
  v4 = v5;
LABEL_4:
  *a3 = v4;
  return result;
}
