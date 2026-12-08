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

char __fastcall PfpFlushBuffers(_SLIST_HEADER *a1)
{
  int v2; // r12d
  _QWORD *v3; // rbx
  char *v4; // rdi
  PSLIST_ENTRY i; // rax
  _QWORD *p_Next; // rdx
  __int64 v7; // r13
  _QWORD *v8; // rsi
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // r15
  __int64 **v14; // rsi
  __int64 v15; // rax
  __int64 *v17; // r15
  __int64 v18; // rbp
  unsigned __int64 Alignment; // rdx
  unsigned int v20; // eax
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  void *v29; // [rsp+30h] [rbp-98h]
  __int64 v30; // [rsp+38h] [rbp-90h]
  __int128 v31; // [rsp+40h] [rbp-88h] BYREF
  __int128 v32; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-68h] BYREF
  int v34; // [rsp+68h] [rbp-60h]
  int v35; // [rsp+6Ch] [rbp-5Ch]
  unsigned __int64 v36; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v37[12]; // [rsp+78h] [rbp-50h]
  _BYTE v38[12]; // [rsp+84h] [rbp-44h]

  v31 = 0LL;
  DWORD2(v31) = 1;
  v32 = 0LL;
  v2 = PfpFlushEventBuffers((__int64)a1);
  if ( v2 < 0 )
  {
    return 0;
  }
  v3 = 0LL;
  v29 = 0LL;
  v4 = 0LL;
  for ( i = RtlpInterlockedFlushSList(a1 + 48); i; v3 = p_Next )
  {
    p_Next = &i->Next;
    i = i->Next;
    *p_Next = v3;
  }
  while ( v3 )
  {
    v7 = (__int64)v3;
    v8 = v3;
    v3 = (_QWORD *)*v3;
    *(_QWORD *)&v37[4] = 0LL;
    v9 = SharedUserData.TickCountMultiplier * (unsigned __int64)(unsigned int)*(_QWORD *)(v7 + 16);
    v10 = (SharedUserData.TickCountMultiplier * HIDWORD(*(_QWORD *)(v7 + 16))) << 8;
    *(_QWORD *)&v38[4] = 0LL;
    v36 = 163851LL;
    v11 = ((SharedUserData.TickCountMultiplier * HIDWORD(*(_QWORD *)(v7 + 24))) << 8)
        + ((SharedUserData.TickCountMultiplier * (unsigned __int64)(unsigned int)*(_QWORD *)(v7 + 24)) >> 24);
    *(_DWORD *)&v37[8] = dword_140E6746C + ((v10 + (v9 >> 24)) >> 10);
    *(_QWORD *)v37 = *(unsigned int *)&v37[8];
    *(_QWORD *)v38 = dword_140E6746C + (unsigned int)(v11 >> 10);
    PfpCopyEvent((__int64)a1, &v36);
    if ( *(int *)(v7 + 8) > 1
      || (*((_QWORD *)&v32 + 1) = *(unsigned int *)(v7 + 12),
          *(_QWORD *)&v32 = 94215LL,
          PfpCopyEvent((__int64)a1, (unsigned __int64 *)&v32),
          *(int *)(v7 + 8) > 1) )
    {
      v17 = *(__int64 **)(v7 + 32);
      v14 = (__int64 **)(v7 + 32);
LABEL_23:
      if ( (unsigned __int64)v17 <= *(_QWORD *)(v7 + 40) )
      {
        v18 = *v17;
        do
        {
          Alignment = a1[7].Alignment;
          v20 = *(_DWORD *)(Alignment + 16);
          if ( v20 + 1 <= *(_DWORD *)(Alignment + 20) )
          {
            *(_DWORD *)(Alignment + 16) = v20 + 1;
            v21 = (Alignment + 31) & 0xFFFFFFFFFFFFFFF8uLL;
            v22 = 2LL * v20;
            ++v17;
            v23 = *(_QWORD *)(v21 + 16LL * v20) | 3LL;
            *(_QWORD *)(v21 + 8 * v22 + 8) = v18;
            *(_QWORD *)(v21 + 8 * v22) = v23 & 0xFFFFFFFFFFFC0003uLL | 0x6004;
            v2 = 0;
            goto LABEL_23;
          }
        }
        while ( (unsigned int)PfTReplaceCurrentBuffer((__int64)a1, (__int64)&a1[5].Region) != -1073741823 );
        *v14 = v17;
        v2 = -1073741670;
LABEL_16:
        if ( *(int *)(v7 + 8) <= 1 )
        {
          memmove(v29, v4, ((char *)*v14 - v4) & 0xFFFFFFFFFFFFFFF8uLL);
          *v14 = (__int64 *)((char *)*v14 - ((v4 - (_BYTE *)v29) & 0xFFFFFFFFFFFFFFF8uLL));
        }
        v15 = PfpPartitionToParent((__int64)a1);
        PfpReturnAccessBuffer(v15, v7);
        break;
      }
LABEL_27:
      v24 = (unsigned int)*(_QWORD *)(v7 + 24);
      v25 = HIDWORD(*(_QWORD *)(v7 + 24));
      v35 = 0;
      v33 = 147463LL;
      v34 = dword_140E6746C
          + ((((SharedUserData.TickCountMultiplier * v25) << 8)
            + (((unsigned __int64)SharedUserData.TickCountMultiplier * v24) >> 24)) >> 10);
      PfpCopyEvent((__int64)a1, &v33);
      MmFreeAccessPfnBuffer((_QWORD *)v7, 0);
    }
    else
    {
      v12 = *(_QWORD *)(v7 + 56);
      if ( !v12 || *(_QWORD *)(v12 + 464) && *(_QWORD *)(v12 + 504) )
      {
        v13 = *(_QWORD *)(v7 + 48);
        v4 = (char *)(v8 + 8);
        v29 = v8 + 8;
        v14 = (__int64 **)(v7 + 32);
        while ( v4 < (char *)*v14 )
        {
          if ( !PfpLogPageAccess((__int64)a1, v12, v4, &v31, v13, 0, (__int64)v29, v30) )
          {
            v2 = -1073741432;
            goto LABEL_16;
          }
          v4 += 8;
        }
        goto LABEL_27;
      }
      MmFreeAccessPfnBuffer(v8, 0);
    }
  }
  if ( v2 >= 0 )
  {
    return 1;
  }
  if ( !v3 )
  {
    return 0;
  }
  do
  {
    v26 = v3;
    v3 = (_QWORD *)*v3;
    v27 = PfpPartitionToParent((__int64)a1, v26);
    PfpReturnAccessBuffer(v27, v28);
  }
  while ( v3 );
  return 0;
}
