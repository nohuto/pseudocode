/*
 * XREFs of ?RegenerateAddNotifications@CTileItemDataSource@@UEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802B2A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::RegenerateAddNotifications(__int64 *a1, _QWORD *a2, void *a3)
{
  unsigned __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // r15
  void *v9; // r14
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64 *, _QWORD, __int128 *); // rbx
  void *v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h]
  __int64 v19; // [rsp+30h] [rbp-50h]
  __int64 v20; // [rsp+38h] [rbp-48h]
  __int128 v21; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+50h] [rbp-30h]
  __int128 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+70h] [rbp-10h]

  v4 = a2[1];
  pv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v6 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
         (__int64)&pv,
         v4,
         a3);
  v7 = v18;
  v8 = 0LL;
  v9 = pv;
  if ( a2[1] )
  {
    while ( v6 >= 0 )
    {
      v10 = *a1;
      *(_QWORD *)&v23 = -1LL;
      LODWORD(v21) = 0;
      v11 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *))(v10 + 56);
      *((_QWORD *)&v21 + 1) = 0LL;
      *(_QWORD *)&v22 = 0LL;
      *((_QWORD *)&v22 + 1) = 0x100000000LL;
      *((_QWORD *)&v23 + 1) = 0x100000000LL;
      v24 = 0LL;
      v6 = v11(a1, *(unsigned int *)(*a2 + 4 * v8), &v21);
      if ( v6 >= 0 )
      {
        v6 = 0;
        if ( v7 != v20
          || (v13 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                      (__int64)&pv,
                      v7 + 1,
                      v12),
              v7 = v18,
              v6 = v13,
              v9 = pv,
              v13 >= 0) )
        {
          v18 = ++v7;
          v14 = (__int64)v9 + 56 * v7 - 56;
          if ( v14 )
          {
            *(_OWORD *)v14 = v21;
            *(_OWORD *)(v14 + 16) = v22;
            *(_OWORD *)(v14 + 32) = v23;
            *(_QWORD *)(v14 + 48) = v24;
          }
        }
      }
      if ( (unsigned __int64)++v8 >= a2[1] )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    if ( v6 >= 0 )
    {
      v15 = a1[6];
      if ( v15 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *))(*(_QWORD *)v15 + 24LL))(a1[6], v7, v9);
    }
  }
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)v6;
}
