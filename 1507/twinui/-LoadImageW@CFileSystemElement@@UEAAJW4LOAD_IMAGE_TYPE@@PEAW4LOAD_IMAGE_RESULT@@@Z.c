/*
 * XREFs of ?LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x180365710
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1803683CC (-_LoadImageImpl@CFileSystemElement@@IEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 *     ?_SetContactBackground@CFileSystemElement@@IEAAJXZ @ 0x1803686AC (-_SetContactBackground@CFileSystemElement@@IEAAJXZ.c)
 *     ?_SetPaintable@CFileSystemElement@@IEAAXXZ @ 0x1803687A0 (-_SetPaintable@CFileSystemElement@@IEAAXXZ.c)
 *     ?_ShouldUseIconProvider@CFileSystemElement@@IEAA_NXZ @ 0x180368BFC (-_ShouldUseIconProvider@CFileSystemElement@@IEAA_NXZ.c)
 *     ?_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ @ 0x180369198 (-_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ.c)
 */

__int64 __fastcall CFileSystemElement::LoadImageW(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // edi
  int v8; // eax
  __int64 v9; // rdx

  v3 = a1 - 400;
  v5 = 0;
  *a3 = 0;
  if ( !CFileSystemElement::_UsingDeferredImages((CFileSystemElement *)(a1 - 400)) )
    return v5;
  if ( !*(_QWORD *)(a1 + 352) || !*(_QWORD *)(a1 + 344) )
  {
    *(_DWORD *)(a1 + 432) = 1;
    goto LABEL_30;
  }
  v8 = *(_DWORD *)(a1 + 432);
  if ( v8 < 0 )
    return v5;
  if ( v8 <= 1 )
  {
    if ( !CFileSystemElement::_ShouldUseIconProvider((CFileSystemElement *)v3) )
    {
      if ( *(_BYTE *)(a1 + 440) )
      {
        *(_DWORD *)(a1 + 436) |= 4u;
        *(_DWORD *)(a1 + 432) = 4;
        return v5;
      }
      v9 = 0LL;
      return (unsigned int)CFileSystemElement::_LoadImageImpl(v3, v9, a3);
    }
    goto LABEL_17;
  }
  switch ( v8 )
  {
    case 2:
LABEL_30:
      *a3 = 2;
      return v5;
    case 3:
LABEL_22:
      v9 = 1LL;
      return (unsigned int)CFileSystemElement::_LoadImageImpl(v3, v9, a3);
    case 4:
      CFileSystemElement::_SetPaintable((CFileSystemElement *)v3);
      if ( (*(_BYTE *)(a1 + 436) & 4) == 0 )
        goto LABEL_13;
      if ( a2 != 1 )
        return v5;
      goto LABEL_22;
    case 5:
      goto LABEL_30;
    case 6:
      if ( (*(_BYTE *)(a1 + 436) & 0x10) != 0 )
        goto LABEL_13;
      if ( (*(_BYTE *)(v3 + 936) & 2) == 0 || ((*(_DWORD *)(v3 + 880) - 1) & 0xFFFFFFFD) == 0 )
      {
        if ( *(_DWORD *)(a1 + 480) != 5 )
          return v5;
        return (unsigned int)CFileSystemElement::_SetContactBackground((CFileSystemElement *)v3);
      }
LABEL_17:
      v9 = 2LL;
      return (unsigned int)CFileSystemElement::_LoadImageImpl(v3, v9, a3);
    case 7:
      goto LABEL_30;
    case 8:
LABEL_13:
      *(_DWORD *)(v3 + 832) = 8;
      CFileSystemElement::_SetPaintable((CFileSystemElement *)v3);
      *a3 = 4;
      break;
  }
  return v5;
}
