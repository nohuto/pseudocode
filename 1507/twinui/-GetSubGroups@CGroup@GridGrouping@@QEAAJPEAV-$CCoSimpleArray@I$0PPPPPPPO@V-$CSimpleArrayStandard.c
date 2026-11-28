/*
 * XREFs of ?GetSubGroups@CGroup@GridGrouping@@QEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BCB20
 * Callers:
 *     ?GetSubGroups@CGroupShaper@GridGrouping@@QEAAJPEAV?$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UGRID_GROUP_SUBGROUP_TUPLE@@@@@@@Z @ 0x1802B9B44 (-GetSubGroups@CGroupShaper@GridGrouping@@QEAAJPEAV-$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroup::GetSubGroups(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  void *v5; // r8
  unsigned __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // ebp
  _DWORD *v10; // rdx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  __int64 v15; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 72);
  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 56LL))(v2, &pv);
  v6 = 0LL;
  v7 = v4;
  while ( v6 < v13 )
  {
    if ( v7 < 0 )
      break;
    v7 = 0;
    v8 = a2[1];
    v9 = *(_DWORD *)(*((_QWORD *)pv + v6) + 40LL);
    if ( v8 == a2[3] )
    {
      v7 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             (__int64)a2,
             v8 + 1,
             v5);
      if ( v7 < 0 )
        continue;
    }
    v10 = (_DWORD *)(*a2 + 4 * a2[1]++);
    if ( v10 )
      *v10 = v9;
    ++v6;
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v7;
}
