/*
 * XREFs of ?GetSubGroups@CGroupShaper@GridGrouping@@QEAAJPEAV?$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UGRID_GROUP_SUBGROUP_TUPLE@@@@@@@Z @ 0x1802B9B44
 * Callers:
 *     ?GetSubGroups@CTileModel@@UEAAJPEAV?$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UGRID_GROUP_SUBGROUP_TUPLE@@@@@@@Z @ 0x1802B4920 (-GetSubGroups@CTileModel@@UEAAJPEAV-$CCoSimpleArray@UGRID_GROUP_SUBGROUP_TUPLE@@$0PPPPPPPO@V-$CS.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?GetSubGroups@CGroup@GridGrouping@@QEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BCB20 (-GetSubGroups@CGroup@GridGrouping@@QEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandard.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1804ECFE0 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::GetSubGroups(__int64 a1, _QWORD *a2)
{
  int SubGroups; // ebx
  unsigned __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // r14
  __int64 v9; // r12
  __int64 v10; // rdx
  _OWORD *v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]

  SubGroups = 0;
  v4 = 0LL;
  do
  {
    if ( v4 >= *(_QWORD *)(a1 + 232) )
      break;
    v6 = *(_QWORD *)(a1 + 224);
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = *(_QWORD *)(v6 + 8 * v4);
    v17 = 0LL;
    v8 = 0LL;
    SubGroups = GridGrouping::CGroup::GetSubGroups(v7, &v14);
    if ( SubGroups >= 0 )
    {
      v9 = v14;
      do
      {
        if ( v8 >= v15 )
          break;
        SubGroups = 0;
        v10 = a2[1];
        *(_QWORD *)&v13 = *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v4) + 8LL);
        DWORD2(v13) = *(_DWORD *)(v9 + 4 * v8);
        if ( v10 == a2[3] )
        {
          SubGroups = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                        a2,
                        v10 + 1);
          if ( SubGroups < 0 )
            continue;
        }
        ++a2[1];
        v11 = (_OWORD *)(16LL * a2[1] + *a2 - 16LL);
        if ( v11 )
          *v11 = v13;
        ++v8;
      }
      while ( SubGroups >= 0 );
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v14);
    ++v4;
  }
  while ( SubGroups >= 0 );
  return (unsigned int)SubGroups;
}
