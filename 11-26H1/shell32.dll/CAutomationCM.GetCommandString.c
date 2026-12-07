/*
 * XREFs of ?GetCommandString@CAutomationCM@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 */

__int64 __fastcall CAutomationCM::GetCommandString(
        CAutomationCM *this,
        unsigned __int64 a2,
        int a3,
        unsigned int *a4,
        PWSTR pwszDst,
        unsigned int cwchBuf)
{
  if ( !*((_DWORD *)this + 17) )
  {
    return 2147500037LL;
  }
  if ( a3 )
  {
    if ( a3 == 4 && a2 < 2 )
    {
      SHAnsiToUnicode(off_180623AB8[a2], pwszDst, cwchBuf);
      return 0LL;
    }
  }
  else if ( a2 < 2 )
  {
    return StringCchCopyA((char *)pwszDst, cwchBuf, off_180623AB8[a2]);
  }
  return 2147500033LL;
}
