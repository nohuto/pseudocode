/*
 * XREFs of ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1800154A0
 * Callers:
 *     DataObj_SetGlobal @ 0x180015418 (DataObj_SetGlobal.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265CC4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x1802660E0 (-SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 *     ?_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802665DC (-_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIDLDataObj::SetData(
        STGMEDIUM *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3,
        unsigned int a4)
{
  int v8; // ebx
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  int v10; // r12d
  STGMEDIUM *v11; // rbp
  IUnknown *pUnkForRelease; // r15
  STGMEDIUM *v13; // rcx
  int v14; // edx
  STGMEDIUM *v15; // rdi
  IUnknown *v17; // rdi

  if ( a4 )
  {
    v8 = -2147024882;
    p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&this[51].hBitmap;
    v10 = 0;
    v11 = this + 4;
    while ( v8 < 0 )
    {
      if ( LOWORD(v11[-1].tymed) == a2->cfFormat
        && v11->tymed == a2->tymed
        && LODWORD(v11[-1].pUnkForRelease) == a2->dwAspect )
      {
        v8 = 0;
        if ( a3->hBitmap )
        {
          if ( a3->hBitmap != p_hBitmap->hBitmap )
          {
            if ( p_hBitmap->hBitmap )
              ReleaseStgMedium(&this[v10 + 51]);
            *(_OWORD *)&p_hBitmap[-1].hBitmap = *(_OWORD *)&a3->tymed;
            p_hBitmap[1].hBitmap = (HBITMAP)a3->pUnkForRelease;
          }
        }
      }
      ++v10;
      v11 = (STGMEDIUM *)((char *)v11 + 32);
      p_hBitmap += 3;
      if ( (unsigned __int64)v10 >= 0x24 )
      {
        if ( v8 < 0 )
        {
          pUnkForRelease = this[1].pUnkForRelease;
          if ( !pUnkForRelease
            || (v8 = ((__int64 (__fastcall *)(IUnknown *, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))pUnkForRelease->lpVtbl[2].AddRef)(
                       this[1].pUnkForRelease,
                       a2,
                       a3,
                       a4),
                v8 < 0) )
          {
            if ( a3->tymed == 1 || a3->tymed == 4 || a3->tymed == 16 && a2->cfFormat == 2 )
            {
              v13 = this + 3;
              v14 = 0;
              v15 = this + 51;
              do
              {
                if ( v8 >= 0 )
                  break;
                if ( !LOWORD(v13->tymed) )
                {
                  v8 = 0;
                  *(_OWORD *)&v15->tymed = *(_OWORD *)&a3->tymed;
                  v15->pUnkForRelease = a3->pUnkForRelease;
                  *(_OWORD *)&v13->tymed = *(_OWORD *)&a2->cfFormat;
                  *(_OWORD *)&v13->pUnkForRelease = *(_OWORD *)&a2->dwAspect;
                }
                ++v14;
                ++v15;
                v13 = (STGMEDIUM *)((char *)v13 + 32);
              }
              while ( (unsigned __int64)v14 < 0x24 );
            }
          }
        }
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    v17 = this[1].pUnkForRelease;
    if ( v17 )
      return ((unsigned int (__fastcall *)(IUnknown *, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))v17->lpVtbl[2].AddRef)(
               this[1].pUnkForRelease,
               a2,
               a3,
               0LL);
    else
      return (unsigned int)-2147467263;
  }
  return (unsigned int)v8;
}
