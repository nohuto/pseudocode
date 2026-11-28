/*
 * XREFs of ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18058D3E4
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058C498 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x180151510 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CGrep::_InitializeChunkBuffer(CGrep *this)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // edi
  void **v11; // rsi
  bool v12; // zf
  char *v13; // rcx
  unsigned int v15; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 32);
  v3 = v1;
  if ( !v1 )
    v3 = 255LL;
  v4 = 0;
  *((_QWORD *)this + 20) = v3;
  *((_DWORD *)this + 46) = 0;
  if ( !*((_DWORD *)this + 19) )
  {
    if ( *((_DWORD *)this + 34) )
    {
      *((_DWORD *)this + 34) = 0;
    }
    else
    {
      v4 = 1;
      *((_DWORD *)this + 46) = 1;
    }
  }
  v5 = *((_QWORD *)this + 8);
  v6 = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  if ( v5 )
  {
    v6 = v5 - 1;
    *((_QWORD *)this + 27) = v5 - 1;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  if ( v4 )
  {
    v7 = *((_QWORD *)this + 22);
    v8 = *((_QWORD *)this + 21);
    if ( v7 >= v6 )
    {
      v8 += 2 * (v7 - v6);
      v7 = v6;
    }
    *((_QWORD *)this + 25) = v7;
    v3 += v7;
    *((_QWORD *)this + 24) = v8;
    *((_QWORD *)this + 20) = v3;
  }
  v15 = 0;
  v10 = ULongLongToULong(v3 + 1, &v15);
  if ( v10 >= 0 )
  {
    v11 = (void **)((char *)this + 144);
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v9, 64, v15, (_QWORD *)this + 18);
    if ( v10 >= 0 )
    {
      if ( *((_DWORD *)this + 46) )
      {
        memcpy_0(*v11, *((const void **)this + 24), 2LL * *((_QWORD *)this + 25));
        *((_QWORD *)this + 19) = *((_QWORD *)this + 25);
      }
      v12 = *((_DWORD *)this + 46) == 0;
      v13 = (char *)*v11;
      *((_QWORD *)this + 28) = *v11;
      *((_QWORD *)this + 29) = 0LL;
      if ( !v12 )
        *((_QWORD *)this + 28) = &v13[2 * *((_QWORD *)this + 25)];
    }
  }
  return (unsigned int)v10;
}
