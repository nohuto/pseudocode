/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180411604
 * Callers:
 *     _CViewFilterFactory::_CViewFilterFactory_::_1_::dtor$2 @ 0x18041303B (_CViewFilterFactory--_CViewFilterFactory_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
