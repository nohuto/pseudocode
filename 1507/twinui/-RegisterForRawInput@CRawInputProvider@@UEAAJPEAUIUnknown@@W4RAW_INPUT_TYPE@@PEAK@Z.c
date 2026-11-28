/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180009800
 * Callers:
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800088E4 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800094A4 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x180009BB4 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRawInputProvider::RegisterForRawInput(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v8; // r14d
  int v9; // r15d
  __int64 v10; // rdx
  int updated; // r12d
  RAWINPUTDEVICE pRawInputDevices; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v14[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  DWORD TickCount; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF
  int v18; // [rsp+B0h] [rbp+50h] BYREF

  v8 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  if ( (a3 & 2) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  if ( (a3 & 4) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
  }
  if ( (a3 & 8) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
  }
  v15 = 0LL;
  *a4 = 0;
  v9 = *(_DWORD *)(a1 + 32);
  v18 = v9;
  v14[0] = v9;
  *(_DWORD *)(a1 + 32) = v9 + 1;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&v15, a2);
  v14[1] = a3;
  TickCount = GetTickCount();
  updated = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 40,
              v10,
              &v18,
              v14);
  if ( updated >= 0 )
  {
    if ( v8 )
    {
      if ( *(_BYTE *)(a1 + 73) != 1 )
      {
        pRawInputDevices.hwndTarget = *(HWND *)(a1 + 80);
        *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
        pRawInputDevices.dwFlags = 256;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *(_BYTE *)(a1 + 73) = 1;
      }
    }
    if ( (a3 & 2) != 0 && *(_BYTE *)(a1 + 74) != 1 )
    {
      pRawInputDevices.hwndTarget = *(HWND *)(a1 + 80);
      *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
      pRawInputDevices.dwFlags = 256;
      if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
        *(_BYTE *)(a1 + 74) = 1;
    }
    if ( (a3 & 0xC) != 0 )
      CRawInputProvider::_RegisterDigitizerRawInput((IUnknown *)(a1 - 64), 1);
    *a4 = v9;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  return (unsigned int)updated;
}
