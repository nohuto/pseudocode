/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor @ 0x1C014AFCC
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0072390 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     StringCbCopyW @ 0x1C0149C2C (StringCbCopyW.c)
 *     StringCchLengthW @ 0x1C0149CA8 (StringCchLengthW.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C0149E20 (WfpCopyTriggerTimeEntryList.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C014A55C (WfpFreeSecurityDescriptorEntry.c)
 *     WfpIsEqualSecurityDescriptor @ 0x1C014A7AC (WfpIsEqualSecurityDescriptor.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C014C8E4 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_LPCWSTR pszSrc, _QWORD *a3, ...)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  ULONG v11; // esi
  __int64 v12; // rax
  void *v13; // rbx
  size_t v14; // rsi
  __int64 v15; // rcx
  _QWORD *v16; // rsi
  int **v17; // rcx
  void *v18; // rdx
  PNDIS_RW_LOCK_EX *v19; // rcx
  void *v21; // [rsp+20h] [rbp-20h] BYREF
  size_t pcchLength; // [rsp+28h] [rbp-18h] BYREF
  void *v23; // [rsp+30h] [rbp-10h] BYREF
  void *v24; // [rsp+80h] [rbp+40h] BYREF
  va_list va; // [rsp+88h] [rbp+48h] BYREF

  va_start(va, a3);
  *a3 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  pcchLength = 0LL;
  v21 = 0LL;
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = WfpPoolAllocNonPaged(0x30uLL, 0x6E707641u, &v24);
  LODWORD(v7) = v6;
  if ( v6 )
  {
    v8 = v24;
  }
  else
  {
    v8 = v24;
    memset(v24, 0, 0x30uLL);
    v8[1] = v8;
    *v8 = v8;
    v9 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v21);
    LODWORD(v7) = v9;
    if ( !v9 )
    {
      v7 = v21;
      memset(v21, 0, 0x20uLL);
      v7[2] = v5;
      v10 = *v8;
      *v7 = *v8;
      v7[1] = v8;
      if ( *(_QWORD **)(v10 + 8) != v8 )
        __fastfail(3u);
      v21 = 0LL;
      *(_QWORD *)(v10 + 8) = v7;
      *v8 = v7;
      v11 = RtlLengthSecurityDescriptor(Src);
      v12 = WfpPoolAllocNonPaged(v11, 0x6E707641u, &v23);
      LODWORD(v7) = v12;
      if ( !v12 )
      {
        v13 = v23;
        memmove(v23, Src, v11);
        v8[2] = v13;
        *((_DWORD *)v8 + 8) = v11;
        *((_DWORD *)v8 + 9) = 0;
        StringCchLengthW(pszSrc, 0x7FFFFFFFuLL, &pcchLength);
        v14 = 2 * pcchLength + 2;
        pcchLength = v14;
        v7 = (_QWORD *)WfpPoolAllocNonPaged(v14, 0x6E707641u, v8 + 3);
        if ( !v7 )
        {
          StringCbCopyW((STRSAFE_LPWSTR)v8[3], v14, pszSrc);
          WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)va);
          v16 = (_QWORD *)qword_1C01CA1A8;
          if ( qword_1C01CA1A8 )
          {
            if ( WfpIsEqualSecurityDescriptor(v15, (__int64)v8) )
            {
              v17 = (int **)qword_1C01CA1A8;
              *((_DWORD *)v8 + 9) = *(_DWORD *)(qword_1C01CA1A8 + 36);
              v8 = v24;
              v18 = v24;
              *((_BYTE *)v24 + 40) = 1;
              v7 = (_QWORD *)WfpCopyTriggerTimeEntryList(v17, (__int64)v18);
              if ( v7 )
              {
                v19 = &Lock;
                goto LABEL_16;
              }
            }
            v16 = (_QWORD *)qword_1C01CA1A8;
          }
          qword_1C01CA1A8 = (__int64)v8;
          WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)va);
          if ( !v16 )
            goto LABEL_17;
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
          WfpFreeSecurityDescriptorEntry(v16);
          if ( !globalTriggerCount )
            WfpVpnStartDisconnectDebounceTimer();
          v19 = &vpnTriggerLock;
LABEL_16:
          WfpReleaseFastWriteLock(v19, (struct _LOCK_STATE_EX *)va);
LABEL_17:
          if ( !v7 )
            return (unsigned int)v7;
        }
      }
    }
  }
  if ( v8 )
    WfpFreeSecurityDescriptorEntry(v8);
  return (unsigned int)v7;
}
