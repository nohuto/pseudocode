/*
 * XREFs of PopDirectedDripsBuildPs4BroadcastTree
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreeFull
 * Callees:
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsFindPs4RootDevice
 *     PopDirectedDripsFlushDeviceQueue
 *     PopDirectedDripsRemoveQueueDevice
 *     PopDirectedDripsVisitDevice
 *     PopDirectedDripsVisitPs4Device
 */

__int64 __fastcall PopDirectedDripsBuildPs4BroadcastTree(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 Ps4RootDevice; // rax
  struct _KLOCK_ENTRIES *v14; // r9
  _QWORD *v15; // rdi
  _QWORD *i; // rbx
  _QWORD *v17; // rax
  unsigned int v18; // r9d
  _QWORD *v20; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v21; // [rsp+28h] [rbp-10h]

  v21 = &v20;
  v20 = &v20;
  v6 = (_QWORD *)(a1 + 728);
  v7 = *(_QWORD *)(a1 + 728);
  if ( *(_QWORD **)(v7 + 8) != v6
    || (v8 = *(_QWORD **)(a1 + 736), (_QWORD *)*v8 != v6)
    || (*v8 = v7, *(_QWORD *)(v7 + 8) = v8, v9 = v21, *v21 != &v20) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 736) = v21;
  *v6 = &v20;
  *v9 = v6;
  v21 = (_QWORD **)v6;
  while ( v20 != &v20 )
  {
    v10 = PopDirectedDripsRemoveQueueDevice((__int64)&v20);
    v11 = v10;
    if ( (v10[4] & 0x20000) == 0 )
    {
      v12 = (__int64)(v10 - 91);
      PopDirectedDripsVisitDevice(a2, (__int64)v10, a3, (struct _KLOCK_ENTRIES *)4);
      Ps4RootDevice = PopDirectedDripsFindPs4RootDevice(v12);
      v15 = (_QWORD *)Ps4RootDevice;
      if ( !Ps4RootDevice )
      {
        *((_DWORD *)v11 + 8) |= 0x40000u;
        PopDirectedDripsDiagTraceProblemDevice(v12, a3, 3, v14);
LABEL_19:
        PopDirectedDripsFlushDeviceQueue(&v20);
        return v18;
      }
      if ( (int)PopDirectedDripsVisitPs4Device(Ps4RootDevice, (__int64)&v20, a2, a3) < 0 )
      {
        goto LABEL_19;
      }
      for ( i = v15; i[1]; i = (_QWORD *)i[1] )
      {
        ;
      }
      while ( i != v15 )
      {
        if ( (int)PopDirectedDripsVisitPs4Device((__int64)i, (__int64)&v20, a2, a3) < 0 )
        {
          goto LABEL_19;
        }
        v17 = (_QWORD *)*i;
        if ( *i )
        {
          i = (_QWORD *)*i;
          if ( v17[1] )
          {
            do
            {
              i = (_QWORD *)i[1];
            }
            while ( i[1] );
          }
        }
        else
        {
          i = (_QWORD *)i[2];
        }
      }
    }
  }
  return 0;
}
