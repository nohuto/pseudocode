/*
 * XREFs of SmHwAcceleratorPartitionMgrStart
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     SmAllocEx
 *     SmHwAcceleratorMgrPartitionRegister
 */

__int64 __fastcall SmHwAcceleratorPartitionMgrStart(_QWORD *a1, ULONG_PTR a2, _KPROCESS *a3)
{
  _QWORD *v3; // r14
  SIZE_T v4; // rbp
  int v5; // ebx
  unsigned int v9; // r8d
  unsigned int i; // edx
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  int v13; // ebx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  _OWORD v17[3]; // [rsp+20h] [rbp-78h] BYREF

  v3 = a1 + 4;
  v4 = 16LL * (unsigned __int16)KeNumberNodes;
  v5 = 0;
  memset(v17, 0, sizeof(v17));
  while ( v5 < 2 )
  {
    a1[v5 + 4] = SmAllocEx(v4, 'lAms', -1);
    if ( !v3 )
    {
      return (unsigned int)-1073741670;
    }
    v9 = (unsigned __int16)KeNumberNodes;
    for ( i = 0; i < v9; *v12 = v12 )
    {
      v11 = i++;
      v12 = (_QWORD *)(a1[v5 + 4] + 16 * v11);
      v12[1] = v12;
    }
    ++v5;
  }
  KiStackAttachProcess(a3, 0, (__int64)v17);
  v13 = SmHwAcceleratorMgrPartitionRegister(a2, a1, v14, v15);
  KiUnstackDetachProcess((__int64)v17, 0);
  if ( v13 >= 0 )
  {
    return 0;
  }
  return (unsigned int)v13;
}
