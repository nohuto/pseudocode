/*
 * XREFs of MiZeroPageWorkMapping
 * Callers:
 *     MiPageListCollision
 *     MiReleaseScrubProtection
 *     MiReplenishPageSlist
 *     MiUnmapZeroedPage
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushTbList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiRewritePteWithLockBit
 *     MiVaToFlushVm
 */

void __fastcall MiZeroPageWorkMapping(unsigned int a1, unsigned __int64 a2, int a3)
{
  __int64 v4; // rbp
  unsigned __int64 i; // rbx
  unsigned __int64 v7; // rdi
  unsigned int j; // ecx
  __int64 v9; // rsi
  unsigned __int64 v10; // r14
  struct _LIST_ENTRY **v11; // rax
  __int64 v12; // r10
  __int64 v13; // r8
  struct _LIST_ENTRY **v14; // r9
  int v15; // eax
  BOOL v16; // ecx
  struct _LIST_ENTRY **v17; // [rsp+20h] [rbp-118h] BYREF
  BOOL v18; // [rsp+28h] [rbp-110h]
  int v19; // [rsp+2Ch] [rbp-10Ch]
  unsigned int v20; // [rsp+30h] [rbp-108h]
  int v21; // [rsp+34h] [rbp-104h]
  bool v22; // [rsp+38h] [rbp-100h]
  __int16 v23; // [rsp+39h] [rbp-FFh]
  int v24; // [rsp+3Ch] [rbp-FCh]
  __int64 v25; // [rsp+40h] [rbp-F8h]
  __int64 v26; // [rsp+48h] [rbp-F0h]

  v4 = a1;
  memset_0(&v17, 0, 0xC8uLL);
  for ( i = a2; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
  {
    if ( i > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  v7 = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( j = v4; j <= 1; ++j )
  {
    v7 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v9 = 0LL;
  v10 = MiPtesToSupportLargePageSizes[v4];
  if ( v10 )
  {
    do
    {
      if ( *(_QWORD *)(v7 + 8 * v9) )
      {
        if ( (unsigned int)v4 <= 1 )
        {
          MiRewritePteWithLockBit(0LL, 0LL, v7 + 8 * v9, *(_QWORD *)&RtlpInterceptorRoutines);
        }
        else
        {
          *(_QWORD *)(v7 + 8 * v9) = 0LL;
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < v10 );
  }
  if ( a3 )
  {
    v11 = MiVaToFlushVm(i);
    v13 = 1LL;
    v19 = 20;
    v21 = 1;
    v14 = v11;
    v20 = 8;
    v17 = v11;
    v22 = ((_DWORD)v11[23] & 0x40) != 0;
    if ( ((_DWORD)v11[23] & 0xF) != 0 || v11 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v15 = v20;
      v16 = ((_DWORD)v14[23] & 0xF) == 0;
    }
    else
    {
      v16 = 0;
      v15 = v20 | 9;
    }
    v18 = v16;
    v23 = 0;
    v24 = 0;
    v25 = 0LL;
    v20 = v15 & 0xFFFFFFDB;
    v26 = 0LL;
    if ( (unsigned int)v4 <= 1 )
    {
      MiInsertLargeTbFlushEntry((__int64)&v17, 2 - v4, a2);
      MiFlushTbList((__int64)&v17);
    }
    else
    {
      if ( (_DWORD)v4 != 3 )
      {
        v13 = *(_QWORD *)(v12 + 8 * v4 + 84568);
      }
      MiInsertTbFlushEntry((__int64)&v17, i, v13, 0);
      MiFlushTbList((__int64)&v17);
    }
  }
}
