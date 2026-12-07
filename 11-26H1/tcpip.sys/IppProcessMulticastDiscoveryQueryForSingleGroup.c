/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup
 * Callers:
 *     IppProcessMulticastDiscoveryQuery
 * Callees:
 *     _guard_dispatch_icall
 *     IppMarkMulticastSourcesForQuery
 *     IppMillisecondsToTicks
 *     IppResetMulticastTimer
 *     IppUnmarkAllMulticastSourcesForQuery
 */

void __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v9; // r15d
  _DWORD *v10; // rsi
  __int64 v11; // rcx
  int v12; // ett
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  int v18; // eax
  char v19; // [rsp+28h] [rbp-40h]

  v9 = IppMillisecondsToTicks(a5);
  if ( *(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104 )
  {
    v10 = *(_DWORD **)(a1 + 8);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16)) )
    {
      do
      {
        v11 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
        v12 = IppRandomValue;
      }
      while ( v12 != _InterlockedCompareExchange(&IppRandomValue, v11, IppRandomValue) );
      v13 = IppMillisecondsToTicks(((unsigned __int64)a5 * v11) >> 32);
      if ( v10[188] != 3 )
      {
        if ( !*(_DWORD *)(a1 + 128) )
        {
          *(_DWORD *)(a1 + 128) = 1;
        }
        v14 = a1 + 136;
        v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
        if ( v10[188] == 2 )
        {
          IppResetMulticastTimer(v15, v14, a1, v9, v13, 0);
          return;
        }
        v19 = 1;
        goto LABEL_8;
      }
      if ( *(_QWORD *)(a1 + 160) == a1 + 160 )
      {
        goto LABEL_6;
      }
      v16 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v17 = 0;
      if ( *(_DWORD *)(a1 + 180)
         - (unsigned int)((v16 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v16) >> 1)) >> 8) <= 0x7FFFFFFF )
      {
        v17 = *(_DWORD *)(a1 + 180)
            - ((v16 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v16) >> 1)) >> 8);
      }
      if ( v17 >= v13 )
      {
LABEL_6:
        if ( a2 )
        {
          v14 = a1 + 160;
          v19 = 0;
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
LABEL_8:
          IppResetMulticastTimer(v15, v14, a1, v13, v13, v19);
          return;
        }
        if ( *(_QWORD *)(a1 + 184) != a1 + 184 && (!a3 || !*(_DWORD *)(a1 + 132))
          || (v18 = IppMarkMulticastSourcesForQuery(a1, a3, a4), v18 == -1073741670) )
        {
          IppUnmarkAllMulticastSourcesForQuery(a1);
LABEL_25:
          v14 = a1 + 184;
          v19 = 0;
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
          goto LABEL_8;
        }
        if ( v18 >= 0 )
        {
          goto LABEL_25;
        }
      }
    }
  }
}
