/*
 * XREFs of ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18048712C
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180487340 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x1804862E0 (-RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z.c)
 *     ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x1804863FC (-RemapDestNamesW@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTargetHelper::_GetDestNames(
        CFSDropTargetHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // rcx
  const WCHAR *v7; // rax
  unsigned int v8; // eax
  const void *v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  const CHAR *v12; // rax
  __int16 v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+22h] [rbp-3Eh]
  __int16 v16; // [rsp+26h] [rbp-3Ah]
  __int64 v17; // [rsp+28h] [rbp-38h]
  int v18; // [rsp+30h] [rbp-30h]
  int v19; // [rsp+34h] [rbp-2Ch]
  __int64 v20; // [rsp+38h] [rbp-28h]
  struct tagSTGMEDIUM hMem; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 8);
  v14 = word_180723ECA;
  v19 = -1;
  v15 = 0;
  v16 = 0;
  v17 = 0LL;
  v18 = 1;
  v20 = 1LL;
  memset(&hMem, 0, sizeof(hMem));
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v4 + 24LL))(
          v4,
          &v14,
          &hMem) )
  {
    v7 = (const WCHAR *)GlobalLock(hMem.hBitmap);
    v8 = RemapDestNamesW(a2, v7, a3);
LABEL_5:
    v11 = v8;
    ReleaseStgMediumHGLOBAL(v9, &hMem);
    return v11;
  }
  v10 = *((_QWORD *)this + 8);
  v14 = word_180723ECC;
  v11 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v10 + 24LL))(
          v10,
          &v14,
          &hMem) )
  {
    v12 = (const CHAR *)GlobalLock(hMem.hBitmap);
    v8 = RemapDestNamesA(a2, v12, a3);
    goto LABEL_5;
  }
  return v11;
}
