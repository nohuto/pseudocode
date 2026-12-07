/*
 * XREFs of MxMapPfnRange
 * Callers:
 *     MxCreatePfnsForDescriptor
 *     MxCreateSparsePfnDatabase
 * Callees:
 *     MiPageToNode
 *     MiRestrictRangeToNode
 *     MxMapVa
 */

__int64 __fastcall MxMapPfnRange(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3, unsigned int a4)
{
  ULONG_PTR v5; // rsi
  ULONG_PTR v6; // r14
  ULONG_PTR v7; // rbx
  __int64 v8; // rbx
  ULONG_PTR v9; // rdi
  ULONG_PTR v10; // r15
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbp
  int v14; // eax
  unsigned __int64 i; // [rsp+20h] [rbp-78h] BYREF
  int v17; // [rsp+28h] [rbp-70h]
  unsigned __int64 v18; // [rsp+2Ch] [rbp-6Ch]
  int v19; // [rsp+34h] [rbp-64h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  ULONG_PTR v21; // [rsp+40h] [rbp-58h]

  v18 = 0LL;
  v5 = a2;
  v19 = 0;
  v6 = BugCheckParameter2;
  v7 = 48 * BugCheckParameter2 - 0x220000000000LL;
  if ( v7 == (v7 & 0xFFFFFFFFFFE00000uLL) )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  if ( a2 == -1LL
    || 48 * (BugCheckParameter2 + a2) - 0x220000000000LL == ((48 * (BugCheckParameter2 + a2) - 0x220000000000LL) & 0xFFFFFFFFFFE00000uLL) )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = (((48 * (BugCheckParameter2 + a2) - 0x220000000001LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v20 = v8;
  v21 = v9;
LABEL_9:
  if ( !v5 )
  {
    return 1LL;
  }
  if ( v5 == -1LL )
  {
    v10 = -1LL;
    v11 = qword_140E2DAD0 - 1;
    v5 = 0LL;
  }
  else
  {
    v10 = MiRestrictRangeToNode(v6, v5);
    v11 = 48 * (v6 + v10) - 0x220000000001LL;
    v5 -= v10;
  }
  v17 = MiPageToNode(v6);
  v12 = (((48 * v6 - 0x220000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v13 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( i = (__int64)(v12 << 25) >> 16; ; v12 = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
  {
    if ( v12 > v13 )
    {
      v6 += v10;
      goto LABEL_9;
    }
    if ( v12 == v8 || (v14 = a3, v12 == v9) )
    {
      v14 = 1;
    }
    v18 = __PAIR64__(a4, v14);
    if ( !(unsigned int)MxMapVa((__int64)&i) )
    {
      break;
    }
  }
  return 0LL;
}
