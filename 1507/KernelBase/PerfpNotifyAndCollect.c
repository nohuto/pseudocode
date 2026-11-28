/*
 * XREFs of PerfpNotifyAndCollect @ 0x180073A6C
 * Callers:
 *     PerfpNotificationCallback @ 0x180073990 (PerfpNotificationCallback.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     PerfpAddQueryItemToStream @ 0x180073C58 (PerfpAddQueryItemToStream.c)
 *     StmpFreeChunks @ 0x1800740EC (StmpFreeChunks.c)
 *     PerfpReplyNotification @ 0x180074154 (PerfpReplyNotification.c)
 *     StmAllocateFlat @ 0x180074240 (StmAllocateFlat.c)
 *     StmInitialize @ 0x180074310 (StmInitialize.c)
 *     PerfpGetOrCreateQuery @ 0x180074358 (PerfpGetOrCreateQuery.c)
 *     PerfpFreeQuery @ 0x180074808 (PerfpFreeQuery.c)
 *     Template_jqzq @ 0x1800B9738 (Template_jqzq.c)
 *     Template_jx @ 0x1800B97F0 (Template_jx.c)
 *     Template_q @ 0x1800B9868 (Template_q.c)
 */

__int64 __fastcall PerfpNotifyAndCollect(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  _QWORD *v3; // rbp
  _RTL_SRWLOCK *v4; // r13
  unsigned int v6; // ebx
  unsigned int v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 *v11; // rdi
  unsigned int ItemToStream; // esi
  unsigned int v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  int v16; // ecx
  __int64 *i; // rbx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 *v25; // rcx
  __int64 **v26; // rax
  _BYTE v27[120]; // [rsp+30h] [rbp-78h] BYREF
  __int64 *v28; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+18h] BYREF

  v3 = *(_QWORD **)(a1 + 176);
  v4 = (_RTL_SRWLOCK *)(a1 + 128);
  v28 = 0LL;
  v6 = a3;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  v8 = PerfpGetOrCreateQuery(&v28, a1, a2, v6);
  v11 = v28;
  ItemToStream = v8;
  if ( !v8 )
  {
    if ( !v3[7] )
      goto LABEL_8;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      Template_jqzq(v10, v9, *(_QWORD *)(a1 + 176) + 16, 5, v28[2], *((_DWORD *)v28 + 6));
    v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))v3[7])(5LL, v11[2], *((unsigned int *)v11 + 6));
    ItemToStream = v13;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      Template_q(v14, &PostCallback, v13);
    if ( !ItemToStream )
    {
LABEL_8:
      StmInitialize((unsigned int)v27, 4096, v3[4], v3[5], v3[6]);
      ItemToStream = 0;
      for ( i = (__int64 *)v11[5]; i != v11 + 5; i = (__int64 *)*i )
      {
        ItemToStream = PerfpAddQueryItemToStream(v27, i);
        if ( ItemToStream )
          break;
      }
      if ( v3[7] )
      {
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          Template_jqzq(v16, v15, (_DWORD)v3 + 16, 6, v11[2], *((_DWORD *)v11 + 6));
        v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))v3[7])(6LL, v11[2], *((unsigned int *)v11 + 6));
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          Template_q(v19, &PostCallback, v18);
      }
      if ( ItemToStream )
      {
        StmpFreeChunks(v27);
      }
      else
      {
        v20 = StmAllocateFlat(&v29, v27);
        StmpFreeChunks(v27);
        if ( v20 )
        {
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 8) != 0 )
            Template_jx(v22, v21, v3 + 2, *a2);
          ItemToStream = PerfpReplyNotification(a1, 0LL, v20, v29);
          ((void (__fastcall *)(__int64, _QWORD))v3[5])(v20, v3[6]);
        }
        else
        {
          ItemToStream = 14;
        }
      }
    }
  }
  if ( v11 )
  {
    v23 = *(_DWORD *)(a1 + 152);
    if ( v23 > 0x14 || !*((_DWORD *)v11 + 9) && !*((_DWORD *)v11 + 8) )
    {
      *(_DWORD *)(a1 + 152) = v23 - 1;
      v25 = (__int64 *)*v11;
      v26 = (__int64 **)v11[1];
      if ( *(__int64 **)(*v11 + 8) != v11 || *v26 != v11 )
        __fastfail(3u);
      *v26 = v25;
      v25[1] = (__int64)v26;
      PerfpFreeQuery(v3);
    }
  }
  RtlReleaseSRWLockExclusive(v4);
  return ItemToStream;
}
