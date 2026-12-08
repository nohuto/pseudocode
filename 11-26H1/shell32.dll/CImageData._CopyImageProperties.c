/*
 * XREFs of ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     ?_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ
 *     ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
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
  int Width; // eax
  int v15; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-40h] BYREF

  LODWORD(v17) = 0;
  PropertyCount = GdipGetPropertyCount(*((_QWORD *)a2 + 1), (__int64)&v17);
  if ( PropertyCount )
  {
    *((_DWORD *)a2 + 4) = PropertyCount;
  }
  v6 = v17;
  if ( (_DWORD)v17 )
  {
    v7 = (unsigned int)v17;
    hMem = 0LL;
    v17 = 0LL;
    if ( (int)ULongLongMult(v7, 4uLL, &v17) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v17, &hMem) >= 0 )
    {
      v9 = (unsigned int *)hMem;
      PropertyIdList = GdipGetPropertyIdList(*((_QWORD *)a2 + 1), v6, (__int64)hMem);
      if ( PropertyIdList )
      {
        *((_DWORD *)a2 + 4) = PropertyIdList;
LABEL_25:
        LocalFree(v9);
        return;
      }
      if ( !v6 )
      {
        goto LABEL_25;
      }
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
        {
          goto LABEL_24;
        }
        v13 = LocalAlloc(0x40u, PropertyItemSize);
        if ( !v13 )
        {
          goto LABEL_24;
        }
        if ( !(unsigned int)Gdiplus::Image::GetPropertyItem((__int64)a2) )
        {
          break;
        }
LABEL_23:
        LocalFree(v13);
LABEL_24:
        ++v11;
        if ( !--v6 )
        {
          goto LABEL_25;
        }
      }
      if ( v9[v11] == 40962 )
      {
        Width = Gdiplus::Image::GetWidth(a3);
      }
      else
      {
        if ( v9[v11] != 40963 )
        {
          goto LABEL_21;
        }
        Width = Gdiplus::Image::GetHeight(a3);
      }
      _SetPropertyItemValue((struct Gdiplus::PropertyItem *)v13, Width);
LABEL_21:
      v15 = GdipSetPropertyItem(*((_QWORD *)a3 + 1), (__int64)v13);
      if ( v15 )
      {
        *((_DWORD *)a3 + 4) = v15;
      }
      goto LABEL_23;
    }
  }
}
