/*
 * XREFs of ?InternalRelease@?$ComPtr@UIRecycleBinManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D294
 * Callers:
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x18002DBB0 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800351F0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IRecycleBinManager>::InternalRelease(CRecycleBinManager **a1)
{
  CRecycleBinManager *v1; // rbx
  unsigned int result; // eax
  unsigned int (__fastcall *v3)(CRecycleBinManager *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (__fastcall **)(CRecycleBinManager *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == CRecycleBinManager::Release )
      return CRecycleBinManager::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
