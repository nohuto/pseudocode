/*
 * XREFs of PspCheckForInvalidAccessByProtection
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     <none>
 */

bool __fastcall PspCheckForInvalidAccessByProtection(char a1, unsigned __int8 a2, unsigned __int8 a3)
{
  bool result; // al
  int v4; // eax

  result = 0;
  if ( a1 )
  {
    if ( (a3 & 7) != 0 )
    {
      if ( (unsigned __int8)(a2 & 7) < (unsigned __int8)(a3 & 7) )
      {
        return 1;
      }
      v4 = *((_DWORD *)&RtlProtectedAccess + 3 * ((unsigned __int64)a2 >> 4));
      if ( !_bittest(&v4, a3 >> 4) )
      {
        return 1;
      }
    }
  }
  return result;
}
