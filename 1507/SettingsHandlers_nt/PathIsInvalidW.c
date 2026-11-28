/*
 * XREFs of PathIsInvalidW @ 0x1801ECD74
 * Callers:
 *     ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x18018C884 (-_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?PathSectionIsInvalid@@YAHPEBG@Z @ 0x1801ECC6C (-PathSectionIsInvalid@@YAHPEBG@Z.c)
 */

__int64 __fastcall PathIsInvalidW(const WCHAR *a1)
{
  WCHAR *v1; // rbx

  v1 = (WCHAR *)a1;
  if ( PathIsUNCW(a1) )
    v1 = PathSkipRootW(v1);
  if ( v1 )
  {
    do
    {
      if ( (unsigned int)PathSectionIsInvalid((char *)v1) )
        return 1LL;
      while ( *v1 )
      {
        if ( *v1 == 92 )
          goto LABEL_10;
        ++v1;
      }
      while ( *v1 == 92 )
LABEL_10:
        ++v1;
    }
    while ( *v1 );
  }
  return 0LL;
}
