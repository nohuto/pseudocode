/*
 * XREFs of ?Next@CStartMenuFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1805A7750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_CreateItemID@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBUSMITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1805A375C (-s_CreateItemID@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBUSMITEM@@PEAUIPropertyStore@@PEAPE.c)
 */

__int64 __fastcall CStartMenuFolderEnumIDList::Next(
        CStartMenuFolderEnumIDList *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  v5 = 0LL;
  if ( !a4 && a2 > 1 )
    goto LABEL_13;
  if ( a2 )
  {
    do
    {
      if ( v4 )
        break;
      v14 = 0LL;
      v10 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))(*(_QWORD *)v10 + 24LL))(
             v10,
             1LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v14,
             0LL);
      if ( !v4 )
      {
        v11 = *((_QWORD *)this + 4);
        v13 = 1LL;
        if ( (int)CItemIDFactory<SMITEM,1514950721>::s_CreateItemID(
                    &v13,
                    v14,
                    (__int64 *)&a3[v5],
                    *(_QWORD *)(v11 + 40)) >= 0 )
          v5 = (unsigned int)(v5 + 1);
        v4 = 0;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    }
    while ( (unsigned int)v5 < a2 );
  }
  if ( a4 )
    *a4 = v5;
  if ( v4 >= 0 )
  {
LABEL_13:
    if ( (unsigned int)v5 < a2 )
      return 1;
  }
  return (unsigned int)v4;
}
