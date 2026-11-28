/*
 * XREFs of IppSetMulticastSessionState @ 0x1C0084010
 * Callers:
 *     IpNlpCleanupSessionInfo @ 0x1C003C910 (IpNlpCleanupSessionInfo.c)
 *     IppProcessLeaveRequest @ 0x1C015AD9C (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C015AE3C (IppProcessSetMulticastFilter.c)
 *     IppUninitializeSessionState @ 0x1C015B148 (IppUninitializeSessionState.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C00840DC (IppModifyMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00856D0 (IppGetMulticastSessionStateSourceList.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppSetMulticastSessionState(__int64 a1, __int64 a2, int a3, unsigned int a4, void *Src)
{
  unsigned int v5; // ebp
  char *v6; // rsi
  char *v7; // rdi
  int v9; // r13d
  __int64 v10; // r14
  __int64 v11; // rcx
  size_t v12; // r15
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  char *v19; // rax
  _QWORD *v20; // rbx
  size_t v21; // rax
  int v22; // r13d
  unsigned int v23; // r12d
  int v24; // r14d
  const void *v25; // rbx
  unsigned int v26; // [rsp+40h] [rbp-58h]
  char *PoolWithTagPriority; // [rsp+48h] [rbp-50h]
  _QWORD *v28; // [rsp+50h] [rbp-48h]
  char *v29; // [rsp+58h] [rbp-40h]
  unsigned int v30; // [rsp+A0h] [rbp+8h]

  v5 = 0;
  v26 = 0;
  v6 = 0LL;
  v7 = 0LL;
  PoolWithTagPriority = 0LL;
  v9 = a3;
  v10 = a2;
  v11 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a2 + 56) + 8LL) + 120LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 )
  {
    PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                    (POOL_TYPE)512,
                                    (unsigned int)(v12 * v13),
                                    0x676E7049u,
                                    LowPoolPriority);
    v6 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741670;
  }
  if ( *(_DWORD *)(v10 + 24) != v9 )
  {
    v14 = *(_DWORD *)(v10 + 48);
    IppGetMulticastSessionStateSourceList(v10, v6);
    v16 = IppModifyMulticastSessionState(v15, v10, v14, v6, v9, a4, Src);
    goto LABEL_4;
  }
  if ( a4 )
  {
    v5 = a4;
    v19 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, a4 * (unsigned int)v12, 0x676E7049u, LowPoolPriority);
    v7 = v19;
    if ( !v19 )
    {
      v17 = -1073741670;
      goto LABEL_5;
    }
    memmove(v19, Src, a4 * (unsigned int)v12);
  }
  v20 = *(_QWORD **)(v10 + 32);
  v28 = v20;
  if ( v20 == (_QWORD *)(v10 + 32) )
    goto LABEL_28;
  v11 = 0LL;
  v30 = 0;
  v21 = v12;
  v22 = v12 * (v5 - 1);
  do
  {
    v23 = 0;
    if ( v5 )
    {
      v24 = 0;
      v25 = v20 + 2;
      do
      {
        v29 = &v7[v24];
        if ( !memcmp(v25, v29, v12) )
          break;
        ++v23;
        v24 += v12;
      }
      while ( v23 < v5 );
      v6 = PoolWithTagPriority;
      v20 = v28;
      v10 = a2;
      if ( v23 < v5 )
      {
        memmove(v29, &v7[v22], v12);
        v11 = v30;
        --v5;
        v22 -= v12;
        goto LABEL_26;
      }
      v11 = v30;
      v21 = v12;
    }
    memmove(&v6[v11], v20 + 2, v21);
    ++v26;
    v11 = (unsigned int)v12 + v30;
    v30 += v12;
LABEL_26:
    v20 = (_QWORD *)*v20;
    v28 = v20;
    v21 = v12;
  }
  while ( v20 != (_QWORD *)(v10 + 32) );
  v9 = a3;
LABEL_28:
  v16 = IppModifyMulticastSessionState(v11, v10, v26, v6, v9, v5, v7);
LABEL_4:
  v17 = v16;
LABEL_5:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return v17;
}
