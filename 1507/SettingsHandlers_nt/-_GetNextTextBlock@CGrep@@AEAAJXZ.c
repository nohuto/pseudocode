/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18023E054
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18023DB8C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18023DF30 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x18023E2EC (-_InitializeTextMatchBuffer@CGrep@@AEAAXXZ.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(CGrep *this)
{
  __int64 v1; // rdi
  int v3; // r11d
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 1);
  if ( v1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1) )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    v3 = CGrep::_EnsureChunkBufferCapacity(this);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 19);
      v5 = *((_QWORD *)this + 27);
      if ( v4 < v5 )
        v5 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 26) = v5;
      v6 = *((_QWORD *)this + 20) - v4;
      v7 = 2LL * *((_QWORD *)this + 29);
      *((_QWORD *)this + 30) = v6;
      *((_QWORD *)this + 28) += v7;
      v8 = *((_QWORD *)this + 28);
      if ( v6 > 0xFFFFFFFF )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v9 = *(_QWORD *)this;
        v12 = v6;
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64))(*(_QWORD *)v9 + 40LL))(v9, &v12, v8);
        if ( v3 >= 0 )
        {
          v10 = v12;
          *((_QWORD *)this + 19) += v12;
          *((_QWORD *)this + 29) = v10;
          CGrep::_InitializeTextMatchBuffer(this);
        }
      }
    }
  }
  return (unsigned int)v3;
}
