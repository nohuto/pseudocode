/*
 * XREFs of ?_Cleanup@CSwitchUserDataEngine@@AEAAXXZ @ 0x18012E1FC
 * Callers:
 *     ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264 (-Init@CSwitchUserDataEngine@@QEAAJXZ.c)
 *     ??_GCSwitchUserDataEngine@@EEAAPEAXI@Z @ 0x18012E320 (--_GCSwitchUserDataEngine@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_ECSwitchUserDataEntry@@UEAAPEAXI@Z @ 0x180307290 (--_ECSwitchUserDataEntry@@UEAAPEAXI@Z.c)
 */

void __fastcall CSwitchUserDataEngine::_Cleanup(CSwitchUserDataEngine *this)
{
  __int64 v1; // rbx
  CSwitchUserDataEntry *v3; // rcx
  unsigned __int64 i; // rsi

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 8) )
    {
      for ( i = 0LL; i < *(_QWORD *)(v1 + 16); ++i )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(v1 + 8) + 8 * i));
      CoTaskMemFree(*(LPVOID *)(v1 + 8));
      *(_QWORD *)(v1 + 8) = 0LL;
    }
    *(_QWORD *)(v1 + 16) = 0LL;
    *(_QWORD *)(v1 + 32) = 0LL;
    operator delete((void *)v1);
  }
  *((_QWORD *)this + 3) = 0LL;
  v3 = (CSwitchUserDataEntry *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    if ( *((_DWORD *)v3 - 2) )
      CSwitchUserDataEntry::`vector deleting destructor'(v3, 3u);
    else
      operator delete((char *)v3 - 8);
  }
  *((_QWORD *)this + 4) = 0LL;
}
