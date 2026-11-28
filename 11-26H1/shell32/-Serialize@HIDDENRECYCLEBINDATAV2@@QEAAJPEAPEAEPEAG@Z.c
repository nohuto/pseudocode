/*
 * XREFs of ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x180161F94
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x180161D84 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HIDDENRECYCLEBINDATAV2::Serialize(
        HIDDENRECYCLEBINDATAV2 *this,
        unsigned __int8 **a2,
        unsigned __int16 *a3)
{
  IStream *v6; // rax
  int v7; // edi
  IStream *v8; // rcx
  void *v10; // rcx
  unsigned __int8 *v11; // rbx
  IStream *pstm; // [rsp+30h] [rbp-30h] BYREF
  void *v13; // [rsp+38h] [rbp-28h] BYREF
  void *Src; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 v15[2]; // [rsp+48h] [rbp-18h] BYREF
  size_t Size[2]; // [rsp+4Ch] [rbp-14h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  v6 = SHCreateMemStream(0LL, 0);
  pstm = v6;
  if ( v6 )
  {
    v7 = IStream_Write(v6, this, 0x18u);
    if ( v7 >= 0 )
    {
      v7 = IStream_WriteStrLong(pstm, *((_QWORD *)this + 3));
      if ( v7 >= 0 )
      {
        v7 = IStream_WriteStrLong(pstm, *((_QWORD *)this + 4));
        if ( v7 >= 0 )
        {
          LODWORD(Size[0]) = 0;
          Src = 0LL;
          v13 = 0LL;
          v7 = ((__int64 (__fastcall *)(IStream *, GUID *, void **))pstm->lpVtbl->QueryInterface)(
                 pstm,
                 &GUID_ed3071e9_f556_4c46_9294_6640c8c75281,
                 &v13);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(void *, size_t *, void **))(*(_QWORD *)v13 + 24LL))(v13, Size, &Src);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( v7 >= 0 )
            {
              v7 = IStream_Reset(pstm);
              if ( v7 >= 0 )
              {
                v15[0] = Size[0];
                v7 = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))pstm->lpVtbl->Write)(
                       pstm,
                       v15,
                       2LL);
                if ( v7 >= 0 )
                {
                  v13 = 0LL;
                  v7 = CTCoAllocPolicy::Alloc(v10, 1, LODWORD(Size[0]), &v13);
                  if ( v7 >= 0 )
                  {
                    v11 = (unsigned __int8 *)v13;
                    memcpy_0(v13, Src, LODWORD(Size[0]));
                    v13 = 0LL;
                    *a2 = v11;
                    if ( a3 )
                      *a3 = v15[0];
                  }
                  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v13);
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
  v8 = pstm;
  if ( pstm )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v7;
}
