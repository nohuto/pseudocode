/*
 * XREFs of ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1803F273C
 * Callers:
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x1803F30F0 (-v_OnCompleted@CFileUpdateRequest@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@AEBA_NXZ @ 0x1803F29A4 (-_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@AEBA_NXZ.c)
 *     ILIsHiddenEqual @ 0x180514E84 (ILIsHiddenEqual.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFileUpdateRequest::_GetValidatedUpdatedFile(
        CFileUpdateRequest *this,
        struct Windows::Storage::IStorageItem **a2)
{
  __int64 v4; // rcx
  int ShellItemFromStorageItem; // ebx
  int v6; // r14d
  HRESULT v7; // ebx
  LPITEMIDLIST v8; // rdi
  LPITEMIDLIST v9; // r12
  LPITEMIDLIST v10; // rcx
  LPITEMIDLIST v11; // rcx
  char v13; // [rsp+70h] [rbp+40h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+48h] BYREF
  LPITEMIDLIST v15; // [rsp+80h] [rbp+50h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    return (unsigned int)CStorageItem_GetValidatedStorageItem(v4, *((_QWORD *)this + 11), a2);
  }
  else if ( CFileUpdateRequest::_ShouldConsiderUpdatesToLocalFileIdentity(this) )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(
                                 *((_QWORD *)this + 9),
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &punk);
    if ( ShellItemFromStorageItem >= 0 )
    {
      v6 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, char *, __int64))(**((_QWORD **)this + 14) + 56LL))(
             *((_QWORD *)this + 14),
             punk,
             0x80000000LL,
             &v13,
             -2LL);
      if ( !v7 )
      {
        ppidl = 0LL;
        v7 = SHGetIDListFromObject(*((IUnknown **)this + 14), &ppidl);
        if ( v7 >= 0 )
        {
          v15 = 0LL;
          v7 = SHGetIDListFromObject(punk, &v15);
          if ( v7 >= 0 )
          {
            v8 = v15;
            v9 = ppidl;
            v6 = ILIsEqual(ppidl, v15);
            if ( v6 )
              v6 = ILIsHiddenEqual(v9, v8);
          }
          v10 = v15;
          v15 = 0LL;
          CoTaskMemFree(v10);
        }
        v11 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v11);
      }
      if ( v7 < 0 || v6 )
        ShellItemFromStorageItem = -2147467259;
      else
        ShellItemFromStorageItem = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Storage::IStorageItem **))this
                                      + 9))(
                                     *((_QWORD *)this + 9),
                                     &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
                                     a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ShellItemFromStorageItem;
}
