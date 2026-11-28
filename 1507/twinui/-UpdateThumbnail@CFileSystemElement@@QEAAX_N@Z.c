/*
 * XREFs of ?UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z @ 0x180367338
 * Callers:
 *     _lambda_3322c300c52a74f42647e301082e8d93_::operator() @ 0x180364BA0 (_lambda_3322c300c52a74f42647e301082e8d93_--operator().c)
 *     ?_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1803683CC (-_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InvalidateThumbnail@CFileSystemElement@@QEAAXXZ @ 0x1803656DC (-InvalidateThumbnail@CFileSystemElement@@QEAAXXZ.c)
 *     ?_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ @ 0x180368550 (-_PostTileCompletionEvent@CFileSystemElement@@IEAAXXZ.c)
 *     ?_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ @ 0x180369198 (-_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ.c)
 */

void __fastcall CFileSystemElement::UpdateThumbnail(CFileSystemElement *this, char a2)
{
  char v4; // si
  unsigned int v5; // eax
  int v6; // ecx
  __int64 v7; // r14
  int v8; // eax
  int v9; // eax
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-20h] BYREF
  LONG plRet; // [rsp+80h] [rbp+30h] BYREF
  int v12; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0;
  if ( !CFileSystemElement::_UsingDeferredImages(this) )
  {
    CFileSystemElement::InvalidateThumbnail(this);
    return;
  }
  v5 = *((_DWORD *)this + 208);
  if ( v5 <= 7 )
  {
    v6 = 164;
    if ( _bittest(&v6, v5) )
    {
      plRet = 0;
      if ( !a2 )
        goto LABEL_15;
      *((_DWORD *)this + 209) &= ~4u;
      v7 = *((_QWORD *)this + 93);
      propvarIn.vt = 0;
      if ( v7 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v7 + 24LL))(
               v7,
               0LL,
               &PKEY_ThumbnailQuality,
               &propvarIn,
               &v12) >= 0
          && v12 == 1 )
        {
          plRet = 0;
          if ( propvarIn.vt )
          {
            if ( PropVariantToInt32(&propvarIn, &plRet) >= 0 && (plRet & 1) != 0 )
              *((_DWORD *)this + 209) |= 4u;
          }
        }
      }
      PropVariantClear(&propvarIn);
      v4 = plRet;
      if ( (plRet & 4) == 0 || *((_DWORD *)this + 208) == 7 )
LABEL_15:
        *((_DWORD *)this + 209) |= 0x10u;
      v8 = *((_DWORD *)this + 208);
      if ( v8 == 2 )
      {
        v9 = 4 - ((v4 & 4) != 0);
      }
      else
      {
        if ( v8 != 5 )
        {
          if ( v8 == 7 )
            *((_DWORD *)this + 208) = 8;
          goto LABEL_23;
        }
        v9 = (v4 & 4) != 0 ? 6 : 8;
      }
      *((_DWORD *)this + 208) = v9;
LABEL_23:
      if ( (*((_BYTE *)this + 836) & 0x10) != 0 )
        CFileSystemElement::InvalidateThumbnail(this);
    }
  }
  CFileSystemElement::_PostTileCompletionEvent(this);
}
