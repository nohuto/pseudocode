/*
 * XREFs of MiMakeProtoTransition
 * Callers:
 *     MiInsertPagesInList
 *     MiPfnShareCountIsZero
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 */

struct _KPRCB *__fastcall MiMakeProtoTransition(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // r12
  _QWORD *v5; // rbx
  __int64 v6; // r8
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  struct _KPRCB *result; // rax
  unsigned __int64 v10; // rdi
  int v11; // r14d
  unsigned int v12; // edi
  __int64 *v13; // r10
  unsigned __int64 v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // r8

  v2 = a1[2] >> 5;
  v4 = a1[5] & 0xFFFFFFFFFFLL;
  v5 = a1;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 1LL;
  while ( 1 )
  {
    result = (struct _KPRCB *)0x8000000000000000LL;
    if ( v7 >= a2 )
    {
      break;
    }
    v10 = v5[1] | 0x8000000000000000uLL;
    if ( v10 >= 0xFFFF800000000000uLL && byte_140E37E30[((v10 >> 39) & 0x1FF) - 256] == 4 )
    {
      if ( v6 )
      {
        v15 = (_QWORD *)((((v6 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
        v16 = 1LL;
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        do
        {
          *v15++ = 0LL;
          --v16;
        }
        while ( v16 );
      }
      v6 = v10;
      v11 = 1;
      v12 = 0;
    }
    else
    {
      v11 = 0;
      v12 = (*((_DWORD *)v5 + 2) >> 3) & 0x1FF;
      if ( !v7 || (v5[5] & 0xFFFFFFFFFFLL) == v4 )
      {
        if ( v6 )
        {
          goto LABEL_8;
        }
      }
      else if ( v6 )
      {
        v17 = (_QWORD *)((((v6 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
        v18 = 1LL;
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        do
        {
          *v17++ = 0LL;
          --v18;
        }
        while ( v18 );
      }
      v4 = v5[5] & 0xFFFFFFFFFFLL;
      v6 = MiMapPageInHyperSpaceWorker(v4, 0LL, 0x80000000LL);
    }
LABEL_8:
    v13 = (__int64 *)(v6 + 8LL * v12);
    v14 = (unsigned __int64)*v13 >> 12;
    if ( (_QWORD *)(48 * (v14 & 0xFFFFFFFFFFLL) - 0x220000000000LL) != v5 )
    {
      KeBugCheckEx(0x4Eu, 6uLL, (__int64)(v5 + 0x44000000000LL) / 48, (ULONG_PTR)v13, *(_QWORD *)(v6 + 8LL * v12));
    }
    v19 = (32 * (v2 & 0x1F)) | ((v14 & 0xFFFFFFFFFFLL) << 12);
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & (v19 | 0x800)) != 0 )
      {
        v20 = v19 | 0x810;
      }
      else
      {
        v20 = qword_140E2DB00 | v19 | 0x800;
      }
    }
    else
    {
      v20 = v19 | 0x800;
    }
    *v13 = v20;
    result = 0LL;
    if ( !v11 )
    {
      result = (struct _KPRCB *)v6;
    }
    ++v7;
    v6 = (__int64)result;
    if ( v7 == a2 )
    {
      break;
    }
    v5 = (_QWORD *)(48 * (*v5 & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  }
  if ( v6 )
  {
    v21 = (_QWORD *)((((v6 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    result = KeGetCurrentPrcb();
    *(_QWORD *)result->MmInternal = 0LL;
    do
    {
      *v21++ = 0LL;
      --v8;
    }
    while ( v8 );
  }
  return result;
}
