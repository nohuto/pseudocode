/*
 * XREFs of ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1802DF124
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802DECC0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1800EED48 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1800EED9C (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x1802DE158 (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z @ 0x1802DFEC8 (-_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z.c)
 */

void __fastcall CImageData::_CopyImageProperties(CImageData *this, struct Image *a2, struct Image *a3)
{
  int PropertyCount; // eax
  void *v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 v8; // r12
  int PropertyIdList; // eax
  _DWORD *v10; // rsi
  unsigned int PropertyItemSize; // eax
  unsigned int v12; // ebp
  HLOCAL v13; // rax
  void *v14; // rbx
  int PropertyItem; // eax
  unsigned int Width; // eax
  int v17; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF

  LODWORD(hMem) = 0;
  PropertyCount = GdipGetPropertyCount(*((_QWORD *)a2 + 1), &hMem);
  if ( PropertyCount )
    *((_DWORD *)a2 + 4) = PropertyCount;
  v7 = (unsigned int)hMem;
  if ( (_DWORD)hMem )
  {
    hMem = 0LL;
    v8 = (unsigned int)v7;
    if ( is_mul_ok(v7, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v6, 64, 4 * v7, &hMem) >= 0 )
    {
      PropertyIdList = GdipGetPropertyIdList(*((_QWORD *)a2 + 1), (unsigned int)v7, hMem);
      if ( PropertyIdList )
        *((_DWORD *)a2 + 4) = PropertyIdList;
      else
        PropertyIdList = 0;
      if ( !PropertyIdList && (_DWORD)v7 )
      {
        v10 = hMem;
        while ( 1 )
        {
          if ( *v10 >= 0x201u && (*v10 <= 0x202u || *v10 == 37500) )
            goto LABEL_29;
          PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(a2, (unsigned int)*v10);
          v12 = PropertyItemSize;
          if ( !PropertyItemSize )
            goto LABEL_29;
          v13 = LocalAlloc(0x40u, PropertyItemSize);
          v14 = v13;
          if ( !v13 )
            goto LABEL_29;
          PropertyItem = GdipGetPropertyItem(*((_QWORD *)a2 + 1), (unsigned int)*v10, v12, v13);
          if ( PropertyItem )
            *((_DWORD *)a2 + 4) = PropertyItem;
          else
            PropertyItem = 0;
          if ( !PropertyItem )
            break;
LABEL_28:
          LocalFree(v14);
LABEL_29:
          ++v10;
          if ( !--v8 )
            goto LABEL_30;
        }
        if ( *v10 == 40962 )
        {
          Width = Gdiplus::Image::GetWidth(a3);
        }
        else
        {
          if ( *v10 != 40963 )
            goto LABEL_26;
          Width = Gdiplus::Image::GetHeight(a3);
        }
        _SetPropertyItemValue((struct Gdiplus::PropertyItem *)v14, Width);
LABEL_26:
        v17 = GdipSetPropertyItem(*((_QWORD *)a3 + 1), v14);
        if ( v17 )
          *((_DWORD *)a3 + 4) = v17;
        goto LABEL_28;
      }
LABEL_30:
      LocalFree(hMem);
    }
  }
}
