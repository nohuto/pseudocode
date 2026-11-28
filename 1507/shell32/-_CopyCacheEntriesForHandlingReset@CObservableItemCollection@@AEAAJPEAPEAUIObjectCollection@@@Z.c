/*
 * XREFs of ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803ABA7C
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AD4A0 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x1803AC370 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_CopyCacheEntriesForHandlingReset(
        CObservableItemCollection *this,
        struct IObjectCollection **a2)
{
  int v4; // ebx
  const struct _GUID *v5; // rdx
  unsigned int v6; // esi
  struct IObjectWithItem *v7; // rdi
  void *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  struct IObjectWithItem *v11; // [rsp+30h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppbc);
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
    v4 = CEnumerableObjectCollection::CreateInstance(4, v5, &v9);
    if ( v4 >= 0 )
    {
      v6 = 0;
      if ( *((_QWORD *)this + 33) )
      {
        while ( v4 >= 0 )
        {
          v11 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
          if ( (int)CObservableItemCollection::_GetCachedItemAt(this, v6, &v11) < 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, LPBC))(*(_QWORD *)v9 + 40LL))(v9, ppbc);
          }
          else
          {
            v10 = 0LL;
            v7 = v11;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
            v4 = (*(__int64 (__fastcall **)(struct IObjectWithItem *, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v10);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 40LL))(v9, v10);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
          if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 33) )
            goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v9)(
                 v9,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 a2);
      }
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v4;
}
