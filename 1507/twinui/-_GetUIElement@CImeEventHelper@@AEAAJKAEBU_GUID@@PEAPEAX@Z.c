/*
 * XREFs of ?_GetUIElement@CImeEventHelper@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180568C3C
 * Callers:
 *     ?BeginUIElement@CImeEventHelper@@UEAAJKPEAH@Z @ 0x180565D10 (-BeginUIElement@CImeEventHelper@@UEAAJKPEAH@Z.c)
 *     ?EndUIElement@CImeEventHelper@@UEAAJK@Z @ 0x180566040 (-EndUIElement@CImeEventHelper@@UEAAJK@Z.c)
 *     ?UpdateUIElement@CImeEventHelper@@UEAAJK@Z @ 0x180568410 (-UpdateUIElement@CImeEventHelper@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImeEventHelper::_GetUIElement(
        CImeEventHelper *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  const struct _GUID *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  *a4 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8))(
         *((_QWORD *)this + 8),
         &GUID_ea1ea135_19df_11d7_a6d2_00065b84435c,
         &v10);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v8 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID **))(*(_QWORD *)v8 + 48LL))(v8, a2, &v11);
    if ( v7 >= 0 )
    {
      if ( v11 )
        v7 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v11->Data1)(
               v11,
               &GUID_ea1ea138_19df_11d7_a6d2_00065b84435c,
               a4);
      else
        v7 = -2147467259;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v7;
}
