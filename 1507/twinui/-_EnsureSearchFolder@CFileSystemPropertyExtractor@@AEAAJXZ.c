/*
 * XREFs of ?_EnsureSearchFolder@CFileSystemPropertyExtractor@@AEAAJXZ @ 0x18036BC14
 * Callers:
 *     ?_SnippetizeText@CFileSystemPropertyExtractor@@AEAAJPEBGPEAUIPropertyDescription@@PEAPEAGH@Z @ 0x18036C5C8 (-_SnippetizeText@CFileSystemPropertyExtractor@@AEAAJPEBGPEAUIPropertyDescription@@PEAPEAGH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_EnsureSearchFolder(CFileSystemPropertyExtractor *this)
{
  int v1; // ebx
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 8);
  if ( !*((_QWORD *)this + 1) )
  {
    v3 = *(_QWORD *)this;
    if ( *(_QWORD *)this )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, &v6);
      if ( v1 >= 0 )
      {
        v4 = v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
        v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
               v4,
               0LL,
               &BHID_SFObject,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               v2);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v1;
}
