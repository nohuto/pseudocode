/*
 * XREFs of ?GetErrorLocation@CAppSpaceXMLParser@@UEAAJPEAI0@Z @ 0x180311120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSpaceXMLParser::GetErrorLocation(CAppSpaceXMLParser *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r10d
  unsigned int v5; // eax

  v3 = 0;
  v4 = 0;
  if ( !a2 || !a3 )
    v4 = -2147024809;
  if ( *((_DWORD *)this + 14) == -1 || *((_DWORD *)this + 15) == -1 )
    v4 = -2147467259;
  if ( a2 )
  {
    v5 = 0;
    if ( *((int *)this + 14) >= 0 )
      v5 = *((_DWORD *)this + 14);
    *a2 = v5;
  }
  if ( a3 )
  {
    if ( *((int *)this + 15) >= 0 )
      v3 = *((_DWORD *)this + 15);
    *a3 = v3;
  }
  return v4;
}
