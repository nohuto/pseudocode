/*
 * XREFs of ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800760EC
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180074AF0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180391C50 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateIconFromBitmap(unsigned int a1, HBITMAP a2, HICON *a3)
{
  FARPROC ProcAddress; // rax
  int v7; // ebx
  int v8; // eax
  HMODULE v10; // rcx
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-38h] BYREF
  _OWORD pv[2]; // [rsp+50h] [rbp-30h] BYREF

  *a3 = 0LL;
  ProcAddress = (FARPROC)qword_180724270;
  v11 = 0LL;
  if ( qword_180724270 == -1 )
  {
    v10 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v10 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v10, "ImageList_CoCreateInstance");
    else
      ProcAddress = 0LL;
    qword_180724270 = (__int64)ProcAddress;
  }
  v7 = -2147467259;
  if ( ProcAddress )
    v8 = ((__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))ProcAddress)(
           &CLSID_ImageList,
           0LL,
           &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           &v11);
  else
    v8 = -2147467259;
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  else
  {
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(a2, 32, pv) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v11 + 328LL))(
             v11,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v7 >= 0 )
      {
        v12 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, HBITMAP, _QWORD, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               0LL,
               &v12);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HICON *))(*(_QWORD *)v11 + 80LL))(v11, v12, 0LL, a3);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
