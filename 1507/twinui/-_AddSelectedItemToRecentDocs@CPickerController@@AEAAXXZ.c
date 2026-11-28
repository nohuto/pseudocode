/*
 * XREFs of ?_AddSelectedItemToRecentDocs@CPickerController@@AEAAXXZ @ 0x180418AB8
 * Callers:
 *     ?v_OnCommit@CPickerController@@MEAAJXZ @ 0x180420740 (-v_OnCommit@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CPickerController::_AddSelectedItemToRecentDocs(CPickerController *this)
{
  CEnumerableObjectCollection *v2; // rdi
  LPITEMIDLIST v3; // rcx
  _QWORD pv[3]; // [rsp+28h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+28h] BYREF
  CEnumerableObjectCollection *v7; // [rsp+70h] [rbp+30h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v7);
  if ( (*(int (__fastcall **)(CPickerController *, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)this + 128LL))(
         this,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v7) >= 0 )
  {
    punk = 0LL;
    v2 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, IUnknown **, __int64))(*(_QWORD *)v2 + 32LL))(
           v2,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &punk,
           -2LL) >= 0 )
    {
      ppidl = 0LL;
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 && !ILFindHiddenIDOn(ppidl, 3203334178LL) )
      {
        pv[0] = ppidl;
        pv[1] = *((_QWORD *)this + 37);
        SHAddToRecentDocs(5u, pv);
      }
      v3 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v7);
}
