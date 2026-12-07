/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 * Callees:
 *     ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListItem@@@12@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration **a1,
        struct IExtensionStateManager *a2,
        struct _GUID *a3,
        void **a4)
{
  struct Windows::Foundation::IExtensionRegistration **v7; // rbx
  int v8; // edi
  struct Windows::Foundation::IExtensionRegistration **v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = (struct Windows::Foundation::IExtensionRegistration **)a3;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionListItem,>((CExtensionListItem **)&v10);
  v7 = v10;
  if ( v10 )
  {
    if ( a1 )
    {
      if ( v10[4] != (struct Windows::Foundation::IExtensionRegistration *)a1 )
      {
        v10 = a1;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
        v10 = (struct Windows::Foundation::IExtensionRegistration **)v7[4];
        v7[4] = (struct Windows::Foundation::IExtensionRegistration *)a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
      if ( v7[5] != a2 )
      {
        if ( a2 )
        {
          (*(void (__fastcall **)(struct IExtensionStateManager *))(*(_QWORD *)a2 + 8LL))(a2);
        }
        v10 = (struct Windows::Foundation::IExtensionRegistration **)v7[5];
        v7[5] = a2;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      }
      *((_BYTE *)v7 + 584) = 0;
      v8 = (*(__int64 (__fastcall **)(struct IExtensionStateManager *, struct Windows::Foundation::IExtensionRegistration **, struct Windows::Foundation::IExtensionRegistration **))(*(_QWORD *)a2 + 24LL))(
             a2,
             v7,
             v7 + 7);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IExtensionRegistration **, GUID *, void **))*v7)(
               v7,
               &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
               a4);
      }
    }
    else
    {
      v8 = -2147467259;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
  {
    (*((void (__fastcall **)(struct Windows::Foundation::IExtensionRegistration **))*v7 + 2))(v7);
  }
  return (unsigned int)v8;
}
