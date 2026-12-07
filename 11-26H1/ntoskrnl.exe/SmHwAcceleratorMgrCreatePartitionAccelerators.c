/*
 * XREFs of SmHwAcceleratorMgrCreatePartitionAccelerators
 * Callers:
 *     SmHwAcceleratorMgrPartitionRegister
 * Callees:
 *     CmSiFreeMemory
 *     SmHwAcceleratorParitionCtxCreate
 *     SmHwAcceleratorPartitionCtxCleanup
 *     SmHwAcceleratorPartitionMgrInsertAccelerator
 */

__int64 __fastcall SmHwAcceleratorMgrCreatePartitionAccelerators(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 i; // rdi
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 j; // rdx
  int v10; // esi
  int v11; // ebx
  PPRIVILEGE_SET *v12; // rcx
  PPRIVILEGE_SET v13; // rax
  struct _PRIVILEGE_SET *v14; // rdx
  __int64 *v15; // rax
  struct _PRIVILEGE_SET *v16; // rcx
  __int64 v17; // rax
  struct _PRIVILEGE_SET *v19; // [rsp+20h] [rbp-10h] BYREF
  PPRIVILEGE_SET *v20; // [rsp+28h] [rbp-8h]
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp+40h] BYREF

  Privileges = 0LL;
  v20 = &v19;
  v19 = (struct _PRIVILEGE_SET *)&v19;
  for ( i = 0LL; (unsigned int)i < (unsigned __int16)KeNumberNodes; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(a1 + 4 * i + 1048) )
    {
      v7 = 16LL * (unsigned int)i;
      v8 = 0LL;
      a3 = v7 + a1 + 24;
      for ( j = *(_QWORD *)(a1 + v7 + 24); j != a3; j = *(_QWORD *)j )
      {
        if ( !v8 || *(_DWORD *)(j + 68) < *(_DWORD *)(v8 + 68) )
        {
          v8 = j;
        }
      }
      v10 = 0;
      while ( v10 < 2 )
      {
        v11 = SmHwAcceleratorParitionCtxCreate(&Privileges, v8, v10);
        if ( v11 < 0 )
        {
          goto LABEL_21;
        }
        v12 = v20;
        if ( *v20 != (PPRIVILEGE_SET)&v19 )
        {
          goto LABEL_25;
        }
        v13 = Privileges;
        ++v10;
        *(_QWORD *)&Privileges->PrivilegeCount = &v19;
        v13->Privilege[0].Luid = (LUID)v12;
        *v12 = v13;
        v20 = (PPRIVILEGE_SET *)v13;
        Privileges = 0LL;
      }
    }
  }
  while ( 1 )
  {
    v14 = v19;
    if ( v19 == (struct _PRIVILEGE_SET *)&v19 )
    {
      break;
    }
    if ( (struct _PRIVILEGE_SET **)v19->Privilege[0].Luid != &v19
      || (v15 = *(__int64 **)&v19->PrivilegeCount,
          *(struct _PRIVILEGE_SET **)(*(_QWORD *)&v19->PrivilegeCount + 8LL) != v19) )
    {
LABEL_25:
      __fastfail(3u);
    }
    v19 = *(struct _PRIVILEGE_SET **)&v19->PrivilegeCount;
    v15[1] = (__int64)&v19;
    Privileges = v14;
    SmHwAcceleratorPartitionMgrInsertAccelerator(a2, (__int64)v14, a3, a4);
  }
  v11 = 0;
LABEL_21:
  while ( 1 )
  {
    v16 = v19;
    if ( v19 == (struct _PRIVILEGE_SET *)&v19 )
    {
      return (unsigned int)v11;
    }
    if ( (struct _PRIVILEGE_SET **)v19->Privilege[0].Luid != &v19 )
    {
      goto LABEL_25;
    }
    v17 = *(_QWORD *)&v19->PrivilegeCount;
    if ( *(struct _PRIVILEGE_SET **)(*(_QWORD *)&v19->PrivilegeCount + 8LL) != v19 )
    {
      goto LABEL_25;
    }
    v19 = *(struct _PRIVILEGE_SET **)&v19->PrivilegeCount;
    *(_QWORD *)(v17 + 8) = &v19;
    Privileges = v16;
    SmHwAcceleratorPartitionCtxCleanup((__int64)v16);
    CmSiFreeMemory(Privileges);
  }
}
