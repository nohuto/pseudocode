/*
 * XREFs of ?Rotate@CImageData@@UEAAJK@Z @ 0x180268EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18011841C (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x180268FFC (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x180456528 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::Rotate(CImageData *this, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rdi
  const struct _GUID *v10; // rdx
  int v11; // eax

  v5 = CImageData::_EnsureImage(this);
  if ( (v5 & 0x80000000) != 0 )
    return v5;
  if ( *(_DWORD *)(v4 + 128) )
    return 2147745793LL;
  switch ( a2 )
  {
    case 0:
      return 1;
    case 90:
      v7 = 1;
      break;
    case 180:
      v7 = 2;
      break;
    case 270:
      v7 = 3;
      break;
    default:
      return (unsigned int)-2147024809;
  }
  if ( !v5 )
  {
    v8 = *(_QWORD *)(v4 + 112);
    if ( !v8 )
      v8 = *((_QWORD *)this + 13);
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    if ( !v9 )
      return (unsigned int)-2147024882;
    v10 = &FrameDimensionTime;
    if ( !*((_DWORD *)this + 32) )
      v10 = &FrameDimensionPage;
    if ( !(unsigned int)Gdiplus::Image::SelectActiveFrame(v9, v10, *((unsigned int *)this + 41)) )
    {
      v11 = GdipImageRotateFlip(*(_QWORD *)(v9 + 8), v7);
      if ( !v11 )
      {
        v5 = 0;
        *((_DWORD *)this + 30) = (a2 + *((_DWORD *)this + 30)) % 0x168u;
        CImageData::_SetEditImage(this, (struct Image *)v9);
        return v5;
      }
      *(_DWORD *)(v9 + 16) = v11;
    }
    (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1LL);
    return (unsigned int)-2147467259;
  }
  return v5;
}
