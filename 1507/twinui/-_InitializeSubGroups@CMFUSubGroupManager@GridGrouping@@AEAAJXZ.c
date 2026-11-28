/*
 * XREFs of ?_InitializeSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ @ 0x1802C0418
 * Callers:
 *     ?Create@CMFUSubGroupManager@GridGrouping@@SAJPEAUIItemSorter@2@PEAUIDataExtractor@2@PEAUISubGroupFactory@2@PEAPEAUISubGroupManager@2@@Z @ 0x1802BFF08 (-Create@CMFUSubGroupManager@GridGrouping@@SAJPEAUIItemSorter@2@PEAUIDataExtractor@2@PEAUISubGrou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSubGroupMFUSortData@GridGrouping@@QEAA@XZ @ 0x1802C116C (--0CSubGroupMFUSortData@GridGrouping@@QEAA@XZ.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::_InitializeSubGroups(GridGrouping::CMFUSubGroupManager *this)
{
  int v1; // ebx
  _QWORD *v2; // r14
  unsigned __int64 v3; // rbp
  GridGrouping::CSubGroupMFUSortData *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = (_QWORD *)((char *)this + 24);
  v3 = 0LL;
  do
  {
    if ( v3 >= 5 )
      break;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v11 = 0LL;
    v5 = (GridGrouping::CSubGroupMFUSortData *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 && (v6 = GridGrouping::CSubGroupMFUSortData::CSubGroupMFUSortData(v5), (v7 = v6) != 0) )
    {
      *(_DWORD *)(v6 + 24) = v3;
      v8 = *(_QWORD *)(v6 + 32);
      if ( v8 )
      {
        *(_QWORD *)(v7 + 32) = 0LL;
        v11 = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
      v9 = *((_QWORD *)this + 10);
      v11 = v7;
      v1 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, 3LL, v7, &v12);
      if ( v1 >= 0 )
        *v2 = v12;
    }
    else
    {
      v1 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    ++v3;
    ++v2;
  }
  while ( v1 >= 0 );
  return (unsigned int)v1;
}
