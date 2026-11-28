/*
 * XREFs of ?OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588660
 * Callers:
 *     ?OnTilesLayoutUpdated@CGridModelModify@@W7EAAJ_KPEBVCTileLayoutData@@@Z @ 0x180161520 (-OnTilesLayoutUpdated@CGridModelModify@@W7EAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z @ 0x1802B6C2C (-SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileLayoutData@@PEAV2@@Z @ 0x1802BA398 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88 (-ContainsKey@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ?_CanProcessDatalayerUpdate@CGridModelModify@@AEAA_NXZ @ 0x180589560 (-_CanProcessDatalayerUpdate@CGridModelModify@@AEAA_NXZ.c)
 *     ?_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180589B48 (-_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 */

__int64 __fastcall CGridModelModify::OnTilesLayoutUpdated(
        CGridModelModify *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  unsigned int v3; // r12d
  const struct CTileLayoutData *v4; // r14
  unsigned __int64 v5; // r15
  _QWORD *v7; // rax
  char *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  int v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-24h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]
  int v22; // [rsp+5Ch] [rbp-14h]
  __int64 v23; // [rsp+60h] [rbp-10h]

  v3 = 0;
  v4 = a3;
  v5 = a2;
  if ( a2 )
  {
    v7 = (_QWORD *)((char *)a3 + 48);
    do
    {
      if ( this )
        v8 = (char *)this + 32;
      else
        v8 = 0LL;
      *v7 = v8;
      v7 += 7;
      --a2;
    }
    while ( a2 );
  }
  if ( !*((_QWORD *)this + 8) || CGridModelModify::_CanProcessDatalayerUpdate(this) || *((_BYTE *)this + 208) )
  {
    if ( v5 )
    {
      v11 = (__int64)v4;
      v12 = v5;
      do
      {
        if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                    (__int64)this + 264,
                    v11) >= 0 )
          CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
            (__int64)this + 264,
            v11);
        v11 += 56LL;
        --v12;
      }
      while ( v12 );
    }
    return (unsigned int)CGridModelModify::_UpdateTilesLayout(this, v5, v4);
  }
  else
  {
    v9 = *((_QWORD *)this + 9);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 24LL))(*((_QWORD *)this + 9), 500LL);
      for ( ; v5; --v5 )
      {
        if ( (int)CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                    (__int64)this + 264,
                    (__int64)v4) >= 0
          && *((_DWORD *)v4 + 6) == 3 )
        {
          CTileLayoutData::SetFencePostValue((__int64)v4, 1);
        }
        v10 = *((_QWORD *)this + 10);
        v19 = -1;
        v20 = -1;
        v14 = 0;
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0;
        v18 = 1;
        v21 = 0;
        v22 = 1;
        v23 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
               v10,
               *(unsigned int *)v4,
               0LL,
               &v14,
               0LL,
               0LL);
        CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
          (__int64)this + 144,
          0,
          v4,
          (__int64)v4);
        v4 = (const struct CTileLayoutData *)((char *)v4 + 56);
      }
    }
  }
  return v3;
}
