/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler @ 0x1401A2CD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  _WORD *v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // r11
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // r10

  v3 = 0;
  if ( a3 )
  {
    v4 = *a2;
    v5 = (_WORD *)(a3 + 12);
    v6 = 0;
    v7 = *(_QWORD *)(v4 + 16);
    while ( 1 )
    {
      v8 = *(_DWORD *)(v4 + 28);
      if ( !*v5 )
        break;
      if ( v6 >= v8 )
        goto LABEL_18;
      v9 = 0LL;
      while ( 1 )
      {
        v10 = (unsigned __int16)*v5;
        if ( (unsigned __int16)(v10 - 48) > 9u )
          break;
        ++v5;
        v9 = v10 + 2 * (5 * v9 - 24);
        if ( v9 >= 0xFFFFFFFF )
        {
          v3 = -1073741675;
          goto LABEL_9;
        }
      }
      if ( !(_DWORD)v9 )
        LODWORD(v9) = -1;
      *(_DWORD *)(v7 + 32LL * v6 + 12) = v9;
      if ( *v5 )
        goto LABEL_18;
      ++v6;
      ++v5;
    }
    if ( v6 < v8 )
    {
LABEL_18:
      v3 = -1073741823;
      goto LABEL_9;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, 0);
    }
    return 0LL;
  }
  else
  {
LABEL_9:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids,
        v3);
    }
    return v3;
  }
}
