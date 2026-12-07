/*
 * XREFs of ?TraceLoggingProcessMonitorInfoUpdateHelper@@YAXQEAUtagWND@@H@Z
 * Callers:
 *     ?TraceLoggingProcessUsageDataAggregationHelper@@YAXQEAUtagWND@@@Z
 *     xxxNotifyMonitorChanged
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 */

void __fastcall TraceLoggingProcessMonitorInfoUpdateHelper(struct tagWND *const a1, int a2)
{
  __int64 v3; // rbx
  struct tagMONITOR *v4; // rax
  int *v5; // rdx
  int v6; // r10d
  int v7; // r8d
  int v8; // ecx
  int v9; // r8d

  v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL);
  if ( v3 )
  {
    v4 = _MonitorFromWindowInternal(a1, 1u, 0);
    if ( v4 )
    {
      v5 = (int *)(v3 + 952);
      *(_OWORD *)(v3 + 936) = *(_OWORD *)(*((_QWORD *)v4 + 5) + 28LL);
      if ( a2 )
      {
        v6 = *v5;
        v7 = *(_DWORD *)(v3 + 964) | 1;
        *(_DWORD *)(v3 + 964) = v7;
        if ( v6 != *(unsigned __int16 *)(*((_QWORD *)v4 + 5) + 60LL) )
        {
          *(_DWORD *)(v3 + 960) = v6;
          *(_DWORD *)(v3 + 964) = v7 | 2;
        }
      }
      else
      {
        v8 = *(unsigned __int16 *)(*((_QWORD *)v4 + 5) + 60LL);
        if ( *(_DWORD *)(v3 + 912) )
        {
          v9 = *v5;
          if ( *v5 != v8 )
          {
            *(_DWORD *)(v3 + 964) |= 4u;
            *(_DWORD *)(v3 + 960) = v9;
          }
        }
        else
        {
          *(_DWORD *)(v3 + 956) = v8;
        }
      }
      *v5 = *(unsigned __int16 *)(*((_QWORD *)v4 + 5) + 60LL);
    }
    else
    {
      *(_QWORD *)(v3 + 948) = 0LL;
      *(_QWORD *)(v3 + 936) = 0LL;
      *(_DWORD *)(v3 + 944) = 0;
    }
  }
}
