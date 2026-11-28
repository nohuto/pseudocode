/*
 * XREFs of ?InitializeTileRequestResourceControl@@YAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@PEBGKW4ResourceDownloadPriority@@IPEBIPEBQEBGW4REQUEST_RESOURCE_FLAGS@@@Z @ 0x18033DF34
 * Callers:
 *     ?PopulateResourceRequest@CloudImageRequest@@QEAAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x180337C84 (-PopulateResourceRequest@CloudImageRequest@@QEAAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_000.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?DestroyTileRequestResourceControl@@YAXPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033DDD4 (-DestroyTileRequestResourceControl@@YAXPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z.c)
 */

__int64 __fastcall InitializeTileRequestResourceControl(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        unsigned int a5,
        _DWORD *a6,
        const unsigned __int16 **a7,
        char a8)
{
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdi
  void *v13; // rcx
  int v14; // ebx
  __int64 *v15; // rsi
  unsigned int v16; // ebp
  __int64 v19; // rax
  const unsigned __int16 *v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v24; // [rsp+20h] [rbp-38h]
  __int64 v25; // [rsp+20h] [rbp-38h]

  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 16) = a5;
  v9 = a4 & 0xF ^ (a4 & 0xF ^ (unsigned __int8)(16 * ((unsigned __int8)(a8 & 2) >> 1))) & 0x10;
  v10 = -1LL;
  *(_DWORD *)(a1 + 12) = v9;
  v11 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(32 * (a8 & 1))) & 0x20u;
  *(_DWORD *)(a1 + 12) = v11 ^ ((unsigned __int8)(v9 ^ (v9 ^ (32 * (a8 & 1))) & 0x20) ^ ((unsigned __int8)(a8 & 4) >> 2 << 6)) & 0x40;
  v12 = 0LL;
  do
    ++v10;
  while ( a2[v10] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, (__int64)a2, a2, v10, v24, (unsigned __int16 **)a1);
  if ( v14 < 0 )
    goto LABEL_13;
  v15 = (__int64 *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( !is_mul_ok(a5, 0x10uLL) )
  {
    v14 = -2147024362;
    goto LABEL_13;
  }
  v14 = CTCoAllocPolicy::Alloc(v13, 1, 16LL * a5, (void **)(a1 + 24));
  if ( v14 < 0 )
    goto LABEL_13;
  v16 = 0;
  if ( a5 )
  {
    while ( v14 >= 0 )
    {
      *(_DWORD *)(v12 + *v15) = *a6;
      v19 = *v15;
      *(_DWORD *)(v12 + v19 + 4) &= ~1u;
      *(_DWORD *)(v12 + v19 + 4) |= ((unsigned __int8)(a8 & 8) >> 3) & 1;
      v20 = *a7;
      v21 = 16LL * v16;
      v22 = -1LL;
      do
        ++v22;
      while ( v20[v22] );
      ++v16;
      ++a6;
      v12 += 16LL;
      ++a7;
      v14 = _AllocStringWorker<CTCoAllocPolicy>(
              v21,
              v21 + *v15 + 8,
              v20,
              v22,
              v25,
              (unsigned __int16 **)(v21 + *v15 + 8));
      if ( v16 >= a5 )
        goto LABEL_12;
    }
    goto LABEL_13;
  }
LABEL_12:
  if ( v14 < 0 )
LABEL_13:
    DestroyTileRequestResourceControl((LPVOID *)a1);
  return (unsigned int)v14;
}
