/*
 * XREFs of ExGetHeapFromVA
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpVaMgrCtxQuery
 */

ULONG_PTR __fastcall ExGetHeapFromVA(ULONG_PTR BugCheckParameter3)
{
  int v2; // ecx
  __int64 v3; // rax
  ULONG_PTR result; // rax
  __int64 v5; // rax
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+60h] [rbp+8h]
  int v9; // [rsp+64h] [rbp+Ch]

  if ( (_WORD)BugCheckParameter3 )
  {
    v2 = 0;
LABEL_3:
    v8 = 0x100000;
    v9 = 0x1000000;
    v3 = (unsigned int)*(&v8 + v2);
    result = (RtlpHpHeapGlobals ^ *(_QWORD *)((BugCheckParameter3 & -v3) + 0x10) ^ BugCheckParameter3 & -v3)
           - 192LL * v2
           - 320;
    goto LABEL_4;
  }
  v5 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((BugCheckParameter3 - qword_140E68A48) >> 20));
  if ( v5 )
  {
    v2 = v5 - 1;
    if ( (_DWORD)v5 != 3 )
    {
      goto LABEL_3;
    }
  }
  v6 = 0LL;
  v7 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, BugCheckParameter3, (__int64)&v6);
  result = *(_QWORD *)v7;
LABEL_4:
  if ( !result )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, BugCheckParameter3, 0LL);
  }
  return result;
}
