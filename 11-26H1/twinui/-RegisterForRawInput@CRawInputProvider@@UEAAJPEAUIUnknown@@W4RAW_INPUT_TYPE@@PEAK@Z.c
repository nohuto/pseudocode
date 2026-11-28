/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x1800A2000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x1800A214C (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800A2344 (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800AC72C (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1802CFFE4 (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRawInputProvider::RegisterForRawInput(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v8; // r12d
  CRawInputProvider *v9; // rdi
  int v10; // esi
  __int64 v11; // rdx
  int updated; // r15d
  _DWORD v14[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  DWORD TickCount; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF
  int v18; // [rsp+A0h] [rbp+50h] BYREF
  _DWORD *v19; // [rsp+A8h] [rbp+58h]

  v19 = a4;
  v8 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  if ( (a3 & 2) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  if ( (a3 & 4) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  if ( (a3 & 8) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  *a4 = 0;
  v9 = (CRawInputProvider *)(a1 - 88);
  v10 = *(_DWORD *)(a1 - 88 + 136);
  v18 = v10;
  *(_DWORD *)(a1 + 48) = v10 + 1;
  v15 = 0LL;
  v14[0] = v10;
  if ( a2 )
  {
    v17 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    v17 = 0LL;
    v15 = a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
  }
  v14[1] = a3;
  TickCount = GetTickCount();
  updated = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 56,
              v11,
              &v18,
              v14);
  if ( updated >= 0 )
  {
    if ( v8 )
      CRawInputProvider::_RegisterMouseRawInput(v9, 1);
    if ( (a3 & 2) != 0 )
      CRawInputProvider::_RegisterKeyboardRawInput(v9, 1);
    if ( (a3 & 0xC) != 0 )
      CRawInputProvider::_RegisterDigitizerRawInput(v9, 1);
    *v19 = v10;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  return (unsigned int)updated;
}
