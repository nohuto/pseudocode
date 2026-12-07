/*
 * XREFs of WmipCopyFromEventQueues
 * Callers:
 *     WmipReceiveNotifications
 * Callees:
 *     ExFreePoolWithTag
 *     KeResetEvent
 *     memmove
 */

LONG __fastcall WmipCopyFromEventQueues(
        __int64 a1,
        unsigned int a2,
        char *a3,
        __int64 a4,
        _DWORD *a5,
        _QWORD *a6,
        char a7)
{
  char v7; // r13
  unsigned int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // esi
  char *v17; // rbp
  char *v18; // rcx
  char *i; // r13
  char *v20; // r9
  __int64 v21; // rax
  unsigned int v22; // r8d
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r12
  unsigned int *v26; // r15
  size_t v27; // r8
  __int64 v28; // rbx
  __int64 v29; // rax
  char *v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // ebp
  LONG result; // eax
  unsigned __int64 v34; // rbx
  _KEVENT *v35; // rsi
  void *v36; // rcx
  __int64 v37; // rcx

  v7 = a7;
  v11 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      v12 = *(_QWORD *)(a1 + 16LL * v11);
      if ( a7 )
      {
        break;
      }
      v13 = *(_QWORD *)(v12 + 128);
      if ( !v13 || !*(_DWORD *)(v12 + 148) )
      {
        goto LABEL_7;
      }
      *(_QWORD *)(a1 + 16LL * v11 + 8) = v13;
      *(_WORD *)(v13 + 10) = 0;
      v14 = *(_QWORD *)(a1 + 16LL * v11 + 8);
      *(_DWORD *)(v14 + 8) |= *(unsigned __int16 *)(v12 + 152) << 16;
      *(_DWORD *)(v12 + 152) = 0;
LABEL_8:
      if ( ++v11 >= a2 )
      {
        goto LABEL_9;
      }
    }
    v15 = *(_QWORD *)(v12 + 96);
    if ( v15 && *(_DWORD *)(v12 + 116) )
    {
      *(_QWORD *)(a1 + 16LL * v11 + 8) = v15;
      *(_WORD *)(v15 + 10) = 0;
      v37 = *(_QWORD *)(a1 + 16LL * v11 + 8);
      *(_DWORD *)(v37 + 8) |= *(unsigned __int16 *)(v12 + 120) << 16;
      *(_DWORD *)(v12 + 120) = 0;
      goto LABEL_8;
    }
LABEL_7:
    *(_QWORD *)(a1 + 16LL * v11 + 8) = 0LL;
    goto LABEL_8;
  }
LABEL_9:
  v16 = 0;
  v17 = 0LL;
  v18 = a3;
  if ( a2 )
  {
    for ( i = a3; ; i = &v17[v28] )
    {
      v20 = v18;
      v21 = 0x7FFFFFFFFFFFFFFFLL;
      v22 = -1;
      v23 = 0;
      do
      {
        v24 = *(_QWORD *)(a1 + 16LL * v23 + 8);
        if ( v24 )
        {
          v31 = *(_QWORD *)(v24 + 16);
          if ( v31 < v21 )
          {
            v21 = v31;
            v22 = v23;
          }
        }
        ++v23;
      }
      while ( v23 < a2 );
      if ( v22 == -1 )
      {
        break;
      }
      v25 = 2LL * v22;
      v17 = v20;
      v26 = *(unsigned int **)(a1 + 16LL * v22 + 8);
      v27 = *v26;
      v28 = ((_DWORD)v27 + 7) & 0xFFFFFFF8;
      memmove(v20, v26, v27);
      *((_DWORD *)i + 3) = v28;
      v18 = &v17[v28];
      v29 = v26[3];
      v16 += v28;
      if ( (_DWORD)v29 )
      {
        v30 = (char *)v26 + v29;
      }
      else
      {
        v30 = 0LL;
      }
      *(_QWORD *)(a1 + 8 * v25 + 8) = v30;
    }
    v7 = a7;
  }
  *a6 = v17;
  v32 = 0;
  result = (int)a5;
  *a5 = v16;
  if ( a2 )
  {
    v34 = -(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFE0uLL;
    do
    {
      v35 = *(_KEVENT **)(a1 + 16LL * v32);
      v36 = *(struct _LIST_ENTRY **)((char *)&v35[5].Header.WaitListHead.Flink + v34);
      if ( v36 )
      {
        ExFreePoolWithTag(v36, 0);
        *(struct _LIST_ENTRY **)((char *)&v35[5].Header.WaitListHead.Flink + v34) = 0LL;
        *(LONG *)((char *)&v35[6].Header.SignalState + (-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFE0uLL)) = 0;
        *(struct _LIST_ENTRY **)((char *)&v35[5].Header.WaitListHead.Blink
                               + (-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFE0uLL)) = 0LL;
      }
      result = KeResetEvent(v35);
      ++v32;
    }
    while ( v32 < a2 );
  }
  return result;
}
