/*
 * XREFs of PopPromoteActionFlag
 * Callers:
 *     PopExecutePowerAction
 * Callees:
 *     <none>
 */

__int64 __fastcall PopPromoteActionFlag(_BYTE *a1, char a2, int a3, char a4, unsigned int a5)
{
  __int64 result; // rax
  int v6; // r8d
  char v7; // r9

  result = a5;
  v6 = a5 & a3;
  if ( !a4 )
  {
    if ( v6 || (dword_140F1112C & a5) == 0 )
    {
      return result;
    }
    result = ~a5;
    dword_140F1112C &= result;
LABEL_10:
    *a1 |= a2;
    return result;
  }
  v7 = 0;
  if ( v6 )
  {
    if ( (dword_140F1112C & a5) == 0 )
    {
      v7 = 1;
      dword_140F1112C |= a5;
    }
  }
  if ( v7 )
  {
    goto LABEL_10;
  }
  return result;
}
