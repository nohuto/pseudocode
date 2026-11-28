/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801FBA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801FAA10 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x1801FAB10 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801FD998 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(RTL_SRWLOCK *this)
{
  unsigned int v2; // esi
  int Count; // ebx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  Count = CExtensionList::GetCount(this + 2, &v5);
  if ( Count >= 0 )
  {
    do
    {
      if ( v2 >= v5 )
        break;
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      Count = CExtensionList::GetAt(this + 2, v2, &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5, &v6);
      if ( Count >= 0 )
        Count = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      ++v2;
    }
    while ( Count >= 0 );
    if ( Count >= 0 )
      return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime((CExtensionList *)this);
  }
  return (unsigned int)Count;
}
