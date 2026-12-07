/*
 * XREFs of EQoSpMergePolicyTableList
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable
 * Callees:
 *     EQoSLookupPolicyTableEx
 *     EQoSpIncrementPolicyEpoch
 *     EQoSpMergePolicyTableNetPolicies
 *     EQoSpMergePolicyTableUrlSection
 *     WPP_SF__sid_
 */

void __fastcall EQoSpMergePolicyTableList(PSID Sid1, _QWORD *a2, unsigned int *a3)
{
  __int64 v6; // r8
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_140233098 )
  {
    ;
  }
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    EQoSpMergePolicyTableNetPolicies(Sid1, EQoSWellKnownPolicyOwners[Sid1 != 0LL], a2, a3);
    if ( a2 )
    {
      v8 = (_QWORD *)*a2;
      if ( (_QWORD *)*a2 != a2 )
      {
        v16 = 0LL;
        v9 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Sid1, &v16);
        if ( v9 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF__sid_(WPP_GLOBAL_Control->Logger, 0x11u, v10, (char *)Sid1);
          }
          EQoSpMergePolicyTableUrlSection((__int64)v9, (__int64)v8, (__int64)a3);
          v9[2] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF__sid_(WPP_GLOBAL_Control->Logger, 0x10u, v10, (char *)Sid1);
          }
          v11 = *v8;
          if ( *(_QWORD **)(*v8 + 8LL) != v8
            || (v12 = (_QWORD *)v8[1], (_QWORD *)*v12 != v8)
            || (*v12 = v11, *(_QWORD *)(v11 + 8) = v12, v13 = v16, v14 = *(_QWORD **)(v16 + 8), *v14 != v16) )
          {
            __fastfail(3u);
          }
          *v8 = v16;
          v8[1] = v14;
          *v14 = v8;
          *(_QWORD *)(v13 + 8) = v8;
        }
      }
    }
    goto LABEL_29;
  }
  if ( a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF__sid_(WPP_GLOBAL_Control->Logger, 0xFu, v6, (char *)Sid1);
    }
    v7 = (_QWORD *)*a2;
    if ( (_QWORD *)*a2 == a2 )
    {
      qword_140233088 = (__int64)&EQoSPolicyTableList;
      EQoSPolicyTableList = &EQoSPolicyTableList;
    }
    else
    {
      EQoSPolicyTableList = (PVOID)*a2;
      qword_140233088 = a2[1];
      v7[1] = &EQoSPolicyTableList;
      *(_QWORD *)qword_140233088 = &EQoSPolicyTableList;
      a2[1] = a2;
      *a2 = a2;
    }
LABEL_29:
    _InterlockedAdd(&EQoSpPolicyCount, a3[1]);
    _InterlockedAdd(&EQoSpPolicyWithMinBwCount, *a3);
    *(_QWORD *)a3 = 0LL;
    EQoSpIncrementPolicyEpoch();
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
