/*
 * XREFs of ?AddFromArray@CAgileEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x180217BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileEnumerableObjectCollection::AddFromArray(
        CAgileEnumerableObjectCollection *this,
        struct IObjectArray *a2)
{
  int v4; // ebx
  unsigned int i; // edi
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 *v7; // rax
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  v4 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9);
  for ( i = 0; v4 >= 0; ++i )
  {
    if ( i >= v9 )
      break;
    v10 = 0LL;
    GetAt = a2->lpVtbl->GetAt;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v10);
    v4 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
           a2,
           i,
           &GUID_00000000_0000_0000_c000_000000000046,
           v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(CAgileEnumerableObjectCollection *, __int64))(*(_QWORD *)this + 40LL))(this, v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  return (unsigned int)v4;
}
