/*
 * XREFs of ?SetTileViewVisibility@CGridModelModify@@UEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@_N@Z @ 0x180588D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802B9A8C (-DeleteItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileLayoutData@@PEAV2@@Z @ 0x1802BA398 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1802BC338 (-s_LookupEntry@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?OnTilesRemoved@CGridModelModify@@UEAAJ_KPEBI@Z @ 0x180588820 (-OnTilesRemoved@CGridModelModify@@UEAAJ_KPEBI@Z.c)
 */

__int64 __fastcall CGridModelModify::SetTileViewVisibility(CGridModelModify *this, __int64 *a2, char a3)
{
  __int64 v5; // rbx
  char *v6; // rdi
  __int64 v7; // rcx
  unsigned __int8 *v8; // rsi
  void *v9; // r8
  __int64 v10; // rcx
  const unsigned int *v11; // rsi
  char *v12; // rdx
  void *v13; // r12
  unsigned __int64 v14; // r14
  const unsigned int *v15; // rdi
  void *v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  __int64 v20; // rdi
  char *v22; // [rsp+38h] [rbp-29h] BYREF
  __int64 v23; // [rsp+40h] [rbp-21h]
  __int64 v24; // [rsp+48h] [rbp-19h]
  __int64 v25; // [rsp+50h] [rbp-11h]
  __int128 v26; // [rsp+58h] [rbp-9h] BYREF
  __int128 v27; // [rsp+68h] [rbp+7h]
  __int128 v28; // [rsp+78h] [rbp+17h]
  __int64 v29; // [rsp+88h] [rbp+27h]
  unsigned __int64 i; // [rsp+E0h] [rbp+7Fh]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( a3 )
  {
    v5 = 0LL;
    if ( a2[1] )
    {
      v6 = (char *)this + 216;
      while ( 1 )
      {
        v7 = *((_QWORD *)v6 + 2);
        if ( v7 )
        {
          v8 = (unsigned __int8 *)(*a2 + 4 * v5);
          if ( *(_DWORD *)CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v7,
                            *((_DWORD *)v6 + 1),
                            v8) == 1 )
          {
            CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
              (__int64)v6,
              (__int64)v8);
            v10 = v23;
            v11 = (const unsigned int *)*a2;
            if ( v23 != v25 )
              goto LABEL_9;
            if ( (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                        (__int64)&v22,
                        v23 + 1,
                        v9) >= 0 )
              break;
          }
        }
LABEL_11:
        if ( ++v5 >= (unsigned __int64)a2[1] )
          goto LABEL_12;
      }
      v10 = v23;
LABEL_9:
      v23 = v10 + 1;
      v12 = &v22[4 * v10];
      if ( v12 )
        *(_DWORD *)v12 = v11[v5];
      goto LABEL_11;
    }
LABEL_12:
    (*(void (__fastcall **)(_QWORD, char **))(**((_QWORD **)this + 6) + 312LL))(*((_QWORD *)this + 6), &v22);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v22);
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    for ( i = 0LL; i < a2[1]; ++i )
    {
      *(_QWORD *)&v28 = -1LL;
      v15 = (const unsigned int *)*a2;
      LODWORD(v26) = 0;
      *((_QWORD *)&v26 + 1) = 0LL;
      *(_QWORD *)&v27 = 0LL;
      *((_QWORD *)&v27 + 1) = 0x100000000LL;
      *((_QWORD *)&v28 + 1) = 0x100000000LL;
      v29 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 32LL))(
             *((_QWORD *)this + 10),
             v15[i],
             0LL,
             &v26,
             0LL,
             0LL) >= 0 )
      {
        if ( v14 != v25
          || (v17 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                      (__int64)&v22,
                      v14 + 1,
                      v16),
              v14 = v23,
              v13 = v22,
              v17 >= 0) )
        {
          v23 = ++v14;
          v18 = (__int64)v13 + 56 * v14 - 56;
          if ( v18 )
          {
            *(_OWORD *)v18 = v26;
            *(_OWORD *)(v18 + 16) = v27;
            *(_OWORD *)(v18 + 32) = v28;
            *(_QWORD *)(v18 + 48) = v29;
          }
        }
      }
    }
    CGridModelModify::OnTilesRemoved(this, a2[1], (const unsigned int *)*a2);
    v19 = 0LL;
    if ( v14 )
    {
      v20 = (__int64)v13;
      do
      {
        CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
          (__int64)this + 216,
          1,
          (_DWORD *)(*a2 + 4 * v19++),
          v20);
        v20 += 56LL;
      }
      while ( v19 < v14 );
    }
    if ( v13 )
      CoTaskMemFree(v13);
  }
  return 0LL;
}
