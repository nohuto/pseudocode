/*
 * XREFs of ?GetLayoutProperties@CCommonLayoutDefinition@@UEAAJPEAW4LAYOUTPROPERTYFLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonLayoutDefinition::GetLayoutProperties(
        CCommonLayoutDefinition *this,
        enum LAYOUTPROPERTYFLAGS *a2)
{
  __int64 i; // r8

  *(_DWORD *)a2 = 0;
  for ( i = 0LL; (unsigned int)i < 0xE; i = (unsigned int)(i + 1) )
  {
    if ( dword_180648640[3 * i] == *((_DWORD *)this + 3) )
    {
      if ( dword_180648640[3 * i + 2] )
      {
        *(_DWORD *)a2 = 1;
      }
      return 0LL;
    }
  }
  return 0LL;
}
