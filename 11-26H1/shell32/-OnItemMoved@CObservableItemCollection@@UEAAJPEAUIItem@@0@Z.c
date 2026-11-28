/*
 * XREFs of ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x18037ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180374650 (--$As@UIItemEventSink@@@-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x18037DA80 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18037EBA4 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x18037FBF8 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItemCollection::OnItemMoved(
        CObservableItemCollection *this,
        struct IItem *a2,
        struct IItem *a3)
{
  unsigned int v5; // esi
  struct IUnknown *v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v9[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0;
  *(_QWORD *)v9 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct IItem *, unsigned int *))(**((_QWORD **)this + 12) + 80LL))(
         *((_QWORD *)this + 12),
         0LL,
         a2,
         v9) >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, __int64, struct IItem *, __int64 *))(**((_QWORD **)this + 12) + 80LL))(
           *((_QWORD *)this + 12),
           1LL,
           a3,
           &v8) >= 0 )
    {
      *((_DWORD *)this + 61) = HIDWORD(v8);
      if ( v9[0] == (_DWORD)v8 )
      {
        v7 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        if ( (int)CObservableItemCollection::_GetCachedItemAt(
                    (CObservableItemCollection *)((char *)this - 80),
                    v9[0],
                    (struct IObjectWithItem **)&v7) >= 0 )
        {
          ((void (__fastcall *)(struct IUnknown *, struct IItem *))v7->lpVtbl[1].QueryInterface)(v7, a3);
          CObservableItemCollection::_SetWindowOnItem((CObservableItemCollection *)((char *)this - 80), v7);
          v10 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v7,
                      &v10) >= 0 )
            (*(void (__fastcall **)(__int64, __int64, struct IItem *, _QWORD))(*(_QWORD *)v10 + 24LL))(
              v10,
              2LL,
              a3,
              0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      }
      else
      {
        return (unsigned int)CObservableItemCollection::_HandleCollectionResetEvent((CObservableItemCollection *)((char *)this - 80));
      }
    }
  }
  return v5;
}
