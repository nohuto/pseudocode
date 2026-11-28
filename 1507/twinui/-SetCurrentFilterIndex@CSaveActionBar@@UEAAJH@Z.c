/*
 * XREFs of ?SetCurrentFilterIndex@CSaveActionBar@@UEAAJH@Z @ 0x1804334F0
 * Callers:
 *     ?OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431FD0 (-OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ @ 0x180436FE8 (-_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IContact@Contacts@ApplicationModel@Windows@@$BDA@AA @ 0x18015A010 (--_9IContact@Contacts@ApplicationModel@Windows@@$BDA@AA.c)
 *     ??$_GetCallbackSite@UISaveActionBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UISaveActionBarCallback@@@WRL@Microsoft@@XZ @ 0x18043011C (--$_GetCallbackSite@UISaveActionBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@UIS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSaveActionBar::SetCurrentFilterIndex(CSaveActionBar *this, int a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = 1;
  if ( a2 != *((_DWORD *)this + 106) )
  {
    *((_DWORD *)this + 106) = a2;
    if ( *((_QWORD *)this + 29) )
    {
      v6 = 0LL;
      v4 = *((_QWORD *)this + 52);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 48LL))(
             v4,
             *((unsigned int *)this + 106),
             &v6);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::TouchSelect::SetSelectionIndex(*((DirectUI::TouchSelect **)this + 29), *((_DWORD *)this + 106));
        if ( v3 >= 0 )
        {
          CObjectWithControllerCallback::_GetCallbackSite<ISaveActionBarCallback>((__int64)this - 504, &v7);
          if ( v7 )
             Windows::ApplicationModel::Contacts::IContact::`vcall'{48,{flat}}();
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v3;
}
