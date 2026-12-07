/*
 * XREFs of ?_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateStorage@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z
 *     ?CreateStream@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z
 * Callees:
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_SetMode_1
 */

__int64 __fastcall CSFStorage::_CreateHelper(
        CSFStorage *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  LPITEMIDLIST v11; // [rsp+30h] [rbp-58h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-50h] BYREF

  pidl = 0LL;
  *a5 = 0LL;
  if ( (a3 & 0x1000) != 0 || (int)CSFStorage::_ParseAndVerify(this, a2, 0LL, (struct _ITEMID_CHILD **)&pidl) < 0 )
  {
    pidl = 0LL;
    v9 = BindCtx_SetMode_1((__int64)this, 4096, (LPBC *)&pidl);
    if ( v9 >= 0 )
    {
      v11 = 0LL;
      v9 = CSFStorage::_ParseAndVerify(this, a2, (struct IBindCtx *)pidl, (struct _ITEMID_CHILD **)&v11);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CSFStorage *, LPITEMIDLIST, _QWORD, const struct _GUID *, void **))(*(_QWORD *)this + 168LL))(
               this,
               v11,
               a3,
               a4,
               a5);
        ILFree(v11);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
  else
  {
    ILFree(pidl);
    v9 = -2147024713;
  }
  return MapWin32ErrorToSTG((unsigned int)v9);
}
