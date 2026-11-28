/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C004C144
 * Callers:
 *     GetEnterpriseContext @ 0x1C004BF14 (GetEnterpriseContext.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C00FA610 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C00FA6C8 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C01E6B10 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C01E8C44 (EfsRefreshCache.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
