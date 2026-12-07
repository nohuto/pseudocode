/*
 * XREFs of ExIsSpecialPoolAddress
 * Callers:
 *     DifpLwSPProcessPostPoolAlloc
 *     ExFreePoolSanityChecks
 *     ExQueryPoolBlockSize
 *     ExReturnPoolQuota
 *     VfHandlePoolAlloc
 * Callees:
 *     ExpHpIsSpecialPoolHeap
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpVaMgrCtxQuery
 */

__int64 __fastcall ExIsSpecialPoolAddress(ULONG_PTR BugCheckParameter3)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+60h] [rbp+8h]
  int v10; // [rsp+64h] [rbp+Ch]

  if ( (_WORD)BugCheckParameter3 )
  {
    v2 = 0;
LABEL_6:
    v9 = 0x100000;
    v10 = 0x1000000;
    v4 = (unsigned int)*(&v9 + v2);
    v5 = (RtlpHpHeapGlobals ^ *(_QWORD *)((BugCheckParameter3 & -v4) + 0x10) ^ BugCheckParameter3 & -v4)
       - 192LL * v2
       - 320;
    goto LABEL_7;
  }
  v3 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((BugCheckParameter3 - qword_140E68A48) >> 20));
  if ( v3 && (_DWORD)v3 != 3 )
  {
    v2 = v3 - 1;
    goto LABEL_6;
  }
  v7 = 0LL;
  v8 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, BugCheckParameter3, (__int64)&v7);
  v5 = *(_QWORD *)v8;
LABEL_7:
  if ( !v5 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, BugCheckParameter3, 0LL);
  }
  return ExpHpIsSpecialPoolHeap(v5);
}
