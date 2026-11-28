/*
 * XREFs of ?RuntimeClassInitialize@CGroupsLayoutResolverCallbackListener@@QEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@@Z @ 0x1805CEB48
 * Callers:
 *     ??$MakeAndInitialize@VCGroupsLayoutResolverCallbackListener@@V1@AEBU_GUID@@AEAPEAUIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAVCGroupsLayoutResolverCallbackListener@@AEBU_GUID@@AEAPEAUIItemLayoutResolver@@@Z @ 0x1805C388C (--$MakeAndInitialize@VCGroupsLayoutResolverCallbackListener@@V1@AEBU_GUID@@AEAPEAUIItemLayoutRes.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CGroupsLayoutResolverCallbackListener::RuntimeClassInitialize(
        CGroupsLayoutResolverCallbackListener *this,
        const struct _GUID *a2,
        struct IItemLayoutResolver *a3)
{
  __int64 result; // rax
  struct IItemLayoutResolver *v6; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 24) = 0;
  *(struct _GUID *)((char *)this + 28) = *a2;
  if ( *((struct IItemLayoutResolver **)this + 6) != a3 )
  {
    v6 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
    v6 = (struct IItemLayoutResolver *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a3;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
  }
  result = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 24LL))(
             *((_QWORD *)this + 6),
             (char *)this + 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, CGroupsLayoutResolverCallbackListener *))(**((_QWORD **)this + 6) + 40LL))(
             *((_QWORD *)this + 6),
             this);
  return result;
}
