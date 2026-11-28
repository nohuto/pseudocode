/*
 * XREFs of ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18031C730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18031E110 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x18031E5FC (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031FA54 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsEnum::Next(CPCSettingsEnum *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  int CurrentItem; // ebx
  int v8; // eax
  unsigned int v9; // eax
  struct _ITEMID_CHILD *v10; // rax
  struct _ITEMID_CHILD *v12; // [rsp+20h] [rbp-28h] BYREF
  struct IItem *v13[4]; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    v8 = CPCSettingsEnum::_EnsureIndexBase(this, 1LL, *((unsigned int *)this + 22));
    CurrentItem = v8;
    if ( v8 == -2147024809 )
    {
      return 1;
    }
    else if ( !v8 )
    {
      v13[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
      CurrentItem = CPCSettingsEnum::_GetCurrentItem(this, *((_DWORD *)this + 22), v13);
      if ( CurrentItem >= 0 )
      {
        v12 = 0LL;
        CurrentItem = CPCSettingsFolder::s_CreatePCSettingsPidl(v13[0], &v12);
        if ( CurrentItem >= 0 )
        {
          if ( a4 )
            *a4 = 1;
          v9 = *((_DWORD *)this + 22);
          if ( v9 + 1 < v9 )
          {
            *((_DWORD *)this + 22) = -1;
            CurrentItem = -2147024362;
          }
          else
          {
            *((_DWORD *)this + 22) = v9 + 1;
            v10 = v12;
            v12 = 0LL;
            *a3 = v10;
            CurrentItem = 0;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CurrentItem;
}
