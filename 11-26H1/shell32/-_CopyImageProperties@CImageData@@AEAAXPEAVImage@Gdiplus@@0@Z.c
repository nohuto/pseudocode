/*
 * XREFs of ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1804566E8
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802708F0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1801184A4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180118500 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z @ 0x180455D68 (-GetPropertyItem@Image@Gdiplus@@QEAA-AW4Status@2@KIPEAVPropertyItem@2@@Z.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180455D98 (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z @ 0x1804574F4 (-_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z.c)
 */

void __fastcall CImageData::_CopyImageProperties(CImageData *this, struct Image *a2, struct Image *a3)
{
  int PropertyCount; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  unsigned int *v9; // r14
  int PropertyIdList; // eax
  __int64 v11; // rsi
  unsigned int PropertyItemSize; // eax
  HLOCAL v13; // rdi
  unsigned int Width; // eax
  int v15; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-40h] BYREF

  LODWORD(v17) = 0;
  PropertyCount = GdipGetPropertyCount(*((_QWORD *)a2 + 1), &v17);
  if ( PropertyCount )
    *((_DWORD *)a2 + 4) = PropertyCount;
  v6 = v17;
  if ( (_DWORD)v17 )
  {
    v7 = (unsigned int)v17;
    hMem = 0LL;
    v17 = 0LL;
    if ( (int)ULongLongMult(v7, 4uLL, &v17) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v17, &hMem) >= 0 )
    {
      v9 = (unsigned int *)hMem;
      PropertyIdList = GdipGetPropertyIdList(*((_QWORD *)a2 + 1), v6, hMem);
      if ( PropertyIdList )
      {
        *((_DWORD *)a2 + 4) = PropertyIdList;
LABEL_25:
        LocalFree(v9);
        return;
      }
      if ( !v6 )
        goto LABEL_25;
      v11 = 0LL;
      while ( 1 )
      {
        switch ( v9[v11] )
        {
          case 0x201u:
            goto LABEL_24;
          case 0x202u:
            goto LABEL_24;
          case 0x927Cu:
            goto LABEL_24;
        }
        PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(a2, v9[v11]);
        if ( !PropertyItemSize )
          goto LABEL_24;
        v13 = LocalAlloc(0x40u, PropertyItemSize);
        if ( !v13 )
          goto LABEL_24;
        if ( !(unsigned int)Gdiplus::Image::GetPropertyItem((__int64)a2) )
          break;
LABEL_23:
        LocalFree(v13);
LABEL_24:
        ++v11;
        if ( !--v6 )
          goto LABEL_25;
      }
      if ( v9[v11] == 40962 )
      {
        Width = Gdiplus::Image::GetWidth(a3);
      }
      else
      {
        if ( v9[v11] != 40963 )
          goto LABEL_21;
        Width = Gdiplus::Image::GetHeight(a3);
      }
      _SetPropertyItemValue((struct Gdiplus::PropertyItem *)v13, Width);
LABEL_21:
      v15 = GdipSetPropertyItem(*((_QWORD *)a3 + 1), v13);
      if ( v15 )
        *((_DWORD *)a3 + 4) = v15;
      goto LABEL_23;
    }
  }
}
