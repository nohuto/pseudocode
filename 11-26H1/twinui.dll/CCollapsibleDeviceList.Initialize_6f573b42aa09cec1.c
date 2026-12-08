/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z
 * Callers:
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        struct IUnknown *a3)
{
  unsigned int v3; // edx
  LPVOID v6; // rsi
  int v7; // ebx
  int v8; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int *v10; // rsi
  int *v11; // rax
  int *v12; // rdi
  void *v13; // rdx
  void *v14; // rdx
  LPVOID v16[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v17; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v18; // [rsp+88h] [rbp+38h] BYREF

  *(_QWORD *)this = a2;
  v3 = *((_DWORD *)this + 4);
  memset(v16, 0, 24);
  v18 = 0LL;
  v6 = 0LL;
  v17 = 0;
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v3,
         (__int64)a3,
         (const unsigned __int16 **)&v18,
         &v17) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v16,
           (__int64)v18,
           (IRawElementProviderSimple *)v17);
    v6 = v16[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
           a3,
           &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           (char *)this + 32);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetAccName(*(_QWORD *)this, (__int64)v6);
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        v11 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
        v12 = v11;
        if ( v11 )
        {
          v7 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                 v11,
                 0,
                 1u);
          if ( v7 >= 0 )
          {
            v10 = v12;
            v7 = 0;
          }
          else
          {
            DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
              v12,
              v13);
            DirectUI::HFree((DirectUI *)v12, v14);
          }
        }
        else
        {
          v7 = -2147024882;
        }
        if ( v7 < 0 )
        {
          v10 = 0LL;
        }
        *((_QWORD *)this + 1) = v10;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  return (unsigned int)v7;
}
