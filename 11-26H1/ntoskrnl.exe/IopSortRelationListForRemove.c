/*
 * XREFs of IopSortRelationListForRemove
 * Callers:
 *     PipRemoveDevicesInRelationList
 *     PnpBuildRemovalRelationList
 * Callees:
 *     ExAcquireResourceSharedLite
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PipIsDeviceInDeviceObjectList
 *     PipSortDeviceObjectList
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall IopSortRelationListForRemove(__int64 a1)
{
  bool v1; // zf
  struct _KTHREAD *CurrentThread; // rax
  int *v4; // rbx
  int v5; // r13d
  __int64 v6; // rbp
  int v7; // ebx
  __int64 v8; // r14
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  bool v11; // r15
  char v12; // r12
  __int64 *ProviderList; // rax
  __int64 *v14; // r14
  char v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v18; // [rsp+70h] [rbp+18h]

  v1 = *(_BYTE *)(a1 + 8) == 0;
  v17 = 0LL;
  if ( v1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
    ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
    v4 = *(int **)a1;
    v5 = 0;
    v6 = 0LL;
    if ( !**(_DWORD **)a1 )
    {
      goto LABEL_3;
    }
    do
    {
      v8 = *(_QWORD *)&v4[6 * v6 + 4];
      if ( v8 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL);
      }
      else
      {
        v9 = 0LL;
      }
      v10 = *(_QWORD *)(v9 + 16);
      v11 = (v10 || (v10 = *(_QWORD *)(v9 + 648) & 0xFFFFFFFFFFFFFFFEuLL) != 0)
         && PipIsDeviceInDeviceObjectList(v4, *(_QWORD *)(v10 + 32), 0LL);
      v12 = 0;
      ProviderList = PiGetProviderList(v8);
      v18 = ProviderList;
      v14 = (__int64 *)*ProviderList;
      while ( v14 != ProviderList )
      {
        PiEnumerateProviderListEntry((__int64)v14, (__int64)&v17, (__int64)&v16);
        if ( v17 && PipIsDeviceInDeviceObjectList(*(int **)a1, v17, 0LL) )
        {
          v12 = 1;
          break;
        }
        v14 = (__int64 *)*v14;
        ProviderList = v18;
      }
      if ( v11 || v12 )
      {
        v4[6 * v6 + 8] &= ~4u;
      }
      else
      {
        v4[6 * v6 + 8] |= 4u;
        ++v5;
      }
      v4 = *(int **)a1;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < **(_DWORD **)a1 );
    if ( v5 )
    {
      v7 = PipSortDeviceObjectList((int **)a1);
      if ( v7 >= 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
      }
    }
    else
    {
LABEL_3:
      v7 = -1073741823;
    }
    PnpReleaseDependencyRelationsLock();
  }
  else
  {
    return 0;
  }
  return (unsigned int)v7;
}
