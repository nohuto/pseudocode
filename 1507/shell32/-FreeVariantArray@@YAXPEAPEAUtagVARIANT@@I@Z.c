/*
 * XREFs of ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x180265A10
 * Callers:
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180265E48 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?_GetFileAttributes@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266388 (-_GetFileAttributes@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266688 (-_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeVariantArray(HLOCAL *a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi

  if ( *a1 )
  {
    if ( a2 )
    {
      v3 = 0LL;
      v4 = a2;
      do
      {
        VariantClear((VARIANTARG *)((char *)*a1 + v3));
        v3 += 24LL;
        --v4;
      }
      while ( v4 );
    }
    LocalFree(*a1);
    *a1 = 0LL;
  }
}
