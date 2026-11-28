/*
 * XREFs of ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F9C0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F450 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F81C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F354 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F410 (-GetFileGroupZoneIds@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18017FCC8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUHBITMAP__@@PEAPEAUIUnknown@@@Z @ 0x18059DA2C (-CreateInstanceWithHandle@-$CRefHandle@PEAUHBITMAP__@@V-$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUH.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJPEAXPEAPEAUIUnknown@@@Z @ 0x18059DA94 (-CreateInstanceWithHandle@-$CRefHandle@PEAXV-$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CIDLDataObj::GetData(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r14
  HRESULT StreamOnHGlobal; // ecx
  signed int i; // r15d
  __int64 v9; // rdx
  __int64 v10; // rbp
  IUnknown *pUnkForRelease; // rcx
  SIZE_T v12; // rax
  unsigned int v13; // edx
  void *v14; // rcx
  size_t v15; // rbx
  int result; // eax
  char *v17; // r14
  int InstanceWithHandle; // eax
  int v19; // r15d
  IUnknown *v20; // rcx
  int v21; // ebx
  const void *v22; // rax
  IUnknown *v23; // rcx
  __int64 v24; // r9
  _BYTE v25[16]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v26; // [rsp+40h] [rbp-78h]

  p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  a3->pUnkForRelease = 0LL;
  a3->hBitmap = 0LL;
  StreamOnHGlobal = -2147221404;
  for ( i = 0; ; ++i )
  {
    if ( (unsigned int)i >= 0x24 )
    {
      if ( StreamOnHGlobal == -2147221404 )
      {
        v24 = *((_QWORD *)this + 5);
        if ( v24 )
          return (*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_QWORD *)v24 + 24LL))(
                   *((_QWORD *)this + 5),
                   a2,
                   a3);
      }
      return StreamOnHGlobal;
    }
    v9 = 32LL * i;
    if ( *(_WORD *)((char *)this + v9 + 72) == a2->cfFormat
      && (*(_DWORD *)((_BYTE *)this + v9 + 96) & a2->tymed) != 0
      && *(_DWORD *)((char *)this + v9 + 88) == a2->dwAspect )
    {
      v10 = 3LL * i;
      *(_OWORD *)&a3->tymed = *(_OWORD *)((char *)this + 24 * i + 1224);
      a3->pUnkForRelease = (IUnknown *)*((_QWORD *)this + 3 * i + 155);
      if ( p_hBitmap->hBitmap )
        break;
    }
LABEL_4:
    ;
  }
  if ( a3->tymed != 1 )
  {
    if ( a3->tymed == 4 )
    {
      StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, (LPSTREAM *)p_hBitmap);
      if ( StreamOnHGlobal >= 0 )
      {
        memset_0(v25, 0, 0x50uLL);
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)this + 3 * i + 154) + 96LL))(
               *((_QWORD *)this + 3 * i + 154),
               v25,
               1LL) >= 0 )
        {
          _mm_lfence();
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 3 * i + 154) + 40LL))(
            *((_QWORD *)this + 3 * i + 154),
            g_li0,
            0LL,
            0LL);
          v19 = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 3 * i + 154)
                                                                                    + 56LL))(
                  *((_QWORD *)this + 3 * i + 154),
                  p_hBitmap->hBitmap,
                  v26,
                  0LL,
                  0LL);
          (*(void (__fastcall **)(HBITMAP, __int64, _QWORD, _QWORD))(*(_QWORD *)p_hBitmap->hBitmap + 40LL))(
            p_hBitmap->hBitmap,
            g_li0,
            0LL,
            0LL);
          v20 = (IUnknown *)*((_QWORD *)this + v10 + 155);
          a3->pUnkForRelease = v20;
          if ( v20 )
            ((void (__fastcall *)(IUnknown *))v20->lpVtbl->AddRef)(v20);
          return v19;
        }
        StreamOnHGlobal = -2147024882;
      }
    }
    else if ( a3->tymed == 16 && a2->cfFormat == 2 )
    {
      pUnkForRelease = a3->pUnkForRelease;
      if ( !pUnkForRelease )
      {
        v17 = (char *)this + 24 * i;
        InstanceWithHandle = CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(
                               *((_QWORD *)v17 + 154),
                               v17 + 1240);
LABEL_29:
        v21 = InstanceWithHandle;
        if ( InstanceWithHandle >= 0 )
        {
          _mm_lfence();
          v23 = (IUnknown *)*((_QWORD *)v17 + 155);
          a3->pUnkForRelease = v23;
          ((void (__fastcall *)(IUnknown *))v23->lpVtbl->AddRef)(v23);
        }
        return v21;
      }
LABEL_26:
      ((void (__fastcall *)(IUnknown *))pUnkForRelease->lpVtbl->AddRef)(pUnkForRelease);
      return 0;
    }
    goto LABEL_4;
  }
  pUnkForRelease = a3->pUnkForRelease;
  if ( pUnkForRelease )
    goto LABEL_26;
  v12 = GlobalSize(p_hBitmap->hMetaFilePict);
  v15 = v12;
  if ( v12 >= 0x400 )
  {
    v17 = (char *)this + 24 * i;
    InstanceWithHandle = CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
                           *((_QWORD *)v17 + 154),
                           v17 + 1240);
    goto LABEL_29;
  }
  result = CTGlobalAllocPolicy::Alloc(v14, v13, v12, &p_hBitmap->hMetaFilePict);
  if ( result >= 0 )
  {
    v22 = GlobalLock(*((HGLOBAL *)this + 3 * i + 154));
    memcpy_0(p_hBitmap->hMetaFilePict, v22, v15);
    GlobalUnlock(*((HGLOBAL *)this + 3 * i + 154));
    return 0;
  }
  return result;
}
