/*
 * XREFs of ?EnumObjects@CStartMenuFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1805A6A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCStartMenuFolderEnumIDList@@UIEnumIDList@@QEAVCStartMenuFolder@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCStartMenuFolder@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@AEAK@Z @ 0x1805A6044 (--$MakeAndInitialize@VCStartMenuFolderEnumIDList@@UIEnumIDList@@QEAVCStartMenuFolder@@AEBQEAU_IT.c)
 */

__int64 __fastcall CStartMenuFolder::EnumObjects(
        CStartMenuFolder *this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  const struct _ITEMIDLIST_ABSOLUTE **v4; // rbx
  int v7; // ebx
  struct IEnumIDList *v8; // rcx
  struct CStartMenuFolder *v9; // [rsp+20h] [rbp-28h] BYREF
  struct IEnumIDList *v10; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  *a4 = 0LL;
  v4 = (const struct _ITEMIDLIST_ABSOLUTE **)((char *)this + 96);
  if ( !*((_QWORD *)this + 12) )
    return 1LL;
  v10 = 0LL;
  v9 = this;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CStartMenuFolderEnumIDList,IEnumIDList,CStartMenuFolder * const,_ITEMIDLIST_ABSOLUTE * const &,unsigned long &>(
         &v10,
         &v9,
         v4,
         &v11);
  if ( v7 >= 0 )
  {
    v8 = v10;
    v10 = 0LL;
    *a4 = v8;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
