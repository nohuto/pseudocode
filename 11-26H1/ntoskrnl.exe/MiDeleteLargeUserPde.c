/*
 * XREFs of MiDeleteLargeUserPde
 * Callers:
 *     MiDeleteVa
 * Callees:
 *     KeYieldProcessorEx
 *     MiDecommitAddTbFlushEntries
 *     MiDeleteVadAwePtes
 *     MiRewritePteWithLockBit
 */

__int64 __fastcall MiDeleteLargeUserPde(__int64 a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 v3; // rbx
  __int64 *v5; // r8
  unsigned __int64 v8; // rdi
  int v9; // r12d
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  unsigned __int64 i; // rax
  __int64 *v13; // rsi
  unsigned __int64 *v14; // rdx
  __int64 v15; // rbx
  __int64 *v17; // [rsp+60h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v18; // [rsp+70h] [rbp+18h] BYREF

  v3 = *a2;
  v5 = *(__int64 **)(a1 + 184);
  v17 = v5;
  v8 = 16LL;
  v9 = *(_DWORD *)(*v5 + 116);
  v10 = *a2 & 1;
  if ( !(_DWORD)v10 && qword_140E2DB00 )
  {
    if ( (v3 & 0x10) != 0 )
    {
      v3 &= ~0x10uLL;
    }
    else
    {
      v3 &= qword_140E2DB08;
    }
  }
  v11 = v3 >> 12;
  if ( (v9 & 0x10) != 0 )
  {
    v8 = MiDeleteVadAwePtes(a1, (unsigned __int64)a2, a3);
    goto LABEL_11;
  }
  if ( !a3 )
  {
    for ( i = 0LL; i < 0x10; ++i )
    {
      a2[i] = 0LL;
    }
LABEL_11:
    if ( !(_DWORD)v10 )
    {
      v13 = v17;
      goto LABEL_13;
    }
LABEL_17:
    v14 = a2;
    v13 = v17;
    MiDecommitAddTbFlushEntries(*v17, (__int64)v14, a3, v8);
LABEL_13:
    if ( (v9 & 0x10) != 0 )
    {
      goto LABEL_25;
    }
    goto LABEL_19;
  }
  v8 = 1LL;
  if ( (_DWORD)v10 )
  {
    MiRewritePteWithLockBit(
      *(_QWORD *)(a1 + 32),
      0,
      (unsigned __int64)a2,
      *(unsigned __int64 *)&RtlpInterceptorRoutines);
    goto LABEL_17;
  }
  *a2 = 0LL;
  v13 = v5;
LABEL_19:
  v15 = 48 * (v11 & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( *(__int64 *)(v15 + 40) >= 0 )
  {
    v18.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( *(__int64 *)(v15 + 24) < 0 );
    }
    *(_QWORD *)v15 = (*(_QWORD *)(v13[1] + 48) >> 3) ^ (*(_QWORD *)v15 ^ (*(_QWORD *)(v13[1] + 48) >> 3)) & 0xFFFFF00000000001uLL;
    *(_QWORD *)(v13[1] + 48) = v15;
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
LABEL_25:
  if ( (v9 & 0x800) != 0 && !a3 )
  {
    *(_DWORD *)(a1 + 12) = v8 - 1;
  }
  return (unsigned int)v8;
}
