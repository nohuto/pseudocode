/*
 * XREFs of ?GetCustomProperty@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1805827C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ @ 0x180582A00 (-_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ.c)
 */

__int64 __fastcall CItemCommandBase::GetCustomProperty(
        CItemCommandBase *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  char *v3; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = (char *)this - 56;
  v7 = CItemCommandBase::_EnsureObservableFactory((CItemCommandBase *)((char *)this - 56));
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
    v7 = (*(__int64 (__fastcall **)(char *, HSTRING, __int64 *))(*((_QWORD *)this + 1) + 48LL))(
           (char *)this + 8,
           a2,
           &v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64, unsigned __int64, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(**((_QWORD **)this + 15) + 48LL))(
             *((_QWORD *)this + 15),
             a2,
             v9,
             ((unsigned __int64)this + 8) & -(__int64)(v3 != 0LL),
             0,
             a3);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  return (unsigned int)v7;
}
