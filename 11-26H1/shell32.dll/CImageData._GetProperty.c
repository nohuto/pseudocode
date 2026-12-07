/*
 * XREFs of ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z
 * Callers:
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z
 *     ?Decode@CImageData@@UEAAJKKK@Z
 * Callees:
 *     ?_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z
 *     ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z
 */

__int64 __fastcall CImageData::_GetProperty(Gdiplus::Image **this, __int64 a2, struct tagVARIANT *a3, VARTYPE a4)
{
  unsigned int v7; // r15d
  unsigned int PropertyItemSize; // eax
  unsigned int v9; // r14d
  int v10; // ebx
  struct Gdiplus::PropertyItem *v11; // rax
  struct Gdiplus::PropertyItem *v12; // rsi
  CImageData *v13; // rcx

  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  v7 = a2;
  PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(this[13], a2);
  v9 = PropertyItemSize;
  if ( PropertyItemSize )
  {
    v11 = (struct Gdiplus::PropertyItem *)LocalAlloc(0x40u, PropertyItemSize);
    v10 = 0;
    v12 = v11;
    if ( !v11
      || (!(unsigned int)Gdiplus::Image::GetPropertyItem((__int64)this[13], v7, v9, (__int64)v11)
        ? (v10 = CImageData::_PropImgToVariant(v13, v12, a3))
        : (v10 = -2147467259),
          LocalFree(v12),
          v10 >= 0) )
    {
      if ( a3->vt != a4 )
      {
        return (unsigned int)VariantChangeType(a3, a3, 0, a4);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
