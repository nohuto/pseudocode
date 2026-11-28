/*
 * XREFs of ?_GetReadyQueueItems@CInTileAnimationScheduler@@AEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@@@@Z @ 0x1802F2D6C
 * Callers:
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_08c08a9e38fe1d9e13129ab561c92875_@@@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_08c08a9e38fe1d9e13129ab561c92875_@@AEBIAEAVCAnimationQueueItem@@@Z @ 0x1802F27CC (--$s_EnumAdaptor@V_lambda_08c08a9e38fe1d9e13129ab561c92875_@@@-$CSimpleHashTable@IVCAnimationQue.c)
 */

__int64 __fastcall CInTileAnimationScheduler::_GetReadyQueueItems(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  BOOL v5; // edx
  unsigned int v6; // edi
  __int64 v7; // rax
  _QWORD v9[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v12; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  v9[1] = a2;
  v9[2] = &v10;
  v11 = v9;
  v5 = 1;
  v12 = &v11;
  v10 = 0;
  v9[0] = a3;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 20) )
        break;
      v7 = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)(v7 + 72LL * v6) == 1 )
        v5 = CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_08c08a9e38fe1d9e13129ab561c92875_>(
               &v12,
               (unsigned int *)(v7 + 4 + 72LL * v6));
      ++v6;
    }
    while ( v5 );
    return v10;
  }
  return v3;
}
