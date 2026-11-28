/*
 * XREFs of CActiveDesktop_CreateInstance @ 0x1804E2010
 * Callers:
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x18050E580 (-GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E12F0 (-QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CActiveDesktop@@UEAAKXZ @ 0x1804E1470 (-Release@CActiveDesktop@@UEAAKXZ.c)
 */

__int64 __fastcall CActiveDesktop_CreateInstance(__int64 a1, GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CActiveDesktop *v6; // rax
  CActiveDesktop *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CActiveDesktop *)operator new(0x470uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *(_QWORD *)v6 = &CActiveDesktop::`vftable'{for `IActiveDesktop'};
    *((_QWORD *)v6 + 136) = 0LL;
    *((_QWORD *)v6 + 1) = &CActiveDesktop::`vftable'{for `IActiveDesktopP'};
    *((_QWORD *)v6 + 138) = 0LL;
    *((_QWORD *)v6 + 2) = &CActiveDesktop::`vftable'{for `IADesktopP2'};
    *((_QWORD *)v6 + 139) = 0LL;
    *((_QWORD *)v6 + 3) = &CActiveDesktop::`vftable'{for `IPropertyBag'};
    *((_QWORD *)v6 + 4) = &CActiveDesktop::`vftable'{for `IActiveDesktopWallpaperHost'};
    *((_QWORD *)v6 + 140) = 0LL;
    *((_QWORD *)v6 + 141) = 0LL;
    *((_QWORD *)v6 + 137) = 8LL;
    Interface = CActiveDesktop::QueryInterface(v6, a2, a3);
    CActiveDesktop::Release(v7);
  }
  return Interface;
}
