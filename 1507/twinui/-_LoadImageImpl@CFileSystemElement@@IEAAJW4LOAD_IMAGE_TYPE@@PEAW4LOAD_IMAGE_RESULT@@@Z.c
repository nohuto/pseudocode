/*
 * XREFs of ?_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1803683CC
 * Callers:
 *     ?LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x180365710 (-LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIItemImageHelper@@@?$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180363F44 (--$As@UIItemImageHelper@@@-$ComPtr@UIItemImageRenderer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z @ 0x180367338 (-UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z.c)
 *     ?_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ @ 0x180368550 (-_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CFileSystemElement::_LoadImageImpl(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v5; // r12
  int v6; // ebx
  __int64 v7; // rdi
  bool v8; // zf
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF
  int v11; // [rsp+68h] [rbp+48h] BYREF
  __int64 v12; // [rsp+70h] [rbp+50h] BYREF

  *a3 = 0;
  v12 = 0LL;
  v5 = 3LL * a2;
  *(_DWORD *)(a1 + 832) = dword_1806940C0[3 * a2];
  v6 = Microsoft::WRL::ComPtr<IItemImageRenderer>::As<IItemImageHelper>((_QWORD *)(a1 + 752), &v12);
  if ( v6 < 0 )
    goto LABEL_10;
  v10 = 0LL;
  v7 = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 40LL))(
         v7,
         &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
         &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, *(unsigned int *)(a1 + 892));
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, *(unsigned int *)(a1 + 884));
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v10 + 208LL))(
               v10,
               *(_QWORD *)(a1 + 744),
               dword_1806940C0[v5 + 2],
               &v11);
        if ( v6 < 0 )
        {
          CFileSystemElement::_PostTileCompletionEvent((CFileSystemElement *)a1);
        }
        else
        {
          v8 = v11 == 0;
          *a3 = 3;
          if ( v8 )
          {
            *a3 = 11;
            CFileSystemElement::UpdateThumbnail((CFileSystemElement *)a1, 0);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v6 < 0 )
LABEL_10:
    *(_DWORD *)(a1 + 832) = dword_1806940C0[v5 + 1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
