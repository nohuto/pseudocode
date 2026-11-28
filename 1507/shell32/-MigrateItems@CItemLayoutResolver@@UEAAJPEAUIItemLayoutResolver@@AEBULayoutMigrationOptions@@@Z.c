/*
 * XREFs of ?MigrateItems@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@Z @ 0x1805C7AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrationHandler@@@Z @ 0x1805C8E58 (-s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrat.c)
 */

__int64 __fastcall CItemLayoutResolver::MigrateItems(
        CItemLayoutResolver *this,
        struct IItemLayoutResolver *a2,
        const struct LayoutMigrationOptions *a3)
{
  int v6; // ebx
  struct IItemMigrationHandler *v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rdi
  struct IItemMigrationHandler *v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  v6 = CItemLayoutResolver::s_CreateMigrationHandler(a3, &v13);
  if ( v6 >= 0 )
  {
    v7 = v13;
    v8 = *((_QWORD *)this + 5);
    v9 = *((_QWORD *)a2 + 5);
    v10 = *(_QWORD *)v13;
    v11 = (*(__int64 (__fastcall **)(CItemLayoutResolver *))(*(_QWORD *)this + 312LL))(this);
    v6 = (*(__int64 (__fastcall **)(struct IItemMigrationHandler *, __int64, __int64, __int64))(v10 + 24))(
           v7,
           v9,
           v8,
           v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v6;
}
