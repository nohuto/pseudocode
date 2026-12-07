/*
 * XREFs of ?DestroyElement@CSFStorage@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSFStorage::DestroyElement(CSFStorage *this, const unsigned __int16 *a2)
{
  char *v2; // rdi
  int v3; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 8;
  pidl = 0LL;
  v3 = CSFStorage::_ParseAndVerify((CSFStorage *)((char *)this - 8), a2, 0LL, (struct _ITEMID_CHILD **)&pidl);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST))(*(_QWORD *)v2 + 160LL))(v2, pidl);
    ILFree(pidl);
  }
  return (unsigned int)v3;
}
