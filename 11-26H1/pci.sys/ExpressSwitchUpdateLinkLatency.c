/*
 * XREFs of ExpressSwitchUpdateLinkLatency
 * Callers:
 *     ExpressProcessNewUpstreamSwitchPortBridge
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressSwitchUpdateLinkLatency(_DWORD *a1)
{
  __int64 v2; // rbx
  _KEVENT *v3; // rbp
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  _DWORD *v8; // r14
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // eax

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    v3 = (_KEVENT *)(**(_QWORD **)(v2 + 8) + 200LL);
    if ( *(_DWORD *)v2 == 4 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(v3, Executive, 0, 0, 0LL);
      if ( *(_BYTE *)(v2 + 2528) )
      {
        a1[4] = *(_DWORD *)(v2 + 2536);
      }
      v4 = *(_QWORD *)(v2 + 2496);
      if ( *(_BYTE *)(v4 + 32) )
      {
        a1[5] = *(_DWORD *)(v4 + 40);
      }
      if ( !*(_BYTE *)(v2 + 2529) )
      {
        goto LABEL_29;
      }
      v5 = *(_QWORD *)(v2 + 2496);
      if ( !*(_BYTE *)(v5 + 33) )
      {
        goto LABEL_29;
      }
      v6 = *(_DWORD *)(v5 + 48);
      v7 = *(_DWORD *)(v2 + 2544);
      if ( v7 <= v6 )
      {
        v7 = v6;
      }
    }
    else
    {
      v8 = *(_DWORD **)(v2 + 2936);
      KeEnterCriticalRegion();
      KeWaitForSingleObject(v3, Executive, 0, 0, 0LL);
      if ( *(_BYTE *)(v2 + 2528) )
      {
        v9 = v8[4];
        if ( v9 <= *(_DWORD *)(v2 + 2536) )
        {
          v9 = *(_DWORD *)(v2 + 2536);
        }
        a1[4] = v9;
      }
      v10 = *(_QWORD *)(v2 + 2496);
      if ( *(_BYTE *)(v10 + 32) )
      {
        v11 = *(_DWORD *)(v10 + 40);
        v12 = v8[5];
        if ( v12 <= v11 )
        {
          v12 = v11;
        }
        a1[5] = v12;
      }
      if ( *(_BYTE *)(v2 + 2529) )
      {
        v13 = *(_QWORD *)(v2 + 2496);
        if ( *(_BYTE *)(v13 + 33) )
        {
          v14 = *(_DWORD *)(v13 + 48);
          v15 = *(_DWORD *)(v2 + 2544);
          if ( v15 <= v14 )
          {
            v15 = v14;
          }
          a1[6] = v15;
        }
      }
      v16 = v8[6];
      if ( !v16 )
      {
        goto LABEL_29;
      }
      v7 = v16 + 1000;
      if ( v7 <= a1[6] )
      {
        v7 = a1[6];
      }
    }
    a1[6] = v7;
LABEL_29:
    KeSetEvent(v3, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
