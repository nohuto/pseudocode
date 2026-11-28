/*
 * XREFs of ?RemoveItemsByType@CAppLayout@@UEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x180574260
 * Callers:
 *     ?Commit@CAppLayout@@UEAAJXZ @ 0x180572E10 (-Commit@CAppLayout@@UEAAJXZ.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805740E0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall CAppLayout::RemoveItemsByType(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int v5; // eax
  int v6; // esi
  unsigned __int64 v7; // rbp
  _QWORD *v8; // r15
  __int64 v9; // r14
  LPCRITICAL_SECTION v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]

  if ( a1 == 8 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v10 = v4;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  v6 = *(_DWORD *)(a1 + 112) - 1;
  v11 = v5;
  if ( v6 >= 0 )
  {
    v7 = v6;
    v8 = (_QWORD *)(a1 + 104);
    v9 = 8LL * v6;
    do
    {
      if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + *v8) + 24LL))(*(_QWORD *)(v9 + *v8)) & a2) != 0 )
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
          v8,
          v7);
      --v7;
      v9 -= 8LL;
      --v6;
    }
    while ( v6 >= 0 );
  }
  CThreadUseDetector::~CThreadUseDetector(&v10);
}
