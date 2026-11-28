/*
 * XREFs of ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x18033B638
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18033BCC0 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x18033CAD0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033CD50 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 */

CSimpleUserDefaultLocaleCaseInsensitiveStringArray *__fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this);
  operator delete(this);
  return this;
}
