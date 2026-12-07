/*
 * XREFs of ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CImageData@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CImageData@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          v5 = QISearch(v8, &stru_1805F0D60, &GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)a3);
        }
      }
      CImageData::Release(v8);
    }
  }
  return (unsigned int)v5;
}
