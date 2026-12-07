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
  unsigned int v13; // r15d
  HLOCAL v14; // rax
  void *v15; // rdi
  int Width; // eax
  int v17; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-40h] BYREF

  LODWORD(v19) = 0;
  PropertyCount = GdipGetPropertyCount(*((_QWORD *)a2 + 1), (__int64)&v19);
  if ( PropertyCount )
  {
    *((_DWORD *)a2 + 4) = PropertyCount;
  }
  v6 = v19;
  if ( (_DWORD)v19 )
  {
    v7 = (unsigned int)v19;
    hMem = 0LL;
    v19 = 0LL;
    if ( (int)ULongLongMult(v7, 4uLL, &v19) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v19, &hMem) >= 0 )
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
        v13 = PropertyItemSize;
        if ( !PropertyItemSize )
        {
          goto LABEL_24;
        }
        v14 = LocalAlloc(0x40u, PropertyItemSize);
        v15 = v14;
        if ( !v14 )
        {
          goto LABEL_24;
        }
        if ( !(unsigned int)Gdiplus::Image::GetPropertyItem((__int64)a2, v9[v11], v13, (__int64)v14) )
        {
          break;
        }
LABEL_23:
        LocalFree(v15);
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
      _SetPropertyItemValue((struct Gdiplus::PropertyItem *)v15, Width);
LABEL_21:
      v17 = GdipSetPropertyItem(*((_QWORD *)a3 + 1), (__int64)v15);
      if ( v17 )
      {
        *((_DWORD *)a3 + 4) = v17;
      }
      goto LABEL_23;
    }
  }
}
