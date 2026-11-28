/*
 * XREFs of ?IsRestricted@CShellDispatch@@UEAAJPEAG0PEAJ@Z @ 0x18054C9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::IsRestricted(
        CShellDispatch *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int *a4)
{
  unsigned int v4; // ebx

  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = 0;
    if ( a4 )
      *a4 = SHGetRestriction(0LL, a2, a3);
  }
  return v4;
}
