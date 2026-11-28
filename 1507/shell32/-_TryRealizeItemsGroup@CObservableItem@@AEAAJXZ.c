/*
 * XREFs of ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1803AE954
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803AB100 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1803AE5E4 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DB9C (--4-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1803A3D70 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Micros.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803AB798 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CObservableItem::_TryRealizeItemsGroup(CObservableItem *this)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  struct IItemCollection *v9; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF

  v1 = *((_QWORD *)this + 17);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  v3 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v1 + 72LL))(
         v1,
         &BHID_CollectionFactory,
         &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         &v12);
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    v4 = v12;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **))(*(_QWORD *)v4 + 24LL))(
           v4,
           0LL,
           0LL,
           0LL,
           0LL,
           &PKEY_Null,
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           &v9);
    if ( v3 < 0 )
      goto LABEL_24;
    v3 = CObservableItem::_ConfigureGroupCollectionImageManager(this, v9);
    if ( v3 < 0 )
      goto LABEL_24;
    v5 = *((_QWORD *)this + 18);
    if ( v5 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IItemCollection *))(*(_QWORD *)v5 + 24LL))(
             *((_QWORD *)this + 18),
             0LL,
             v9);
LABEL_24:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
      goto LABEL_25;
    }
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection>(&v8);
    if ( v3 < 0
      || (v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItemCollection *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 0LL,
                 v9),
          v3 < 0) )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      goto LABEL_24;
    }
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
           v8,
           &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
           &v10);
    if ( v3 < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      if ( v3 >= 0 )
        Microsoft::WRL::ComPtr<ITilePropertyInfo>::operator=((__int64 *)this + 18, &v8);
      goto LABEL_23;
    }
    if ( *((_QWORD *)this + 20) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, *((_QWORD *)this + 20));
    }
    else
    {
      if ( *((_QWORD *)this + 21) )
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(
               v10,
               0LL,
               *((_QWORD *)this + 21));
      if ( v3 < 0 )
        goto LABEL_21;
      if ( !*((_QWORD *)this + 22) )
        goto LABEL_17;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 48LL))(
             v10,
             1LL,
             *((_QWORD *)this + 22));
    }
    v3 = v6;
LABEL_17:
    if ( v3 >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
             v8,
             &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
             &v11);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, *((_QWORD *)this + 23));
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    }
    goto LABEL_21;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return (unsigned int)v3;
}
