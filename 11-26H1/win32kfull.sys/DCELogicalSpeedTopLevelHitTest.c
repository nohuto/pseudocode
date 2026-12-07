/*
 * XREFs of DCELogicalSpeedTopLevelHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     IsWindowUnderActiveLockScreen
 */

struct tagWND *__fastcall DCELogicalSpeedTopLevelHitTest(struct tagPOINT *a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  struct tagWND *i; // rbx
  __int64 v9; // rcx
  unsigned int v11; // ecx
  int v12; // eax
  __int64 v13; // rax
  struct tagPOINT v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct tagPOINT v17; // [rsp+40h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 20312);
  v7 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 24LL);
  if ( v7 )
  {
    for ( i = *(struct tagWND **)(v7 + 112); ; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      if ( !i )
      {
        return i;
      }
      v9 = *((_QWORD *)i + 5);
      v17 = *a1;
      if ( (*(_BYTE *)(v9 + 31) & 0x10) != 0 )
      {
        v11 = *(unsigned __int8 *)(v9 + 233);
        v12 = (v11 >> 4) & 2 | 1;
        if ( (v11 & 0x40) == 0 )
        {
          v12 = (v11 >> 4) & 2;
        }
        if ( !v12 && !(unsigned int)IsWindowUnderActiveLockScreen((__int64)i, (v11 >> 4) & 2, v5, v6) )
        {
          if ( (((unsigned __int16)(a2 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)i + 5) + 288LL) >> 8)) & 0x1FF) != 0 )
          {
            LogicalToPhysicalDPIPoint((__int64)&v17, (__int64)&v17, a2, 0LL);
            PhysicalToLogicalDPIPoint((__int64)&v17, (__int64)&v17, *(unsigned int *)(*((_QWORD *)i + 5) + 288LL), 0LL);
          }
          v13 = *((_QWORD *)i + 5);
          v14 = v17;
          if ( v17.x >= *(_DWORD *)(v13 + 88)
            && v17.x < *(_DWORD *)(v13 + 96)
            && v17.y >= *(_DWORD *)(v13 + 92)
            && v17.y < *(_DWORD *)(v13 + 100) )
          {
            v15 = *(_QWORD *)(v13 + 168);
            if ( v15 )
            {
              if ( !(unsigned int)GrePtInRegion(v15, *(_QWORD *)&v17, (unsigned int)v17.y) )
              {
                continue;
              }
              v14 = v17;
            }
            v16 = *((_QWORD *)i + 5);
            if ( (*(_BYTE *)(v16 + 26) & 8) == 0 || (*(_DWORD *)(v16 + 232) & 2) != 0 || DCELayerHitTest(i, v14) )
            {
              return i;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
