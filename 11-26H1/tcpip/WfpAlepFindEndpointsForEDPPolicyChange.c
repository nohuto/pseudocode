/*
 * XREFs of WfpAlepFindEndpointsForEDPPolicyChange @ 0x140175EF8
 * Callers:
 *     WfpAleEDPPolicyChangedForProcess @ 0x140175A50 (WfpAleEDPPolicyChangedForProcess.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1400FFB10 (WfpHashtableIteratorGetNext.c)
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 */

__int64 __fastcall WfpAlepFindEndpointsForEDPPolicyChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbx
  char *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[7]; // [rsp+48h] [rbp-38h] BYREF
  char *v14; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v15; // [rsp+C8h] [rbp+48h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  v3 = 0LL;
  memset(Enumerator, 0, 48);
  v15 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
LABEL_2:
  if ( (unsigned int)v3 < *(_DWORD *)endpointHandleTable )
  {
    RtlAcquireScalableWriteLock(384 * v3 + endpointHandleTable + 64, &LockHandle);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + 384 * v3);
    RtlInitEnumerationHashTable(v6, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v6;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          if ( !WfpHashtableIteratorGetNext((__int64)Enumerator, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v14) )
          {
            RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v3 = (unsigned int)(v3 + 1);
            goto LABEL_2;
          }
          v7 = v14 - 512;
        }
        while ( (*((_DWORD *)v14 - 116) & 0x200) == 0 );
        if ( !a1 )
          break;
        v8 = (_QWORD *)*((_QWORD *)v7 + 60);
        if ( v8 && *v8 == a1 && (*(_DWORD *)(*((_QWORD *)v7 + 61) + 28LL) & 4) != 0 )
          goto LABEL_12;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v7 + 61) + 28LL) & 4) == 0 )
      {
LABEL_12:
        if ( WfpAleReferenceEndpoint((__int64)(v14 - 512), 19) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x15u,
              (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
              v7,
              a1);
          }
          v2 = WfpPoolAllocNonPaged(24LL, 0x41706465u, (__int64 *)&v15);
          if ( v2 )
          {
            RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            WfpAleDereferenceEndpoint((__int64)v7, 19);
            WfpReportError(v2, "WfpAlepFindEndpointsForEDPPolicyChange");
            return v2;
          }
          v9 = v15;
          v15[2] = v7;
          v10 = *(_QWORD **)(a2 + 8);
          if ( *v10 != a2 )
            __fastfail(3u);
          *v9 = a2;
          v9[1] = v10;
          *v10 = v9;
          *(_QWORD *)(a2 + 8) = v9;
        }
      }
    }
  }
  return v2;
}
