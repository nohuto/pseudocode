/*
 * XREFs of ?SetAccessibleObject@CDropFeedback@@UEAAXPEAUIRawElementProviderSimple@@@Z @ 0x1804D5CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDropFeedback::SetAccessibleObject(CDropFeedback *this, struct IRawElementProviderSimple *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *((struct IRawElementProviderSimple **)this + 21) != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IRawElementProviderSimple *))a2->lpVtbl->AddRef)(a2);
    v5 = (_QWORD *)*((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = a2;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&v5, (volatile int *)a2);
  }
  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 21))(
         *((_QWORD *)this + 21),
         &GUID_18a88c04_f6d0_48c4_802d_0e30fed9a33a,
         &v4) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, *((_QWORD *)this + 5));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
}
