/*
 * XREFs of ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x18048F5C8
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x18048EB20 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x18049063C (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 */

void __fastcall SharingUI::_CleanupExtensionsAndDataFormats(SharingUI *this)
{
  __int64 v1; // rbx
  char *v2; // r15
  LPVOID *v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  LPVOID *v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rsi

  v1 = 0LL;
  v2 = (char *)this + 432;
  v3 = (LPVOID *)*((_QWORD *)this + 54);
  v5 = *((_QWORD *)this + 55);
  v6 = 0LL;
  v7 = (unsigned __int64)(8 * v5 + 7) >> 3;
  if ( v3 > &v3[v5] )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      CoTaskMemFree(*v3);
      ++v6;
      ++v3;
    }
    while ( v6 != v7 );
  }
  v8 = (LPVOID *)*((_QWORD *)this + 58);
  v9 = *((_QWORD *)this + 59);
  v10 = (unsigned __int64)(8 * v9 + 7) >> 3;
  if ( v8 > &v8[v9] )
    v10 = 0LL;
  if ( v10 )
  {
    do
    {
      CoTaskMemFree(*v8);
      ++v1;
      ++v8;
    }
    while ( v1 != v10 );
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v2);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 464);
}
