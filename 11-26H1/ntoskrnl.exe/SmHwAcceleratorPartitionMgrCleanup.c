/*
 * XREFs of SmHwAcceleratorPartitionMgrCleanup
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     SmPartitionCleanup
 * Callees:
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     SmHwAcceleratorMgrPartitionUnregister
 *     SmHwAcceleratorPartitionCtxCleanup
 */

void __fastcall SmHwAcceleratorPartitionMgrCleanup(_QWORD *a1, _KPROCESS *a2)
{
  int i; // ebp
  struct _PRIVILEGE_SET **v5; // rbx
  struct _PRIVILEGE_SET **v6; // r14
  struct _PRIVILEGE_SET *v7; // rsi
  __int64 v8; // rax
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-68h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  for ( i = 0; i < 2; ++i )
  {
    v5 = (struct _PRIVILEGE_SET **)a1[i + 4];
    if ( v5 )
    {
      v6 = &v5[2 * (unsigned __int16)KeNumberNodes];
      while ( v5 < v6 )
      {
        while ( 1 )
        {
          v7 = *v5;
          if ( *v5 == (struct _PRIVILEGE_SET *)v5 )
          {
            break;
          }
          if ( (struct _PRIVILEGE_SET **)v7->Privilege[0].Luid != v5
            || (v8 = *(_QWORD *)&v7->PrivilegeCount,
                *(struct _PRIVILEGE_SET **)(*(_QWORD *)&v7->PrivilegeCount + 8LL) != v7) )
          {
            __fastfail(3u);
          }
          *v5 = (struct _PRIVILEGE_SET *)v8;
          *(_QWORD *)(v8 + 8) = v5;
          --*((_DWORD *)a1 + i + 12);
          SmHwAcceleratorPartitionCtxCleanup((__int64)v7);
          CmSiFreeMemory(v7);
        }
        v5 += 2;
      }
      CmSiFreeMemory((PPRIVILEGE_SET)a1[i + 4]);
    }
  }
  if ( a1[2] )
  {
    KeStackAttachProcess(a2, &ApcState);
    SmHwAcceleratorMgrPartitionUnregister(a1[2], a1);
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
}
