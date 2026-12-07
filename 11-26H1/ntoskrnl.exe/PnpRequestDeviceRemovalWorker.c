/*
 * XREFs of PnpRequestDeviceRemovalWorker
 * Callers:
 *     PnpRequestDeviceRemoval
 *     PnpRequestDeviceRemovalWorker
 * Callees:
 *     PiListEntryToDependencyEdge
 *     PipDeviceRemovalCheckDeviceNodeState
 *     PipIsDevNodeDNStarted
 *     PipSetDevNodeState
 *     PnpRequestDeviceRemovalWorker
 */

char __fastcall PnpRequestDeviceRemovalWorker(int a1, __int64 a2, char a3, int a4, char a5)
{
  _QWORD *v9; // rax
  int v10; // r8d
  _QWORD *i; // rdi
  __int64 v12; // rbx
  __int64 *v13; // rbx
  __int64 *v14; // rdi
  __int64 v15; // rdx

  if ( a4 == 2 || a5 )
  {
    LOBYTE(v9) = PipDeviceRemovalCheckDeviceNodeState(a2, a2, a3);
  }
  else
  {
    LOBYTE(v9) = PipIsDevNodeDNStarted(a2);
  }
  if ( (_BYTE)v9 )
  {
    PipSetDevNodeState(a2, 785 - (a3 != 0));
    for ( i = *(_QWORD **)(a2 + 8); i; i = (_QWORD *)*i )
    {
      LOBYTE(v10) = 1;
      PnpRequestDeviceRemovalWorker(a1, (_DWORD)i, v10, a4, 1);
    }
    v9 = *(_QWORD **)(a2 + 32);
    if ( v9 && (v9 = (_QWORD *)v9[39], (v12 = v9[10]) != 0) )
    {
      v13 = (__int64 *)(v12 + 32);
    }
    else
    {
      v13 = &PiDependencyNodeEmptyList;
    }
    v14 = (__int64 *)*v13;
    while ( v14 != v13 )
    {
      v9 = (_QWORD *)PiListEntryToDependencyEdge((__int64)v14, 1);
      v14 = (__int64 *)*v14;
      v15 = *(_QWORD *)(v9[5] + 48LL);
      if ( v15 )
      {
        LOBYTE(v9) = PnpRequestDeviceRemovalWorker(a1, *(_QWORD *)(*(_QWORD *)(v15 + 312) + 40LL), 0, 1, 0);
      }
    }
  }
  return (char)v9;
}
