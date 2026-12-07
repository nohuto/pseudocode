/*
 * XREFs of PfpFlushBuffers
 * Callers:
 *     PfTLoggingWorker
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     MmFreeAccessPfnBuffer
 *     PfpCopyEvent
 *     PfpFlushEventBuffers
 *     PfpLogPageAccess
 *     PfpPartitionToParent
 *     PfpReturnAccessBuffer
 *     PfTReplaceCurrentBuffer
 *     RtlpInterlockedFlushSList
 */

char __fastcall PfpFlushBuffers(_SLIST_HEADER *a1, __int64 a2)
{
  int v3; // r12d
  _QWORD *v4; // rbx
  char *v5; // rdi
  PSLIST_ENTRY i; // rax
  _QWORD *p_Next; // rdx
  __int64 v8; // r13
  _QWORD *v9; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rbp
  __int64 v14; // r15
  __int64 **v15; // rsi
  __int64 v16; // rax
  __int64 *v18; // r15
  __int64 v19; // rbp
  unsigned __int64 Alignment; // rdx
  unsigned int v21; // eax
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  void *v30; // [rsp+30h] [rbp-98h]
  __int64 v31; // [rsp+38h] [rbp-90h]
  __int128 v32; // [rsp+40h] [rbp-88h] BYREF
  __int128 v33; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-68h] BYREF
  int v35; // [rsp+68h] [rbp-60h]
  int v36; // [rsp+6Ch] [rbp-5Ch]
  unsigned __int64 v37; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v38[12]; // [rsp+78h] [rbp-50h]
  _BYTE v39[12]; // [rsp+84h] [rbp-44h]

  v32 = 0LL;
  DWORD2(v32) = 1;
  v33 = 0LL;
  v3 = PfpFlushEventBuffers((__int64)a1, a2);
  if ( v3 < 0 )
  {
    return 0;
  }
  v4 = 0LL;
  v30 = 0LL;
  v5 = 0LL;
  for ( i = RtlpInterlockedFlushSList(a1 + 48); i; v4 = p_Next )
  {
    p_Next = &i->Next;
    i = i->Next;
    *p_Next = v4;
  }
  while ( v4 )
  {
    v8 = (__int64)v4;
    v9 = v4;
    v4 = (_QWORD *)*v4;
    *(_QWORD *)&v38[4] = 0LL;
    v10 = SharedUserData.TickCountMultiplier * (unsigned __int64)(unsigned int)*(_QWORD *)(v8 + 16);
    v11 = (SharedUserData.TickCountMultiplier * HIDWORD(*(_QWORD *)(v8 + 16))) << 8;
    *(_QWORD *)&v39[4] = 0LL;
    v37 = 163851LL;
    v12 = ((SharedUserData.TickCountMultiplier * HIDWORD(*(_QWORD *)(v8 + 24))) << 8)
        + ((SharedUserData.TickCountMultiplier * (unsigned __int64)(unsigned int)*(_QWORD *)(v8 + 24)) >> 24);
    *(_DWORD *)&v38[8] = dword_140E6746C + ((v11 + (v10 >> 24)) >> 10);
    *(_QWORD *)v38 = *(unsigned int *)&v38[8];
    *(_QWORD *)v39 = dword_140E6746C + (unsigned int)(v12 >> 10);
    PfpCopyEvent((__int64)a1, &v37);
    if ( *(int *)(v8 + 8) > 1
      || (*((_QWORD *)&v33 + 1) = *(unsigned int *)(v8 + 12),
          *(_QWORD *)&v33 = 94215LL,
          PfpCopyEvent((__int64)a1, (unsigned __int64 *)&v33),
          *(int *)(v8 + 8) > 1) )
    {
      v18 = *(__int64 **)(v8 + 32);
      v15 = (__int64 **)(v8 + 32);
LABEL_23:
      if ( (unsigned __int64)v18 <= *(_QWORD *)(v8 + 40) )
      {
        v19 = *v18;
        do
        {
          Alignment = a1[7].Alignment;
          v21 = *(_DWORD *)(Alignment + 16);
          if ( v21 + 1 <= *(_DWORD *)(Alignment + 20) )
          {
            *(_DWORD *)(Alignment + 16) = v21 + 1;
            v22 = (Alignment + 31) & 0xFFFFFFFFFFFFFFF8uLL;
            v23 = 2LL * v21;
            ++v18;
            v24 = *(_QWORD *)(v22 + 16LL * v21) | 3LL;
            *(_QWORD *)(v22 + 8 * v23 + 8) = v19;
            *(_QWORD *)(v22 + 8 * v23) = v24 & 0xFFFFFFFFFFFC0003uLL | 0x6004;
            v3 = 0;
            goto LABEL_23;
          }
        }
        while ( (unsigned int)PfTReplaceCurrentBuffer((__int64)a1, (__int64)&a1[5].Region) != -1073741823 );
        *v15 = v18;
        v3 = -1073741670;
LABEL_16:
        if ( *(int *)(v8 + 8) <= 1 )
        {
          memmove(v30, v5, ((char *)*v15 - v5) & 0xFFFFFFFFFFFFFFF8uLL);
          *v15 = (__int64 *)((char *)*v15 - ((v5 - (_BYTE *)v30) & 0xFFFFFFFFFFFFFFF8uLL));
        }
        v16 = PfpPartitionToParent((__int64)a1);
        PfpReturnAccessBuffer(v16, v8);
        break;
      }
LABEL_27:
      v25 = (unsigned int)*(_QWORD *)(v8 + 24);
      v26 = HIDWORD(*(_QWORD *)(v8 + 24));
      v36 = 0;
      v34 = 147463LL;
      v35 = dword_140E6746C
          + ((((SharedUserData.TickCountMultiplier * v26) << 8)
            + (((unsigned __int64)SharedUserData.TickCountMultiplier * v25) >> 24)) >> 10);
      PfpCopyEvent((__int64)a1, &v34);
      MmFreeAccessPfnBuffer((_QWORD *)v8, 0);
    }
    else
    {
      v13 = *(_QWORD *)(v8 + 56);
      if ( !v13 || *(_QWORD *)(v13 + 464) && *(_QWORD *)(v13 + 504) )
      {
        v14 = *(_QWORD *)(v8 + 48);
        v5 = (char *)(v9 + 8);
        v30 = v9 + 8;
        v15 = (__int64 **)(v8 + 32);
        while ( v5 < (char *)*v15 )
        {
          if ( !PfpLogPageAccess((__int64)a1, v13, v5, &v32, v14, 0, (__int64)v30, v31) )
          {
            v3 = -1073741432;
            goto LABEL_16;
          }
          v5 += 8;
        }
        goto LABEL_27;
      }
      MmFreeAccessPfnBuffer(v9, 0);
    }
  }
  if ( v3 >= 0 )
  {
    return 1;
  }
  if ( !v4 )
  {
    return 0;
  }
  do
  {
    v27 = v4;
    v4 = (_QWORD *)*v4;
    v28 = PfpPartitionToParent((__int64)a1, v27);
    PfpReturnAccessBuffer(v28, v29);
  }
  while ( v4 );
  return 0;
}
