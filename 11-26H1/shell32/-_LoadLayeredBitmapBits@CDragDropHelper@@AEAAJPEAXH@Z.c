/*
 * XREFs of ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x1802F5080
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175B2C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180136034 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CDragDropHelper::_LoadLayeredBitmapBits(CDragDropHelper *this, void *a2, int a3)
{
  HBITMAP *v3; // rsi
  void *v5; // rcx
  unsigned int v7; // edi
  HDC DC; // rbp
  SIZE_T v9; // r13
  int *v10; // rax
  int *v11; // r14
  HBITMAP v12; // rcx
  int v13; // edx
  HDC CompatibleDC; // rax
  size_t v15; // r8

  v3 = (HBITMAP *)((char *)this + 88);
  v5 = (void *)*((_QWORD *)this + 11);
  v7 = -2147467259;
  if ( v5 )
  {
    DeleteObject(v5);
    *v3 = 0LL;
  }
  DC = GetDC(0LL);
  if ( DC )
  {
    v9 = GlobalSize(a2);
    v10 = (int *)GlobalLock(a2);
    v11 = v10;
    if ( !v10 || v9 < 0x18 )
      goto LABEL_13;
    v12 = (HBITMAP)v10[4];
    v13 = v10[5];
    *(_OWORD *)((char *)this + 72) = *(_OWORD *)v10;
    *v3 = v12;
    *((_DWORD *)this + 24) = v13;
    if ( a3 )
    {
      CompatibleDC = CreateCompatibleDC(DC);
      *((_QWORD *)this + 8) = CompatibleDC;
      if ( !CompatibleDC )
        goto LABEL_12;
      if ( (int)Create32BitHBITMAP(CompatibleDC, (const struct tagSIZE *)this + 9, (void **)this + 14, v3) < 0 )
        goto LABEL_12;
      SelectObject(*((HDC *)this + 8), *v3);
      v15 = (unsigned int)(4 * *((_DWORD *)this + 18) * *((_DWORD *)this + 19));
      if ( v9 - 24 < v15 )
        goto LABEL_12;
      memcpy_0(*((void **)this + 14), v11 + 6, v15);
    }
    v7 = 0;
LABEL_12:
    GlobalUnlock(a2);
LABEL_13:
    ReleaseDC(0LL, DC);
  }
  return v7;
}
