/*
 * XREFs of ??1CStructuredSubGroupManager@GridGrouping@@UEAA@XZ @ 0x1802BEC9C
 * Callers:
 *     ??_GCStructuredSubGroupManager@GridGrouping@@UEAAPEAXI@Z @ 0x1802BEDD0 (--_GCStructuredSubGroupManager@GridGrouping@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@_K_NV?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11FC (-RemoveAll@-$CSimpleHashTable@_K_NV-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K@@VCDefaultR.c)
 */

void __fastcall GridGrouping::CStructuredSubGroupManager::~CStructuredSubGroupManager(
        GridGrouping::CStructuredSubGroupManager *this)
{
  void *v2; // rcx
  unsigned int i; // eax
  _DWORD *v4; // rcx
  __int64 v5; // rsi

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    for ( i = 0; i < *((_DWORD *)this + 21); ++i )
    {
      v4 = (_DWORD *)(*((_QWORD *)this + 12) + 16LL * i);
      if ( *v4 == 1 )
      {
        *v4 = 2;
        ++*((_DWORD *)this + 22);
        --*((_DWORD *)this + 20);
      }
    }
    LocalFree(*((HLOCAL *)this + 12));
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_DWORD *)this + 20) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v5 = *((_QWORD *)this + 6);
  if ( v5 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CSimpleHashTable<unsigned __int64,bool,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 24);
  *((_DWORD *)this + 3) = -1073741823;
}
