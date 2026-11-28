/*
 * XREFs of ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1800ECE4C
 * Callers:
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800ECF00 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     ?_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1800ECDA0 (-_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x1800ED3C8 (-IndexForSize@@YAKKH@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x1800ED3F8 (-SnapIconSize96@@YAKK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDropShadowAdorner::_SelectShadowTemplate(CDropShadowAdorner *this, unsigned int a2)
{
  unsigned int v3; // edi
  unsigned int v4; // eax
  unsigned int v5; // esi
  _QWORD *v7; // rax
  HBITMAP (__fastcall *v8)(CDropShadowAdorner *, int); // rbp
  HBITMAP AdornmentBitmap; // rax
  int v10; // edx

  v3 = 1;
  v4 = SnapIconSize96(a2);
  v5 = 256;
  if ( v4 < 0x100 )
    v5 = v4;
  if ( v5 != *((_DWORD *)this + 24) )
  {
    DeleteObject(*((HGDIOBJ *)this + 10));
    v7 = *(_QWORD **)this;
    v3 = 0;
    *((_QWORD *)this + 10) = 0LL;
    *((_DWORD *)this + 24) = v5;
    v8 = (HBITMAP (__fastcall *)(CDropShadowAdorner *, int))v7[6];
    if ( v8 == CDropShadowAdorner::_GetAdornmentBitmap )
      AdornmentBitmap = CDropShadowAdorner::_GetAdornmentBitmap(this, v5);
    else
      AdornmentBitmap = v8(this, v5);
    *((_QWORD *)this + 10) = AdornmentBitmap;
    if ( AdornmentBitmap )
    {
      *(_OWORD *)((char *)this + 60) = *(_OWORD *)(*((_QWORD *)this + 6) + 16LL * IndexForSize(v5, v10));
    }
    else
    {
      v3 = -2147467259;
      *(_QWORD *)((char *)this + 60) = 0LL;
      *(_QWORD *)((char *)this + 68) = 0LL;
    }
  }
  return v3;
}
