/*
 * XREFs of ?_Initialize@CFileSystemTileItem@@AEAAJPEAUIShellItem@@PEAUIItem@@@Z @ 0x180335788
 * Callers:
 *     ?s_CreateInstance@CFileSystemTileItem@@SAJPEAUIShellItem@@PEAUIItem@@W4DEVICE_SCALE_FACTOR@@PEAPEAUIFileSystemTileItem@@@Z @ 0x1803358DC (-s_CreateInstance@CFileSystemTileItem@@SAJPEAUIShellItem@@PEAUIItem@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?4UIWICBitmapFrameDecode@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFrameDecode@@@12@@Z @ 0x18028183C (--$-4UIWICBitmapFrameDecode@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z @ 0x18030DCBC (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z.c)
 *     ?GetDisplayName@CFileSystemTileItem@@UEAAJPEAPEAG@Z @ 0x180335510 (-GetDisplayName@CFileSystemTileItem@@UEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFileSystemTileItem::_Initialize(CFileSystemTileItem *this, struct IShellItem *a2, struct IItem *a3)
{
  __int64 *v3; // r15
  int DisplayName; // ebx
  int v7; // r14d
  __int64 v8; // rsi
  struct IShellItem *v9; // rcx
  int IsFolder; // eax

  v3 = (__int64 *)((char *)this + 16);
  DisplayName = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
                  a2,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  (char *)this + 16);
  Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFrameDecode>((__int64 *)this + 8, v3);
  v7 = 0;
  if ( DisplayName >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
    *((_QWORD *)this + 10) = -1LL;
    *((_QWORD *)this + 11) = -1LL;
    DisplayName = CFileSystemTileItem::GetDisplayName(this, (unsigned __int16 **)this + 9);
    if ( DisplayName >= 0 )
    {
      Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)this + 3, (__int64)a3);
      DisplayName = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, char *))(*(_QWORD *)a3 + 72LL))(
                      a3,
                      &IHID_ImageRenderer,
                      &GUID_2977333e_44eb_464a_aab8_f424a5cf3439,
                      (char *)this + 32);
      if ( DisplayName >= 0 )
      {
        v8 = *v3;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
        *((_QWORD *)this + 6) = -1LL;
        *((_QWORD *)this + 7) = -1LL;
        DisplayName = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v8 + 40LL))(
                        v8,
                        2147647488LL,
                        (char *)this + 40);
        if ( DisplayName >= 0 )
        {
          v9 = (struct IShellItem *)*v3;
          *((_DWORD *)this + 36) = 6;
          IsFolder = IShellItem_IsFolder(v9);
          *((_DWORD *)this + 30) = 2763306;
          *((_DWORD *)this + 31) = 15126632;
          LOBYTE(v7) = IsFolder != 0;
          *((_DWORD *)this + 37) = v7;
        }
      }
    }
  }
  return (unsigned int)DisplayName;
}
