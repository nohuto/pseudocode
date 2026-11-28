/*
 * XREFs of SrpDeleteEnterpriseId @ 0x140031364
 * Callers:
 *     GetEnterpriseContext @ 0x140030CDC (GetEnterpriseContext.c)
 *     EfsRefreshCache @ 0x1401F08D0 (EfsRefreshCache.c)
 *     EfsFilePostCreate @ 0x1401F0AA0 (EfsFilePostCreate.c)
 *     EfsOpenEncryptOnCloseFile @ 0x14020C8C0 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 *     EEL_FreeProcessInfo @ 0x14024A34C (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
