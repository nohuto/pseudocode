/*
 * XREFs of PopDirectedDripsInitializeBroadcast
 * Callers:
 *     PopDirectedDripsSuspendDevices
 * Callees:
 *     IoControlPnpDeviceActionQueue
 *     PoInitializeBroadcast
 *     PopAcquirePolicyLock
 *     PopDirectedDripsBuildBroadcastTreePartial
 *     PopDirectedDripsInitializeDeviceTree
 *     PopFxBuildDirectedDripsCandidateDeviceList
 *     PopFxDestroyDirectedDripsCandidateDeviceList
 *     PopPowerAggregatorHandleIntent
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopDirectedDripsInitializeBroadcast(volatile signed __int32 *a1)
{
  signed __int32 v2; // edx
  bool v3; // zf
  signed __int32 v4; // eax
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  int v8; // edi
  int v9; // r12d
  int v10; // esi
  char v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  struct _KLOCK_ENTRIES *v15; // r9
  _OWORD *v16; // r14
  int v17; // r15d
  char v18; // al
  volatile signed __int32 *i; // rcx
  __int64 v20; // rax
  volatile signed __int32 *v21; // rax
  int v22; // ebx
  int v24; // eax
  __int64 v25; // rax
  _OWORD v26[5]; // [rsp+20h] [rbp-58h] BYREF
  int v27; // [rsp+80h] [rbp+8h] BYREF

  v26[0] = 0LL;
  _InterlockedOr(a1, 0);
  _m_prefetchw(PopDirectedDripsState);
  v2 = PopDirectedDripsState[0];
  do
  {
    v4 = _InterlockedCompareExchange(PopDirectedDripsState, v2, v2);
    v3 = v2 == v4;
    v2 = v4;
  }
  while ( !v3 );
  v5 = dword_140F13F30 & 1 | 2;
  if ( (dword_140F13F30 & 2) == 0 )
  {
    v5 = dword_140F13F30 & 1;
  }
  v6 = v4 & 0x1000;
  v7 = v6 != 0;
  if ( (v2 & 0x2000) != 0 )
  {
    v7 = (v6 != 0) + 2;
  }
  v8 = (v2 & 0x400) != 0;
  if ( (v2 & 0x800) != 0 )
  {
    v9 = 2;
    v8 = ((v2 & 0x400) != 0) + 2;
  }
  else
  {
    v9 = 0;
  }
  v10 = v8 | v7 & v5;
  if ( v10 )
  {
    v11 = 0;
    IoControlPnpDeviceActionQueue(1);
    PopDirectedDripsInitializeDeviceTree();
    PopFxBuildDirectedDripsCandidateDeviceList(v26, v12, v13, v14);
    v16 = *(_OWORD **)&v26[0];
    v17 = 0;
    v27 = 0;
    while ( v16 != v26 )
    {
      v24 = PopDirectedDripsBuildBroadcastTreePartial(*((_QWORD *)v16 - 108), v10, &v27, v15);
      v22 = v24;
      if ( v24 < 0 )
      {
        if ( v24 != -1073741637 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        ++v17;
      }
      v16 = *(_OWORD **)v16;
    }
    if ( v17 && (v18 = v27, v27) )
    {
      if ( (v27 & 1) != 0 && (v8 & 1) == 0 )
      {
        _InterlockedOr(a1, 0x400u);
      }
      if ( (v18 & 2) == 0 || v9 )
      {
        for ( i = (volatile signed __int32 *)IopRootDeviceNode;
              *((_QWORD *)i + 1);
              i = (volatile signed __int32 *)*((_QWORD *)i + 1) )
        {
          ;
        }
        while ( i != IopRootDeviceNode )
        {
          if ( (i[190] & 0x30000) != 0 )
          {
            if ( (i[190] & 0x20000) != 0 )
            {
              v20 = *((_QWORD *)i + 97);
              if ( v20 )
              {
                ++*(_DWORD *)(v20 + 160);
              }
            }
            else if ( (i[190] & 0x10000) != 0 )
            {
              v25 = *((_QWORD *)i + 97);
              if ( v25 )
              {
                ++*(_DWORD *)(v25 + 156);
              }
            }
            _InterlockedOr(i + 74, 0x100u);
          }
          v21 = *(volatile signed __int32 **)i;
          if ( *(_QWORD *)i )
          {
            i = *(volatile signed __int32 **)i;
            if ( *((_QWORD *)v21 + 1) )
            {
              do
              {
                i = (volatile signed __int32 *)*((_QWORD *)i + 1);
              }
              while ( *((_QWORD *)i + 1) );
            }
          }
          else
          {
            i = (volatile signed __int32 *)*((_QWORD *)i + 2);
          }
        }
        v22 = PoInitializeBroadcast(1);
      }
      else
      {
        v11 = 1;
        v22 = -1073741267;
      }
    }
    else
    {
      v22 = -1073741823;
    }
LABEL_32:
    PopFxDestroyDirectedDripsCandidateDeviceList((_QWORD **)v26);
    if ( v22 < 0 )
    {
      IoControlPnpDeviceActionQueue(0);
    }
    if ( v11 )
    {
      PopAcquirePolicyLock();
      PopPowerAggregatorHandleIntent(4u, 0LL, 0, 0x2Au);
      PopReleasePolicyLock();
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v22;
}
