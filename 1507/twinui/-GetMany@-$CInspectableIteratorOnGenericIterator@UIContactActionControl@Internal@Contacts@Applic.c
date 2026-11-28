/*
 * XREFs of ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x1802307B0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        void *a3,
        _DWORD *a4)
{
  unsigned __int64 v5; // rbp
  int v8; // eax
  unsigned __int64 v9; // r15
  __int64 v10; // r12
  int v11; // esi
  __int64 i; // rbp
  __int64 v13; // rdi
  unsigned __int64 j; // rdi
  __int64 v15; // r14
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h]

  v5 = a2;
  memset_0(a3, 0, 8LL * a2);
  *a4 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         &v17,
         (unsigned int)v5);
  v9 = v18;
  v10 = v17;
  v11 = v8;
  if ( v8 >= 0 )
    v9 = v5;
  v18 = v9;
  if ( v8 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 56) + 72LL))(
            *(_QWORD *)(a1 + 56),
            (unsigned int)v5,
            v17,
            a4);
    if ( v11 >= 0 )
    {
      if ( *a4 > (unsigned int)v5 )
      {
        v11 = -2147024774;
      }
      else
      {
        v11 = 0;
        for ( i = 0LL; (unsigned int)i < *a4; i = (unsigned int)(i + 1) )
        {
          v13 = *(_QWORD *)(v10 + 8 * i);
          *((_QWORD *)a3 + i) = v13;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
  }
  for ( j = 0LL; j < v9; ++j )
  {
    v15 = *(_QWORD *)(v10 + 8 * j);
    if ( v15 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 16LL))(*(_QWORD *)(v10 + 8 * j));
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v17);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v17);
  return (unsigned int)v11;
}
