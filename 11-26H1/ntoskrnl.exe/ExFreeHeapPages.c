/*
 * XREFs of ExFreeHeapPages
 * Callers:
 *     ExGetBigPoolInfo
 *     ExPoolCleanupExpansionTable
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpFreeHeap
 *     RtlpHpQueryVA
 */

__int64 ExFreeHeapPages(ULONG_PTR BugCheckParameter3, __int64 a2, __int64 a3, ...)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rcx
  int v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  if ( (_WORD)BugCheckParameter3 )
  {
    v4 = 0;
LABEL_6:
    v11 = 0x100000000100000LL;
    v7 = *((unsigned int *)va + v4);
    v8 = (RtlpHpHeapGlobals ^ *(_QWORD *)((BugCheckParameter3 & ~(v7 - 1)) + 0x10) ^ BugCheckParameter3 & ~(v7 - 1))
       - 192LL * v4
       - 320;
    goto LABEL_7;
  }
  v5 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((BugCheckParameter3 - qword_140E68A48) >> 20));
  if ( v5 && (_DWORD)v5 != 3 )
  {
    v4 = v5 - 1;
    goto LABEL_6;
  }
  v11 = 0LL;
  RtlpHpQueryVA(BugCheckParameter3, v6, (__int64 *)va, &v10);
  v8 = *(_QWORD *)v11;
LABEL_7:
  if ( !v8 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, BugCheckParameter3, 0LL);
  }
  return RtlpHpFreeHeap(v8, BugCheckParameter3);
}
