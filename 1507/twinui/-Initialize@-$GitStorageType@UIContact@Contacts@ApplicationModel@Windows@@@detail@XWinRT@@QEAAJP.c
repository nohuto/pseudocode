/*
 * XREFs of ?Initialize@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C433C
 * Callers:
 *     ??$?0PEAUIContact@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContact@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1803AD94C (--$-0PEAUIContact@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$GitStorageType@UIContact@Co.c)
 *     ?ReplaceAll@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContact@Contacts@ApplicationModel@5@@Z @ 0x1803C72E0 (-ReplaceAll@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C4494 (-Initialize@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::Initialize(
        __int64 a1,
        __int64 a2)
{
  unsigned int v4; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  int v8; // esi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v10; // [rsp+60h] [rbp+18h]

  v4 = 0;
  if ( !a2 )
    return 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v9) < 0 )
  {
    v6 = (volatile signed __int32 *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    v10 = v6;
    if ( v6 )
    {
      *v6 = 1;
      *((_DWORD *)v6 + 1) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Initialize(
             v7,
             a2);
      if ( v8 < 0 )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release(v7);
      }
      else
      {
        *(_QWORD *)a1 = v7;
        *(_BYTE *)(a1 + 8) = 1;
      }
    }
    else
    {
      v8 = -2147024882;
    }
    v4 = v8;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_QWORD *)a1 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v4;
}
