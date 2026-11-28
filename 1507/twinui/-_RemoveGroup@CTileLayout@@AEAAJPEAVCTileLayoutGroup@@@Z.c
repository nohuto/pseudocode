/*
 * XREFs of ?_RemoveGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z @ 0x1805979A0
 * Callers:
 *     ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790 (-AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 *     ?MoveGroup@CTileLayout@@UEAAJ_K0@Z @ 0x180596AF0 (-MoveGroup@CTileLayout@@UEAAJ_K0@Z.c)
 *     ?RemoveItem@CTileLayout@@UEAAJI@Z @ 0x180596C90 (-RemoveItem@CTileLayout@@UEAAJI@Z.c)
 * Callees:
 *     ??$BinarySearchEx@V?$CLambdaComparer@PEAVCTileLayoutGroup@@PEAV1@P6AHPEBV1@0@Z@details@SimpleArrayAlgorithms@@@?$CTSimpleFixedArray@PEAVCTileLayoutGroup@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@QEBAJAEBV?$CLambdaComparer@PEAVCTileLayoutGroup@@PEAV1@P6AHPEBV1@0@Z@details@SimpleArrayAlgorithms@@AEBQEAVCTileLayoutGroup@@PEA_K@Z @ 0x180592BF0 (--$BinarySearchEx@V-$CLambdaComparer@PEAVCTileLayoutGroup@@PEAV1@P6AHPEBV1@0@Z@details@SimpleArr.c)
 */

__int64 __fastcall CTileLayout::_RemoveGroup(CTileLayout *this, struct CTileLayoutGroup *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r8
  __int64 (__fastcall *v5)(__int64 *, __int64 *); // [rsp+40h] [rbp+8h] BYREF
  struct CTileLayoutGroup *v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall **v7)(__int64 *, __int64 *); // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = a2;
  v5 = CTileLayoutContainer<CTileLayoutGroup>::_ElementComparer;
  v7 = &v5;
  result = CTSimpleFixedArray<CTileLayoutGroup *,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>::BinarySearchEx<SimpleArrayAlgorithms::details::CLambdaComparer<CTileLayoutGroup *,CTileLayoutGroup *,int (*)(CTileLayoutGroup const *,CTileLayoutGroup const *)>>(
             (_QWORD *)this + 8,
             (unsigned int (__fastcall ***)(_QWORD, _QWORD))&v7,
             &v6,
             &v8);
  if ( (int)result >= 0 )
  {
    v4 = *((_QWORD *)this + 9);
    if ( v8 < v4 )
    {
      if ( v8 != v4 - 1 )
        memmove(
          (void *)(*((_QWORD *)this + 8) + 8 * v8),
          (const void *)(*((_QWORD *)this + 8) + 8 * v8 + 8),
          8 * (v4 - v8) - 8);
      --*((_QWORD *)this + 9);
      result = 0LL;
      *((_BYTE *)this + 28) = 1;
    }
    else
    {
      return 2147650721LL;
    }
  }
  return result;
}
