/*
 * XREFs of ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18052B00C
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18052AA5C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180513C60 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CGrep::_InitializeChunkBuffer(CGrep *this)
{
  unsigned int v1; // eax
  __int64 v3; // rdx
  bool v4; // zf
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  int v10; // edi
  void **v11; // rsi
  char *v12; // rcx

  v1 = *((_DWORD *)this + 32);
  v3 = v1;
  if ( !v1 )
    v3 = 255LL;
  *((_DWORD *)this + 46) = 0;
  v4 = *((_DWORD *)this + 19) == 0;
  *((_QWORD *)this + 20) = v3;
  if ( v4 )
  {
    if ( *((_DWORD *)this + 34) )
      *((_DWORD *)this + 34) = 0;
    else
      *((_DWORD *)this + 46) = 1;
  }
  *((_QWORD *)this + 27) = 0LL;
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
    *((_QWORD *)this + 27) = v5 - 1;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  if ( *((_DWORD *)this + 46) )
  {
    v6 = *((_QWORD *)this + 22);
    v7 = *((_QWORD *)this + 27);
    v8 = *((_QWORD *)this + 21);
    if ( v6 >= v7 )
    {
      *((_QWORD *)this + 25) = v7;
      *((_QWORD *)this + 24) = v8 + 2 * (v6 - v7);
    }
    else
    {
      *((_QWORD *)this + 24) = v8;
      *((_QWORD *)this + 25) = v6;
    }
    *((_QWORD *)this + 20) = v3 + *((_QWORD *)this + 25);
  }
  v9 = *((_QWORD *)this + 20) + 1LL;
  if ( v9 <= 0xFFFFFFFF )
  {
    v11 = (void **)((char *)this + 144);
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>((void *)0xFFFFFFFFLL, 64, (unsigned int)v9, (void **)this + 18);
    if ( v10 >= 0 )
    {
      if ( *((_DWORD *)this + 46) )
      {
        memcpy_0(*v11, *((const void **)this + 24), 2LL * *((_QWORD *)this + 25));
        *((_QWORD *)this + 19) = *((_QWORD *)this + 25);
      }
      *((_QWORD *)this + 29) = 0LL;
      v4 = *((_DWORD *)this + 46) == 0;
      v12 = (char *)*v11;
      *((_QWORD *)this + 28) = *v11;
      if ( !v4 )
        *((_QWORD *)this + 28) = &v12[2 * *((_QWORD *)this + 25)];
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
