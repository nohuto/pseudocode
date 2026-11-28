/*
 * XREFs of ?SetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18059DE30
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F81C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F354 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F410 (-GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z @ 0x18059FBB0 (-SetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIDLDataObj::SetData(
        CIDLDataObj *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3,
        unsigned int a4)
{
  int v8; // ebx
  int v9; // r14d
  __int64 v10; // rcx
  HBITMAP v11; // rax
  __int64 v12; // rcx
  signed int i; // ecx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx

  if ( a4 )
  {
    v8 = -2147024882;
    v9 = 0;
    while ( v8 < 0 )
    {
      v10 = 32LL * v9;
      if ( *(_WORD *)((char *)this + v10 + 72) == a2->cfFormat
        && *(_DWORD *)((char *)this + v10 + 96) == a2->tymed
        && *(_DWORD *)((char *)this + v10 + 88) == a2->dwAspect )
      {
        v8 = 0;
        if ( a3->hBitmap )
        {
          v11 = (HBITMAP)*((_QWORD *)this + 3 * v9 + 154);
          if ( a3->hBitmap != v11 )
          {
            if ( v11 )
              ReleaseStgMedium((LPSTGMEDIUM)this + v9 + 51);
            *(_OWORD *)((char *)this + 24 * v9 + 1224) = *(_OWORD *)&a3->tymed;
            *((_QWORD *)this + 3 * v9 + 155) = a3->pUnkForRelease;
          }
        }
      }
      if ( (unsigned int)++v9 >= 0x24 )
      {
        if ( v8 < 0 )
        {
          v12 = *((_QWORD *)this + 5);
          if ( !v12
            || (v8 = (*(__int64 (__fastcall **)(__int64, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))(*(_QWORD *)v12 + 56LL))(
                       v12,
                       a2,
                       a3,
                       a4),
                v8 < 0) )
          {
            if ( a3->tymed == 1 || a3->tymed == 4 || a3->tymed == 16 && a2->cfFormat == 2 )
            {
              for ( i = 0; (unsigned int)i < 0x24; ++i )
              {
                if ( v8 >= 0 )
                  break;
                v14 = 32LL * i;
                if ( !*(_WORD *)((char *)this + v14 + 72) )
                {
                  v15 = 3LL * i;
                  v8 = 0;
                  *(_OWORD *)((char *)this + 8 * v15 + 1224) = *(_OWORD *)&a3->tymed;
                  *((_QWORD *)this + v15 + 155) = a3->pUnkForRelease;
                  *(_OWORD *)((char *)this + v14 + 72) = *(_OWORD *)&a2->cfFormat;
                  *(_OWORD *)((char *)this + v14 + 88) = *(_OWORD *)&a2->dwAspect;
                }
              }
            }
          }
        }
        return (unsigned int)v8;
      }
    }
  }
  else
  {
    v16 = *((_QWORD *)this + 5);
    if ( v16 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct tagFORMATETC *, struct tagSTGMEDIUM *, _QWORD))(*(_QWORD *)v16 + 56LL))(
                             v16,
                             a2,
                             a3,
                             0LL);
    else
      return (unsigned int)-2147467263;
  }
  return (unsigned int)v8;
}
