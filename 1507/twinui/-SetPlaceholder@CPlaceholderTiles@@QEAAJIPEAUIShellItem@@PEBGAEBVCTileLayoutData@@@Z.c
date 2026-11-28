/*
 * XREFs of ?SetPlaceholder@CPlaceholderTiles@@QEAAJIPEAUIShellItem@@PEBGAEBVCTileLayoutData@@@Z @ 0x1802B5FE4
 * Callers:
 *     ?CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z @ 0x1802B40D0 (-CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??_GPLACEHOLDER_TILE@@QEAAPEAXI@Z @ 0x1802B3EC8 (--_GPLACEHOLDER_TILE@@QEAAPEAXI@Z.c)
 *     ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC (-ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEB_KPEA_K@Z @ 0x180589074 (-_AddUpdateItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaul.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall CPlaceholderTiles::SetPlaceholder(
        CPlaceholderTiles *this,
        int a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        const struct CTileLayoutData *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  int updated; // edi
  const struct CTileLayoutData *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v16; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  v9 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    *((_DWORD *)v9 + 10) = 0;
    v9[6] = 0LL;
    v9[7] = 0LL;
    *((_DWORD *)v9 + 16) = 0;
    *((_DWORD *)v9 + 20) = 0;
    *((_DWORD *)v9 + 17) = 1;
    v9[11] = 0LL;
    *((_DWORD *)v9 + 18) = -1;
    *((_DWORD *)v9 + 19) = -1;
    *((_DWORD *)v9 + 21) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  v16 = v10;
  if ( !v10 )
    return (unsigned int)-2147024882;
  *(_DWORD *)v10 = a2;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v10 + 1, (__int64)a3);
  v12 = a5;
  *(_OWORD *)(v10 + 5) = *(_OWORD *)a5;
  *(_OWORD *)(v10 + 7) = *((_OWORD *)v12 + 1);
  *(_OWORD *)(v10 + 9) = *((_OWORD *)v12 + 2);
  v10[11] = *((_QWORD *)v12 + 6);
  updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)(v10 + 2),
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL);
  if ( updated < 0 )
    goto LABEL_12;
  v14 = *((_QWORD *)this + 3);
  if ( v14
    && *(_DWORD *)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v14,
                    *((unsigned int *)this + 3),
                    &v17) == 1 )
  {
    CPlaceholderTiles::ClearPlaceholder(this, a2);
  }
  updated = CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (char *)this + 8,
              v13,
              &v17,
              &v16);
  if ( updated < 0 )
  {
    v10 = v16;
LABEL_12:
    if ( v10 )
      PLACEHOLDER_TILE::`scalar deleting destructor'((PLACEHOLDER_TILE *)v10);
  }
  return (unsigned int)updated;
}
