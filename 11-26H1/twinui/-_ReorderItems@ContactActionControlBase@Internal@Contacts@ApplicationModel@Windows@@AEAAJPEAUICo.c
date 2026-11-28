/*
 * XREFs of ?_ReorderItems@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactPreferenceManager@2345@@Z @ 0x1801B901C
 * Callers:
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801B70D0 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_ReorderItems(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 12) + 56LL))(
         *((_QWORD *)this + 12),
         &v14);
  if ( v4 >= 0 && v14 > 1 )
  {
    v5 = *((_QWORD *)this + 12);
    v12[0] = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
    v4 = v6(v5, v12);
    if ( v4 >= 0 )
    {
      v7 = *(_QWORD *)a2;
      v8 = *((_QWORD *)this + 9);
      v13 = 0;
      if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *, __int64, __int64, unsigned int *))(v7 + 48))(
             a2,
             v8,
             v12[0],
             &v13) >= 0 )
      {
        if ( v13 )
        {
          v9 = *((_QWORD *)this + 12);
          v15 = 0LL;
          v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
          v4 = v10(v9, v13, &v15);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 12) + 96LL))(
                   *((_QWORD *)this + 12),
                   v13);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 12) + 88LL))(
                     *((_QWORD *)this + 12),
                     0LL,
                     v15);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
  }
  return (unsigned int)v4;
}
