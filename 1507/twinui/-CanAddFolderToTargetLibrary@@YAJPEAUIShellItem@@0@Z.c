/*
 * XREFs of ?CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z @ 0x180413A58
 * Callers:
 *     _lambda_8d43b67ac38d46eb34209564acef70f1_::operator() @ 0x180413274 (_lambda_8d43b67ac38d46eb34209564acef70f1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CompareItems @ 0x18051775C (CompareItems.c)
 *     GetUnaliasedItem @ 0x1805185F8 (GetUnaliasedItem.c)
 *     CanIndexLocationCheckPolicy @ 0x18052256C (CanIndexLocationCheckPolicy.c)
 *     GetLibraryAncestor @ 0x180522C74 (GetLibraryAncestor.c)
 *     GetRealLocation @ 0x180522DA8 (GetRealLocation.c)
 *     IsFastLocation @ 0x180522F14 (IsFastLocation.c)
 *     IsLibrary @ 0x180523108 (IsLibrary.c)
 *     IsValidLibraryLocation @ 0x18052355C (IsValidLibraryLocation.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CanAddFolderToTargetLibrary(struct IShellItem *a1, struct IShellItem *a2)
{
  signed int UnaliasedItem; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+30h] BYREF
  int v19; // [rsp+A8h] [rbp+38h] BYREF

  v17[1] = -2LL;
  if ( !(unsigned int)IsLibrary() )
  {
    if ( !(unsigned int)IsValidLibraryLocation(a1) )
      return (unsigned int)-2147217658;
    if ( !(unsigned int)CanIndexLocationCheckPolicy(a1) && !(unsigned int)IsFastLocation(a1) )
      return (unsigned int)-2147217657;
    v17[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    if ( (int)GetLibraryAncestor(a1, v5, v17) >= 0 )
    {
      UnaliasedItem = CompareItems(a2, v17[0], &v18);
      if ( UnaliasedItem < 0 )
      {
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
        return (unsigned int)UnaliasedItem;
      }
      if ( v18 != 1 )
      {
        UnaliasedItem = -2147217659;
        goto LABEL_29;
      }
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    UnaliasedItem = GetUnaliasedItem(a1, v6, v7, &v16);
    if ( UnaliasedItem >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      UnaliasedItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
                        a2,
                        0LL,
                        &BHID_SFObject,
                        &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                        &v12);
      if ( UnaliasedItem >= 0 )
      {
        UnaliasedItem = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 104LL))(v12, &v18);
        if ( UnaliasedItem >= 0 )
        {
          if ( v18 )
          {
            v15 = 0LL;
            v8 = 0;
            do
            {
              if ( v8 >= v18 )
                break;
              v9 = v12;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
              UnaliasedItem = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 112LL))(
                                v9,
                                v8,
                                &v15);
              if ( UnaliasedItem >= 0 )
              {
                v14 = 0LL;
                v10 = v15;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
                UnaliasedItem = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 112LL))(
                                  v10,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  &v14);
                if ( UnaliasedItem >= 0 )
                {
                  v13 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
                  UnaliasedItem = GetRealLocation(v14, &v13);
                  if ( UnaliasedItem >= 0 )
                  {
                    UnaliasedItem = CompareItems(v13, v16, &v19);
                    if ( UnaliasedItem >= 0 )
                      UnaliasedItem = v19 != 1 ? 0x80040F05 : 0;
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
              }
              ++v8;
            }
            while ( UnaliasedItem >= 0 );
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    goto LABEL_29;
  }
  return (unsigned int)-2147217660;
}
