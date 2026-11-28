/*
 * XREFs of ?_GetImageKind@CFileSystemElement@@IEAA?AW4FSE_IMAGE_KIND@@XZ @ 0x180367DD0
 * Callers:
 *     ?_RestartCurrentLoadState@CFileSystemElement@@IEAAXXZ @ 0x180368658 (-_RestartCurrentLoadState@CFileSystemElement@@IEAAXXZ.c)
 *     ?_ShouldUseIconProvider@CFileSystemElement@@IEAA_NXZ @ 0x180368BFC (-_ShouldUseIconProvider@CFileSystemElement@@IEAA_NXZ.c)
 *     ?_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ @ 0x180369198 (-_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemElement::_GetImageKind(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  int v4; // ecx
  bool v5; // r14
  int v7; // [rsp+60h] [rbp+8h] BYREF
  char v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 860) )
    return *(unsigned int *)(a1 + 860);
  v2 = *(_QWORD *)(a1 + 736);
  if ( !v2 )
    return *(unsigned int *)(a1 + 860);
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v2 + 48LL))(*(_QWORD *)(a1 + 736), 1614807040LL, &v7) < 0
    || (v7 & 0x20000000) == 0
    || (v7 & 0x400000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 880);
    v5 = ((v4 - 1) & 0xFFFFFFF9) == 0 && v4 != 7 && (*(_BYTE *)(a1 + 936) & 2) != 0;
    if ( v4 != 5 && (v5 || (*(_BYTE *)(a1 + 936) & 0x1F) == 0) )
    {
      *(_DWORD *)(a1 + 860) = 3;
      return *(unsigned int *)(a1 + 860);
    }
    *(_BYTE *)(a1 + 840) = (*(_BYTE *)(a1 + 936) & 0x1C) != 0;
LABEL_22:
    *(_DWORD *)(a1 + 860) = 2;
    return *(unsigned int *)(a1 + 860);
  }
  if ( (v7 & 0x40000000) != 0 )
    goto LABEL_22;
  v3 = *(_QWORD *)(a1 + 736);
  *(_DWORD *)(a1 + 860) = 1;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         0LL,
         &BHID_ThumbnailHandler,
         &GUID_701ce1d9_594d_45c7_b7e0_5dc021450d87,
         &v9) >= 0
    && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 24LL))(v9, &v8) >= 0
    && (v8 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 860) = 2;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return *(unsigned int *)(a1 + 860);
}
