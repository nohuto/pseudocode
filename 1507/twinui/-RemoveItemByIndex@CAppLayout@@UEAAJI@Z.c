/*
 * XREFs of ?RemoveItemByIndex@CAppLayout@@UEAAJI@Z @ 0x180574200
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805740E0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

__int64 __fastcall CAppLayout::RemoveItemByIndex(CAppLayout *this, unsigned int a2)
{
  char *v2; // rax
  unsigned __int64 v3; // rdi
  _RTL_CRITICAL_SECTION *v5; // rcx
  unsigned int v6; // ebx
  LPCRITICAL_SECTION v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  v2 = (char *)this - 8;
  v3 = a2;
  v5 = 0LL;
  if ( v2 )
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v8 = v5;
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5);
  v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
         (_QWORD *)this + 13,
         v3);
  CThreadUseDetector::~CThreadUseDetector(&v8);
  return v6;
}
