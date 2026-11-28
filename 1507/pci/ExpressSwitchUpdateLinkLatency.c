/*
 * XREFs of ExpressSwitchUpdateLinkLatency @ 0x1C0045D08
 * Callers:
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C00492CC (ExpressProcessNewUpstreamSwitchPortBridge.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressSwitchUpdateLinkLatency(_DWORD *a1)
{
  __int64 v2; // rdi
  struct _KEVENT **v3; // rax
  struct _KEVENT *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // edx
  struct _KEVENT *v8; // rcx
  struct _KEVENT *v9; // r14
  _DWORD *v10; // rbp
  unsigned int v11; // ecx
  __int64 v12; // rcx
  unsigned int v13; // ecx
  __int64 v14; // rcx
  unsigned int v15; // ecx
  int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // eax

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 24LL);
    v3 = *(struct _KEVENT ***)(v2 + 8);
    if ( *(_DWORD *)v2 == 4 )
    {
      v4 = *v3;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&v4[5], Executive, 0, 0, 0LL);
      if ( *(_BYTE *)(v2 + 1266) )
        a1[4] = *(_DWORD *)(v2 + 1276);
      v5 = *(_QWORD *)(v2 + 1248);
      if ( *(_BYTE *)(v5 + 18) )
        a1[5] = *(_DWORD *)(v5 + 28);
      if ( *(_BYTE *)(v2 + 1267) )
      {
        v6 = *(_QWORD *)(v2 + 1248);
        if ( *(_BYTE *)(v6 + 19) )
        {
          v7 = *(_DWORD *)(v6 + 36);
          if ( *(_DWORD *)(v2 + 1284) > v7 )
            v7 = *(_DWORD *)(v2 + 1284);
          a1[6] = v7;
        }
      }
      v8 = v4 + 5;
    }
    else
    {
      v9 = *v3;
      v10 = *(_DWORD **)(v2 + 1360);
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&v9[5], Executive, 0, 0, 0LL);
      if ( *(_BYTE *)(v2 + 1266) )
      {
        v11 = *(_DWORD *)(v2 + 1276);
        if ( v10[4] > v11 )
          v11 = v10[4];
        a1[4] = v11;
      }
      v12 = *(_QWORD *)(v2 + 1248);
      if ( *(_BYTE *)(v12 + 18) )
      {
        v13 = *(_DWORD *)(v12 + 28);
        if ( v10[5] > v13 )
          v13 = v10[5];
        a1[5] = v13;
      }
      if ( *(_BYTE *)(v2 + 1267) )
      {
        v14 = *(_QWORD *)(v2 + 1248);
        if ( *(_BYTE *)(v14 + 19) )
        {
          v15 = *(_DWORD *)(v14 + 36);
          if ( *(_DWORD *)(v2 + 1284) > v15 )
            v15 = *(_DWORD *)(v2 + 1284);
          a1[6] = v15;
        }
      }
      v16 = v10[6];
      if ( v16 )
      {
        v17 = a1[6];
        v18 = v16 + 1000;
        if ( v18 > v17 )
          v17 = v18;
        a1[6] = v17;
      }
      v8 = v9 + 5;
    }
    KeSetEvent(v8, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
