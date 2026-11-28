/*
 * XREFs of ?_SetDialogContent@CAssociationWarning@@AEAAJPEBG@Z @ 0x1801EAC68
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801EA36C (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801EA754 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssociationWarning::_SetDialogContent(CAssociationWarning *this, const WCHAR *a2)
{
  int v4; // ebx
  void *v5; // rdi
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v8; // [rsp+70h] [rbp+30h] BYREF
  void *ppv; // [rsp+78h] [rbp+38h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    CoTaskMemFree(pv[0]);
    v4 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v5 + 136LL))(
           v5,
           &PKEY_ItemNameDisplay,
           pv);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      CoTaskMemFree(0LL);
      v4 = SHFormatResMessageArgAlloc(&_ImageBase, 10404LL, &v8, pv[0], *((_QWORD *)this + 2));
      if ( v4 >= 0 )
        v4 = CMessageDialogHelper::SetContent(*(CMessageDialogHelper **)this, (const WCHAR *)v8);
      CoTaskMemFree(v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CoTaskMemFree(pv[0]);
  return (unsigned int)v4;
}
