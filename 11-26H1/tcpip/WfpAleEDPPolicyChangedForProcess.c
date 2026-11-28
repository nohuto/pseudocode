/*
 * XREFs of WfpAleEDPPolicyChangedForProcess @ 0x140175A50
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140175EF8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 */

_QWORD *__fastcall WfpAleEDPPolicyChangedForProcess(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  unsigned int i; // esi
  __int64 v5; // r14
  volatile signed __int32 **v6; // rcx
  volatile signed __int32 *v7; // rdi
  _QWORD *result; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  PVOID v13; // [rsp+98h] [rbp+40h] BYREF

  v11[1] = v11;
  v11[0] = v11;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !WfpAlepFindEndpointsForEDPPolicyChange(a1, v11) )
  {
    while ( 1 )
    {
      v1 = (_QWORD *)v11[0];
      if ( (_QWORD *)v11[0] == v11 )
        goto LABEL_21;
      if ( *(_QWORD **)(v11[0] + 8LL) != v11 )
        break;
      v2 = *(_QWORD *)v11[0];
      if ( *(_QWORD *)(*(_QWORD *)v11[0] + 8LL) != v11[0] )
        break;
      v11[0] = *(_QWORD *)v11[0];
      *(_QWORD *)(v2 + 8) = v11;
      v3 = v1[2];
      v13 = v1;
      WfpNamedPoolFree(0x41706465u, &v13);
      AleAcquireEndpointLockEx((PKSPIN_LOCK)v3, &LockHandle, (__int64)"WfpAleEDPPolicyChangedForProcess");
      if ( *(_DWORD *)(v3 + 40) != 6 || (*(_DWORD *)(v3 + 48) & 0x10) != 0 )
      {
        for ( i = 0; i < *(_DWORD *)pRemoteEndpointTable; ++i )
        {
          v5 = 16LL * i;
          v6 = (volatile signed __int32 **)(v5 + *(_QWORD *)(v3 + 552));
          v7 = *v6;
          while ( v7 != (volatile signed __int32 *)v6 )
          {
            _InterlockedOr(v7 - 137, 0x80000u);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x17u,
                (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
                v7 - 150);
            }
            v7 = *(volatile signed __int32 **)v7;
            v6 = (volatile signed __int32 **)(v5 + *(_QWORD *)(v3 + 552));
          }
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v3 + 52), 0x80000u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            v3);
        }
      }
      AleReleaseEndpointLock(v3, &LockHandle);
      WfpAleDereferenceEndpoint(v3, 19);
    }
LABEL_26:
    __fastfail(3u);
  }
LABEL_21:
  while ( 1 )
  {
    result = (_QWORD *)v11[0];
    if ( (_QWORD *)v11[0] == v11 )
      return result;
    if ( *(_QWORD **)(v11[0] + 8LL) != v11 )
      goto LABEL_26;
    v9 = *(_QWORD *)v11[0];
    if ( *(_QWORD *)(*(_QWORD *)v11[0] + 8LL) != v11[0] )
      goto LABEL_26;
    v11[0] = *(_QWORD *)v11[0];
    *(_QWORD *)(v9 + 8) = v11;
    v10 = result[2];
    v13 = result;
    WfpNamedPoolFree(0x41706465u, &v13);
    if ( v10 )
      WfpAleDereferenceEndpoint(v10, 19);
  }
}
