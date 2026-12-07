/*
 * XREFs of ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
          {
            (*(void (__fastcall **)(__int64, __int64, struct IItem *, _QWORD))(*(_QWORD *)v10 + 24LL))(
              v10,
              2LL,
              a3,
              0LL);
          }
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
