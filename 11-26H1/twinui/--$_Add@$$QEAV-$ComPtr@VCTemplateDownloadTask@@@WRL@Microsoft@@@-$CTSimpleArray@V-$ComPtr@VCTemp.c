/*
 * XREFs of ??$_Add@$$QEAV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@PEA_K@Z @ 0x180188740
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180189CA4 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>>::_Add<Microsoft::WRL::ComPtr<CTemplateDownloadTask> &&>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rbx
  int v7; // r9d
  __int64 v8; // rdx
  _QWORD *v9; // r10
  _QWORD *v10; // r8

  if ( a3 )
    *a3 = 0LL;
  v6 = a1 + 1;
  v7 = 0;
  v8 = a1[1];
  v9 = a1 + 1;
  if ( v8 == a1[3] )
  {
    v7 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
           (__int64)a1,
           v8 + 1,
           a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v9 = a1 + 1;
  }
  ++*v6;
  v10 = (_QWORD *)(*a1 - 8LL + 8LL * *v6);
  if ( v10 )
  {
    *v10 = 0LL;
    if ( v10 != a2 )
    {
      v6 = v9;
      *v10 = *a2;
      *a2 = 0LL;
    }
  }
  if ( a3 )
    *a3 = *v6 - 1LL;
  return (unsigned int)v7;
}
