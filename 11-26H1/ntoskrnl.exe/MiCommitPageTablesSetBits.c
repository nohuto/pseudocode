/*
 * XREFs of MiCommitPageTablesSetBits
 * Callers:
 *     MiCommitPageTablesForVad
 *     MiCommitVadGetCharges
 *     MiInsertVadCharges
 * Callees:
 *     MmGetMinWsPagePriority
 *     RtlAreBitsClearEx
 */

char __fastcall MiCommitPageTablesSetBits(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  struct _KTHREAD *CurrentThread; // rax
  int v6; // ebp
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  volatile _KAFFINITY_EX *ActiveProcessors; // rcx
  unsigned __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // r13
  unsigned __int64 *v14; // rbp
  int v16; // [rsp+70h] [rbp+8h]
  volatile _KAFFINITY_EX *v17; // [rsp+78h] [rbp+10h]
  int v18; // [rsp+88h] [rbp+20h]

  v18 = a4;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)a1 = 0;
  v6 = *(_DWORD *)(a1 + 4);
  v7 = a2 >> 21;
  v8 = a3 >> 21;
  v16 = v6;
  ActiveProcessors = CurrentThread->ApcState.Process[2].ActiveProcessors;
  v17 = ActiveProcessors;
  if ( v6 > 0 )
  {
    LODWORD(CurrentThread) = v6;
    do
    {
      v7 >>= 9;
      v8 >>= 9;
      LODWORD(CurrentThread) = (_DWORD)CurrentThread - 1;
    }
    while ( (_DWORD)CurrentThread );
  }
  while ( v6 < 3 )
  {
    v11 = 0LL;
    v12 = 2LL * (unsigned int)(2 - v6);
    v13 = 0LL;
    LOBYTE(CurrentThread) = v12 * 8 + (_BYTE)ActiveProcessors - 24;
    v10 = v7;
    if ( v7 > v8 )
    {
LABEL_6:
      CurrentThread = (struct _KTHREAD *)ActiveProcessors[6].StaticBitmap[1];
      if ( CurrentThread )
      {
        goto LABEL_17;
      }
      goto LABEL_7;
    }
    v14 = &ActiveProcessors[5].StaticBitmap[v12 + 23];
    do
    {
      if ( _bittest64((const signed __int64 *)ActiveProcessors[5].StaticBitmap[v12 + 24], v10) )
      {
        goto LABEL_4;
      }
      ++v11;
      if ( a4 )
      {
        LOBYTE(CurrentThread) = v10 & 7;
        *(_BYTE *)((v10 >> 3) + ActiveProcessors[5].StaticBitmap[v12 + 24]) |= 1 << (v10 & 7);
LABEL_19:
        ActiveProcessors = v17;
        goto LABEL_4;
      }
      *(_DWORD *)a1 = 1;
      LODWORD(CurrentThread) = MmGetMinWsPagePriority();
      if ( !(_DWORD)CurrentThread && (v10 == v7 || (v10 & 7) == 0) )
      {
        LOBYTE(CurrentThread) = RtlAreBitsClearEx(v14, v10 & 0xFFFFFFFFFFFFFFF8uLL, 8uLL);
        a4 = v18;
        if ( (_BYTE)CurrentThread )
        {
          ++v13;
        }
        goto LABEL_19;
      }
LABEL_4:
      ++v10;
    }
    while ( v10 <= v8 );
    v6 = v16;
    if ( !v11 )
    {
      goto LABEL_6;
    }
LABEL_17:
    *(_QWORD *)(a1 + 8) += v11;
LABEL_7:
    *(_QWORD *)(a1 + 16) += v13;
    ActiveProcessors = v17;
    v7 >>= 9;
    v8 >>= 9;
    v16 = ++v6;
  }
  return (char)CurrentThread;
}
