/*
 * XREFs of ?GetAt@CAgileEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180269260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x180269150 (-GetAt@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Fo.c)
 */

__int64 __fastcall CAgileEnumerableObjectCollection::GetAt(
        CAgileEnumerableObjectCollection *this,
        volatile int *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // edi
  volatile int *v8; // rdx
  int v9; // ebx
  CEdgeUiInput *v11; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v7 = (unsigned int)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, a2);
  v9 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::GetAt(
         *((_QWORD *)this + 5),
         v7,
         &v11);
  if ( v9 >= 0 )
    v9 = (**(__int64 (__fastcall ***)(CEdgeUiInput *, const struct _GUID *, void **))v11)(v11, a3, a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v8);
  return (unsigned int)v9;
}
