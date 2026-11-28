/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x18053E8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180026C90 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1800270F8 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x18053DAF0 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(CExtensionList *this)
{
  unsigned int v2; // esi
  int Count; // ebx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  Count = CExtensionList::GetCount((CExtensionList *)((char *)this + 16), &v5);
  if ( Count >= 0 )
  {
    do
    {
      if ( v2 >= v5 )
        break;
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      Count = CExtensionList::GetAt(
                (CExtensionList *)((char *)this + 16),
                v2,
                &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5,
                &v6);
      if ( Count >= 0 )
        Count = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      ++v2;
    }
    while ( Count >= 0 );
    if ( Count >= 0 )
      return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime(this);
  }
  return (unsigned int)Count;
}
