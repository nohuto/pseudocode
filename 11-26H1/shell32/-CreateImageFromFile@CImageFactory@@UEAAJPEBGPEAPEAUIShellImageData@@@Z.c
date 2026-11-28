/*
 * XREFs of ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x180177970
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x180177B80 (-Release@CImageData@@UEAAKXZ.c)
 *     ??0CImageData@@QEAA@XZ @ 0x180177BB4 (--0CImageData@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImageFactory::CreateImageFromFile(
        CImageFactory *this,
        const unsigned __int16 *a2,
        struct IShellImageData **a3)
{
  HRESULT v5; // ebx
  void *v6; // rax
  CImageData *v7; // rax
  CImageData *v8; // rdi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0xC8uLL);
  ppv = v6;
  if ( v6 )
  {
    v7 = CImageData::CImageData((CImageData *)v6);
    v8 = v7;
    if ( v7 )
    {
      ppv = 0LL;
      v5 = QISearch(v7, &stru_1805F0D60, &GUID_0000010b_0000_0000_c000_000000000046, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( v5 >= 0 )
          v5 = QISearch(v8, &stru_1805F0D60, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a3);
      }
      CImageData::Release(v8);
    }
  }
  return (unsigned int)v5;
}
