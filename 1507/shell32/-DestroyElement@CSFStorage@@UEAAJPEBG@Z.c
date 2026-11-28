/*
 * XREFs of ?DestroyElement@CSFStorage@@UEAAJPEBG@Z @ 0x180443480
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180443EB4 (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSFStorage::DestroyElement(CSFStorage *this, const unsigned __int16 *a2)
{
  char *v2; // rdi
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 8;
  v3 = CSFStorage::_ParseAndVerify((CSFStorage *)((char *)this - 8), a2, 0LL, (struct _ITEMID_CHILD **)&pv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(char *, LPVOID))(*(_QWORD *)v2 + 160LL))(v2, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
