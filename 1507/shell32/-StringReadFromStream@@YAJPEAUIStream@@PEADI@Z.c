/*
 * XREFs of ?StringReadFromStream@@YAJPEAUIStream@@PEADI@Z @ 0x18042461C
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180424D78 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall StringReadFromStream(struct IStream *a1, char *a2)
{
  int v4; // esi

  v4 = 0;
  while ( 1 )
  {
    *a2 = 0;
    ((void (__fastcall *)(struct IStream *, char *, __int64))a1->lpVtbl->Read)(a1, a2, 1LL);
    if ( !*a2 )
      break;
    ++a2;
    if ( (unsigned int)++v4 >= 0x104 )
    {
      *(a2 - 1) = 0;
      return 0LL;
    }
  }
  return 0LL;
}
