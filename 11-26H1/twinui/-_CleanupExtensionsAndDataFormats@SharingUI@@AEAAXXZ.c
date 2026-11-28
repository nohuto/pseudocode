/*
 * XREFs of ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x1803103B8
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x18030F2F0 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x180311400 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180031BE4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

void __fastcall SharingUI::_CleanupExtensionsAndDataFormats(SharingUI *this)
{
  char *v1; // rsi
  LPVOID *v3; // rbx
  LPVOID *v4; // rdi
  char *v5; // rdi
  LPVOID *v6; // rbx
  LPVOID *v7; // rbp

  v1 = (char *)this + 440;
  v3 = (LPVOID *)*((_QWORD *)this + 55);
  v4 = &v3[*((_QWORD *)this + 56)];
  while ( v3 != v4 )
    CoTaskMemFree(*v3++);
  v5 = (char *)this + 472;
  v6 = (LPVOID *)*((_QWORD *)this + 59);
  v7 = &v6[*((_QWORD *)this + 60)];
  while ( v6 != v7 )
    CoTaskMemFree(*v6++);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v1);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v5);
}
