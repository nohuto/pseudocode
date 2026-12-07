/*
 * XREFs of ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z
 * Callees:
 *     <none>
 */

void __fastcall FreeVariantArray(HLOCAL *a1, unsigned int a2)
{
  __int64 i; // rdi

  if ( *a1 )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      VariantClear((VARIANTARG *)*a1 + i);
    }
    LocalFree(*a1);
    *a1 = 0LL;
  }
}
