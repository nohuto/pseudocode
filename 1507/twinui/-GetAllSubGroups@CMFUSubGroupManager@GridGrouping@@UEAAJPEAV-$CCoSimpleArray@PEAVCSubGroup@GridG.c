/*
 * XREFs of ?GetAllSubGroups@CMFUSubGroupManager@GridGrouping@@UEAAJPEAV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@@Z @ 0x1802C00A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ @ 0x1802C0620 (-_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::GetAllSubGroups(
        GridGrouping::CMFUSubGroupManager *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  int v5; // edx
  char *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // r8

  v4 = 0LL;
  v5 = GridGrouping::CMFUSubGroupManager::_RegenerateSubGroups(a1);
  v6 = (char *)a1 + 24;
  do
  {
    if ( v5 < 0 )
      break;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) )
    {
      v7 = a2[1];
      v5 = 0;
      if ( v7 != a2[3]
        || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   a2,
                   v7 + 1),
            v5 >= 0) )
      {
        v8 = (_QWORD *)(*a2 + 8 * a2[1]++);
        if ( v8 )
          *v8 = *(_QWORD *)v6;
      }
    }
    ++v4;
    v6 += 8;
  }
  while ( v4 < 5 );
  return (unsigned int)v5;
}
