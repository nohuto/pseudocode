/*
 * XREFs of ?GetAllSubGroups@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@@Z @ 0x1802BF1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::GetAllSubGroups(__int64 a1, _QWORD *a2)
{
  int v2; // r8d
  unsigned __int64 v3; // rdi
  __int64 v6; // rdx
  __int64 v7; // r14
  _QWORD *v8; // rdx

  v2 = 0;
  v3 = 0LL;
  while ( v3 < *(_QWORD *)(a1 + 112) )
  {
    if ( v2 < 0 )
      break;
    v6 = a2[1];
    v2 = 0;
    v7 = *(_QWORD *)(a1 + 104);
    if ( v6 == a2[3] )
    {
      v2 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             a2,
             v6 + 1);
      if ( v2 < 0 )
        continue;
    }
    v8 = (_QWORD *)(*a2 + 8 * a2[1]++);
    if ( v8 )
      *v8 = *(_QWORD *)(v7 + 8 * v3);
    ++v3;
  }
  return (unsigned int)v2;
}
