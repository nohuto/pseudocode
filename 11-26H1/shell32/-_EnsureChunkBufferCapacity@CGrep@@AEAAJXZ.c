/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18058D0E4
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18058D210 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x180151510 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180199908 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 v1; // rdx
  int v2; // r8d
  unsigned __int64 v3; // r14
  __int64 v5; // rcx
  __int64 *v6; // rdi
  void *v7; // rsi
  __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 8);
  v2 = 0;
  v3 = *((_QWORD *)this + 20);
  v5 = *((_QWORD *)this + 19);
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v3 < v1 + v5 )
  {
    v13 = 0;
    v6 = (__int64 *)((char *)this + 144);
    *((_QWORD *)this + 20) = 2 * v3;
    v7 = (void *)*((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = 0LL;
    v2 = ULongLongToULong((2 * v3) | 1, &v13);
    if ( v2 >= 0 )
    {
      v14 = 0LL;
      v2 = ULongLongMult(v13, 2uLL, &v14);
      if ( v2 >= 0 )
        v2 = CTLocalAllocPolicy::Realloc(v9, v8, v7, v14, (void **)this + 18);
      if ( v2 < 0 )
      {
        *v6 = (__int64)v7;
        *((_QWORD *)this + 20) = v3;
      }
      else
      {
        v10 = *v6;
        v11 = *((_QWORD *)this + 19);
        *((_QWORD *)this + 28) = *v6 + ((*((_QWORD *)this + 28) - (_QWORD)v7) & 0xFFFFFFFFFFFFFFFEuLL);
        *(_WORD *)(v10 + 2 * v11) = 0;
      }
    }
  }
  return (unsigned int)v2;
}
