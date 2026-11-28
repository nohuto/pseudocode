/*
 * XREFs of RawDeliverDatagrams @ 0x1C009238C
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0066720 (RawReceiveDatagrams.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C006BC94 (INET_ADDR_EQUAL.c)
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     RawBeginMessageIndication @ 0x1C0092758 (RawBeginMessageIndication.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0118748 (Template_qqqbqbqq.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rdi
  BOOLEAN v7; // al
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // rax
  int v17; // eax
  int v18; // r14d
  __int64 v19; // rax
  unsigned int v20; // r12d
  int v21; // r15d
  int v22; // eax
  __int64 v23; // rax
  _QWORD *v24; // rbx
  _QWORD *v25; // r14
  void *v26; // rcx
  __int64 v27; // rdx
  __int64 *result; // rax
  int v29; // r9d
  __int64 v30; // rax
  int v31; // eax
  int v32; // r14d
  __int64 v33; // rax
  bool v34; // zf
  __int64 v35; // rax
  __int64 v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  _QWORD *v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  int v41; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v42; // [rsp+90h] [rbp-70h]
  _QWORD v43[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v44[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v45[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  char v47[120]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v48; // [rsp+158h] [rbp+58h]
  int v49; // [rsp+1D0h] [rbp+D0h]
  int v50; // [rsp+1D8h] [rbp+D8h] BYREF
  int v51; // [rsp+1E0h] [rbp+E0h]
  __int64 *v52; // [rsp+1E8h] [rbp+E8h]

  v52 = a4;
  v4 = a3;
  v36 = *(_QWORD *)(a3 + 32);
  v51 = *(_DWORD *)(a3 + 44);
  v38 = &v40;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
  v7 = KeTestSpinLock((PKSPIN_LOCK)a2);
  v10 = 0LL;
  if ( !v7 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a2 + 8), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v10 = 0LL;
  }
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v11 = *(_QWORD *)(a2 + 168);
    v49 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v11 = *(_QWORD *)(a2 + 184);
    v49 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v49 = 0;
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(a2 + 208);
  v37 = v11;
  if ( v12 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v35 = *(_QWORD *)(a1 + 48);
      v48 = *(_QWORD *)(a2 + 208);
      (*(void (__fastcall **)(_QWORD, char *, __int64, _QWORD))(v35 + 72))(*(_QWORD *)(a1 + 40), v47, v9, 0LL);
      v13 = v48;
      v10 = 0LL;
    }
    else
    {
      v13 = -1LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(a2 + 112);
  v15 = 0LL;
  if ( v14 )
    v15 = *(_QWORD *)(v14 + 16);
  v39 = v15;
  _InterlockedAdd((volatile signed __int32 *)(a2 + 8), 0xFFFFFFFF);
  if ( v13 && (v13 == -1 || !INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v13 + 16), *(_QWORD *)(v4 + 24))) )
  {
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
      Template_qqqbqbqq(v12, v8, v9, *(_DWORD *)(v4 + 44), *(_WORD *)(a1 + 24), v10, v10, v10, v10, 5, 1);
    goto LABEL_52;
  }
  v16 = *(_QWORD *)(a1 + 48);
  v44[0] = v11;
  v44[1] = v4;
  v17 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(v16 + 56))(v44, v8, v9, v10);
  v18 = v17;
  if ( !v17 )
  {
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
      Template_qqqbqbqq(v12, v8, v9, *(_DWORD *)(v4 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 6, 1);
    goto LABEL_52;
  }
  if ( v17 == 1
    && v15
    && (unsigned int)(*(_DWORD *)(v36 + 24) - 1) <= 1
    && v15 != *(_QWORD *)(*(_QWORD *)(v4 + 32) + 16LL) )
  {
LABEL_52:
    v20 = 0;
    goto LABEL_18;
  }
  v19 = RawBeginMessageIndication(a1, a2, v11, v49, v4, (__int64)&v50);
  v40 = v19;
  if ( v50 == 1 )
  {
    if ( v18 != 2 || (LODWORD(v12) = *(_DWORD *)(a2 + 64), *(_DWORD *)(v4 + 44) == (_DWORD)v12) )
    {
      v12 = *(_QWORD *)(v4 + 8);
      *(_DWORD *)(v12 + 140) = 0;
    }
  }
  if ( !v19 )
  {
    v20 = 0;
    v21 = 1;
    goto LABEL_19;
  }
  v20 = 1;
  v38 = (_QWORD *)v19;
LABEL_18:
  v21 = 0;
LABEL_19:
  while ( 1 )
  {
    v4 = *(_QWORD *)v4;
    if ( !v4 )
      break;
    if ( !*(_QWORD *)(v4 + 72) )
    {
      *(_QWORD *)(v4 + 72) = 1LL;
      if ( *(_WORD *)(a1 + 24) == 2 )
        NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v4 + 8) + 8LL), *(_DWORD *)(v4 + 48), 0);
    }
    v29 = *(_DWORD *)(v4 + 44);
    if ( v51 != v29 || v36 != *(_QWORD *)(v4 + 32) )
      break;
    if ( v13 && (v13 == -1 || !INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(_QWORD *)(v13 + 16), *(_QWORD *)(v4 + 24))) )
    {
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
        Template_qqqbqbqq(v12, v8, v9, v29, *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 5, 1);
    }
    else
    {
      v45[0] = v37;
      v30 = *(_QWORD *)(a1 + 48);
      v45[1] = v4;
      v31 = (*(__int64 (__fastcall **)(_QWORD *))(v30 + 56))(v45);
      v32 = v31;
      if ( v31 )
      {
        if ( v31 != 1
          || (LODWORD(v12) = v39, !v39)
          || (unsigned int)(*(_DWORD *)(v36 + 24) - 1) > 1
          || v39 == *(_QWORD *)(*(_QWORD *)(v4 + 32) + 16LL) )
        {
          v33 = RawBeginMessageIndication(a1, a2, v37, v49, v4, (__int64)&v50);
          v34 = v50 == 1;
          LODWORD(v12) = (_DWORD)v38;
          *v38 = v33;
          if ( v34 && (v32 != 2 || *(_DWORD *)(v4 + 44) == *(_DWORD *)(a2 + 64)) )
            *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = 0;
          if ( *v38 )
          {
            ++v20;
            v38 = (_QWORD *)*v38;
          }
          else
          {
            ++v21;
          }
        }
      }
      else if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
      {
        Template_qqqbqbqq(v12, v8, v9, *(_DWORD *)(v4 + 44), *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 6, 1);
      }
    }
  }
  *v38 = 0LL;
  if ( v40 )
  {
    v22 = *(_DWORD *)(v36 + 24);
    if ( v22 == 3 )
      v41 = 6;
    else
      v41 = 5 - (v22 != 4);
    v23 = *(_QWORD *)(a2 + 128);
    v42 = (_QWORD *)v40;
    (*(void (__fastcall **)(_QWORD, int *))(v23 + 8))(*(_QWORD *)(a2 + 136), &v41);
    v24 = v42;
    while ( v24 )
    {
      v25 = v24;
      v24 = (_QWORD *)*v24;
      NetioDereferenceNetBufferList(v25[9], 0LL);
      v26 = (void *)v25[4];
      if ( v26 )
        ExFreePoolWithTag(v26, 0);
      FsbFree(v25);
    }
  }
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v43[0] = v13;
    v43[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v43);
  }
  if ( v21 || v20 )
  {
    v27 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v27) += v20;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v27 + 12) += v21;
  }
  result = v52;
  *v52 = v4;
  return result;
}
