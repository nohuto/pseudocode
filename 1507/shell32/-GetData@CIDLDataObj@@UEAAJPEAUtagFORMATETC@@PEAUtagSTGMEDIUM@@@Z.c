/*
 * XREFs of ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1800157F0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265A70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265CC4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802665DC (-_GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJPEAXPEAPEAUIUnknown@@@Z @ 0x180015CF8 (-CreateInstanceWithHandle@-$CRefHandle@PEAXV-$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@SAJ.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001EE58 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUHBITMAP__@@PEAPEAUIUnknown@@@Z @ 0x18021B4AC (-CreateInstanceWithHandle@-$CRefHandle@PEAUHBITMAP__@@V-$CAutoHandle@PEAUHBITMAP__@@@@@@SAJPEAUH.c)
 */

int __fastcall CIDLDataObj::GetData(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  HRESULT StreamOnHGlobal; // ecx
  int v8; // esi
  IUnknown **v9; // rbx
  _DWORD *i; // r13
  IUnknown *pUnkForRelease; // rdi
  SIZE_T v12; // rax
  void *v13; // rcx
  size_t v14; // rdi
  __int64 v15; // rdi
  int InstanceWithHandle; // eax
  int v17; // esi
  IUnknown *v18; // rdi
  int result; // eax
  const void *v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rsi
  int v23; // r12d
  IUnknown *v24; // rdi
  IUnknown **v25; // [rsp+30h] [rbp-A8h]
  _BYTE v26[16]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v27; // [rsp+50h] [rbp-88h]

  a3->pUnkForRelease = 0LL;
  p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
  a3->hBitmap = 0LL;
  StreamOnHGlobal = -2147221404;
  v8 = 0;
  v9 = (IUnknown **)((char *)this + 1232);
  v25 = (IUnknown **)((char *)this + 1232);
  for ( i = (_DWORD *)((char *)this + 96); ; i += 8 )
  {
    if ( *((_WORD *)i - 12) != a2->cfFormat )
      goto LABEL_20;
    if ( (a2->tymed & *i) == 0 )
      goto LABEL_20;
    if ( *(i - 2) != a2->dwAspect )
      goto LABEL_20;
    *(_OWORD *)&a3->tymed = *(_OWORD *)(v9 - 1);
    a3->pUnkForRelease = v9[1];
    if ( !p_hBitmap->hBitmap )
      goto LABEL_20;
    if ( a3->tymed == 1 )
      break;
    if ( a3->tymed == 4 )
    {
      StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, (LPSTREAM *)p_hBitmap);
      if ( StreamOnHGlobal >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, _BYTE *, __int64))(*v9)->lpVtbl[4].QueryInterface)(*v9, v26, 1LL) >= 0 )
        {
          v22 = 3LL * v8;
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + v22 + 154) + 40LL))(
            *((_QWORD *)this + v22 + 154),
            _pfnDefaultDliFailureHook2,
            0LL,
            0LL);
          v23 = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64, _QWORD, _QWORD))(**((_QWORD **)this + v22 + 154)
                                                                                    + 56LL))(
                  *((_QWORD *)this + v22 + 154),
                  p_hBitmap->hBitmap,
                  v27,
                  0LL,
                  0LL);
          (*(void (__fastcall **)(HBITMAP, __int64, _QWORD, _QWORD))(*(_QWORD *)p_hBitmap->hBitmap + 40LL))(
            p_hBitmap->hBitmap,
            _pfnDefaultDliFailureHook2,
            0LL,
            0LL);
          v24 = (IUnknown *)*((_QWORD *)this + v22 + 155);
          a3->pUnkForRelease = v24;
          if ( v24 )
            ((void (__fastcall *)(IUnknown *))v24->lpVtbl->AddRef)(v24);
          return v23;
        }
        v9 = v25;
        StreamOnHGlobal = -2147024882;
      }
    }
    else if ( a3->tymed == 16 && a2->cfFormat == 2 )
    {
      pUnkForRelease = a3->pUnkForRelease;
      if ( !pUnkForRelease )
      {
        v15 = 24LL * v8;
        InstanceWithHandle = CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(
                               *(_QWORD *)((char *)this + v15 + 1232),
                               (char *)this + v15 + 1240);
        goto LABEL_10;
      }
LABEL_32:
      ((void (__fastcall *)(IUnknown *))pUnkForRelease->lpVtbl->AddRef)(pUnkForRelease);
      return 0;
    }
LABEL_20:
    ++v8;
    v9 += 3;
    v25 = v9;
    if ( (unsigned __int64)v8 >= 0x24 )
    {
      if ( StreamOnHGlobal == -2147221404 )
      {
        v21 = *((_QWORD *)this + 5);
        if ( v21 )
          return (*(__int64 (__fastcall **)(_QWORD, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_QWORD *)v21 + 24LL))(
                   *((_QWORD *)this + 5),
                   a2,
                   a3);
      }
      return StreamOnHGlobal;
    }
  }
  pUnkForRelease = a3->pUnkForRelease;
  if ( pUnkForRelease )
    goto LABEL_32;
  v12 = GlobalSize(p_hBitmap->hMetaFilePict);
  v14 = v12;
  if ( v12 >= 0x400 )
  {
    v15 = 24LL * v8;
    InstanceWithHandle = CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
                           *(_QWORD *)((char *)this + v15 + 1232),
                           (char *)this + v15 + 1240);
LABEL_10:
    v17 = InstanceWithHandle;
    if ( InstanceWithHandle >= 0 )
    {
      v18 = *(IUnknown **)((char *)this + v15 + 1240);
      a3->pUnkForRelease = v18;
      ((void (__fastcall *)(IUnknown *))v18->lpVtbl->AddRef)(v18);
    }
    return v17;
  }
  result = CTGlobalAllocPolicy::Alloc(v13, 0x40u, v12, &p_hBitmap->hMetaFilePict);
  if ( result >= 0 )
  {
    v20 = GlobalLock(*((HGLOBAL *)this + 3 * v8 + 154));
    memcpy_0(p_hBitmap->hMetaFilePict, v20, v14);
    GlobalUnlock(*((HGLOBAL *)this + 3 * v8 + 154));
    return 0;
  }
  return result;
}
