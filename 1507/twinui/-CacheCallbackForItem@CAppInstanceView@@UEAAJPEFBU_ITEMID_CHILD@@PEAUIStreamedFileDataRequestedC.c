/*
 * XREFs of ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803D9590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x1803E0398 (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     DisplayNameOfAsString @ 0x180517858 (DisplayNameOfAsString.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1805193A4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::CacheCallbackForItem(
        CAppInstanceView *this,
        const struct _ITEMID_CHILD *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  int updated; // edi
  __int64 v7; // rax
  unsigned int v9; // [rsp+28h] [rbp-40h]
  unsigned __int8 Src[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v11 = -2LL;
  updated = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)((char *)this - 112));
  if ( updated >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    updated = DisplayNameOfAsString(*((_QWORD *)this + 17), a2, 32769LL, &pv);
    if ( updated >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      *(_QWORD *)Src = a3;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)pv + v7) );
      updated = CByteHashTable::_AddUpdateItem(
                  (CAppInstanceView *)((char *)this + 264),
                  0,
                  (const unsigned __int8 *)pv,
                  2 * (int)v7 + 2,
                  Src,
                  v9,
                  (unsigned __int8 *)&v13,
                  8u);
      if ( updated >= 0 )
        (*(void (__fastcall **)(struct IStreamedFileDataRequestedCallback *))(*(_QWORD *)a3 + 8LL))(a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)updated;
}
