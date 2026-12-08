/*
 * XREFs of MiDecommitLargePte
 * Callers:
 *     MiDecommitHandleTransitionPte
 *     MiDecommitHandleValidPte
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     KeYieldProcessorEx
 *     MiDecommitAddTbFlushEntries
 *     MiRewritePteWithLockBit
 */

__int64 __fastcall MiDecommitLargePte(__int64 a1)
{
  unsigned int v2; // r15d
  unsigned __int64 *v3; // r13
  int v4; // ebp
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 i; // rsi
  unsigned __int64 *v10; // r8
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  int v15; // edx
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h]

  v2 = *(_DWORD *)(a1 + 100);
  v3 = *(unsigned __int64 **)(a1 + 80);
  v4 = v2 & 0x1C0000;
  v5 = *(_QWORD *)(a1 + 128);
  v17 = *(_QWORD *)(a1 + 24);
  v6 = (-(__int64)((v2 & 0x1C0000) != 0) & 0xFFFFFFFFFFFFFFF1uLL) + 16;
  v7 = *v3;
  v16 = *v3 & 1;
  if ( !(_BYTE)v16 && qword_140E2DB00 )
  {
    if ( (v7 & 0x10) != 0 )
    {
      v7 &= ~0x10uLL;
    }
    else
    {
      v7 &= qword_140E2DB08;
    }
  }
  v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
  for ( i = 0LL; i < v6; ++i )
  {
    v10 = &v3[i];
    if ( v4 )
    {
      MiRewritePteWithLockBit(*(_QWORD *)(a1 + 32), 0, (unsigned __int64)v10, v5);
    }
    else
    {
      *v10 = v5;
    }
  }
  if ( !v5 && v4 != 786432 )
  {
    *(_DWORD *)(a1 + 96) += v4 != 0 ? 1 : 16;
  }
  if ( v16 )
  {
    MiDecommitAddTbFlushEntries(a1, (__int64)v3, (v2 >> 18) & 7, v6);
  }
  v11 = 48 * v8 - 0x220000000000LL;
  result = *(_QWORD *)(v11 + 40);
  if ( result >= 0 )
  {
    v13 = v17;
    LODWORD(v16) = 0;
    v14 = *(_QWORD *)(v17 + 48);
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v16);
      }
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
    v15 = *(unsigned __int8 *)(v11 + 34);
    *(_DWORD *)(v11 + 32) = *(_DWORD *)(v11 + 32) & 0xFFF8FFFF | 0x50000;
    *(_QWORD *)v11 = (v14 >> 3) ^ (*(_QWORD *)v11 ^ (v14 >> 3)) & 0xFFFFF00000000001uLL;
    *(_QWORD *)(v13 + 48) = v11;
    *(_DWORD *)(v11 + 32) = (v15 << 16) ^ ((v15 << 16) ^ *(_DWORD *)(v11 + 32)) & 0xFFF8FFFF;
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return result;
}
