/*
 * XREFs of IppUpdateGlobalRwParameters
 * Callers:
 *     IppCommitSetAllGlobalParameters
 *     IppInitializeProtocolSettings
 * Callees:
 *     IppLoopbackUpdateECs
 *     IppProtocolFlushPaths
 *     IppSecondsToTicks
 *     IppSetDhcpOperationalStatus
 *     IppUpdateAllProtocolCompartments
 *     WPP_SF_sd
 */

__int64 __fastcall IppUpdateGlobalRwParameters(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v5; // r14d
  char v6; // bp
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  int v10; // ett
  unsigned __int64 v11; // rcx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int16 v19; // ax
  char v20; // al
  char v21; // al
  char v22; // al
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  char v31; // cl
  char v32; // al
  char v33; // al
  char v34; // al
  char v35; // al
  char v36; // dl
  char v37; // al
  char v38; // al
  char v39; // al
  char v40; // al
  char v41; // al
  char v42; // al
  char v43; // al
  char v44; // dl
  int v45; // eax
  char v46; // al
  char v47; // al
  int v48; // edx
  char v49; // al
  unsigned __int8 v50; // r8
  __int64 result; // rax
  char v52; // al
  char v53; // al
  int v54; // eax
  int v55; // eax
  char v56; // al
  char v57; // al
  char v58; // al
  int v59; // edx
  int v60; // [rsp+28h] [rbp-80h]
  int v61; // [rsp+30h] [rbp-78h]

  v2 = -1;
  v5 = -1;
  v6 = -1;
  if ( *(_DWORD *)a2 != -1 )
  {
    *(_DWORD *)(a1 + 19816) = *(_DWORD *)a2;
  }
  v7 = *(_DWORD *)(a2 + 4);
  if ( v7 != -1 )
  {
    v8 = IppSecondsToTicks(v7);
    *(_DWORD *)(a1 + 19824) += *(_DWORD *)(a1 + 19840);
    *(_DWORD *)(a1 + 19836) = v8;
    do
    {
      v9 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v10 = IppRandomValue;
    }
    while ( v10 != _InterlockedCompareExchange(&IppRandomValue, v9, IppRandomValue) );
    v11 = ((unsigned __int64)v8 * v9) >> 32;
    *(_DWORD *)(a1 + 19824) -= v11;
    *(_DWORD *)(a1 + 19840) = v11;
  }
  v12 = *(_DWORD *)(a2 + 8);
  if ( v12 != -1 )
  {
    *(_DWORD *)(a1 + 19820) = IppSecondsToTicks(v12);
  }
  v13 = *(_DWORD *)(a2 + 12);
  if ( v13 != -1 )
  {
    *(_DWORD *)(a1 + 19824) = IppSecondsToTicks(v13) - *(_DWORD *)(a1 + 19840);
  }
  v14 = *(_DWORD *)(a2 + 16);
  if ( v14 != -1 )
  {
    *(_DWORD *)(a1 + 19828) = v14;
  }
  v15 = *(_DWORD *)(a2 + 20);
  if ( v15 != -1 )
  {
    *(_DWORD *)(a1 + 19832) = IppSecondsToTicks(v15);
  }
  if ( *(_DWORD *)(a2 + 24) != -1 )
  {
    *(_BYTE *)(a1 + 19672) = *(_BYTE *)(a2 + 24);
  }
  v16 = *(_DWORD *)(a2 + 28);
  if ( v16 != -1 )
  {
    *(_DWORD *)(a1 + 19676) = v16;
  }
  v17 = *(_DWORD *)(a2 + 32);
  if ( v17 != -1 )
  {
    *(_DWORD *)(a1 + 19680) = v17;
  }
  v18 = *(_DWORD *)(a2 + 36);
  if ( v18 != -1 )
  {
    *(_DWORD *)(a1 + 22460) = v18;
  }
  v19 = *(_WORD *)(a2 + 138);
  if ( v19 != -1 )
  {
    *(_WORD *)(a1 + 22472) = v19;
  }
  v20 = *(_BYTE *)(a2 + 124);
  if ( v20 != -1 )
  {
    *(_BYTE *)(a1 + 19744) = v20;
  }
  v21 = *(_BYTE *)(a2 + 125);
  if ( v21 != -1 )
  {
    *(_BYTE *)(a1 + 19745) = v21;
  }
  v22 = *(_BYTE *)(a2 + 126);
  if ( v22 != -1 )
  {
    *(_BYTE *)(a1 + 19746) = v22;
  }
  if ( *(_DWORD *)(a2 + 60) != -1 )
  {
    *(_BYTE *)(a1 + 19747) = *(_BYTE *)(a2 + 60);
  }
  v23 = *(_DWORD *)(a2 + 48);
  if ( v23 != -1 )
  {
    *(_DWORD *)(a1 + 19748) = IppSecondsToTicks(v23);
  }
  v24 = *(_DWORD *)(a2 + 52);
  if ( v24 != -1 )
  {
    *(_DWORD *)(a1 + 19752) = IppSecondsToTicks(v24);
  }
  v25 = *(_DWORD *)(a2 + 56);
  if ( v25 != -1 )
  {
    *(_DWORD *)(a1 + 19756) = IppSecondsToTicks(v25);
  }
  v26 = *(_DWORD *)(a2 + 64);
  if ( v26 != -1 )
  {
    *(_DWORD *)(a1 + 19788) = v26;
  }
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(a2 + 68) != -1 )
    {
      *(_OWORD *)(a1 + 19796) = *(_OWORD *)(a2 + 68);
    }
    v27 = *(_DWORD *)(a2 + 84);
    if ( v27 != -1 )
    {
      *(_DWORD *)(a1 + 19812) = v27;
    }
  }
  v28 = *(_DWORD *)(a2 + 88);
  if ( v28 != -1 )
  {
    *(_DWORD *)(a1 + 19692) = v28;
  }
  v29 = *(_DWORD *)(a2 + 92);
  if ( v29 != -1 )
  {
    *(_DWORD *)(a1 + 19696) = v29;
  }
  switch ( *(_DWORD *)(a2 + 96) )
  {
    case 2:
      *(_DWORD *)(a1 + 19700) = 1;
      break;
    case 3:
      *(_DWORD *)(a1 + 19700) = 2;
      break;
    case 4:
      *(_DWORD *)(a1 + 19700) = 3;
      break;
  }
  v30 = *(_DWORD *)(a2 + 100);
  if ( v30 != -1 )
  {
    *(_DWORD *)(a1 + 19704) = v30;
  }
  v31 = *(_BYTE *)(a2 + 104);
  if ( v31 != -1 )
  {
    *(_DWORD *)(a1 + 19708) = v31 == 0;
  }
  v32 = *(_BYTE *)(a2 + 105);
  if ( v32 != -1 )
  {
    *(_BYTE *)(a1 + 19712) = v32;
  }
  v33 = *(_BYTE *)(a2 + 106);
  if ( v33 != -1 )
  {
    *(_BYTE *)(a1 + 19713) = v33;
  }
  v34 = *(_BYTE *)(a2 + 107);
  if ( v34 != -1 )
  {
    *(_BYTE *)(a1 + 19714) = v34;
  }
  v35 = *(_BYTE *)(a2 + 108);
  if ( v35 != -1 )
  {
    *(_BYTE *)(a1 + 19715) = v35;
  }
  v36 = *(_BYTE *)(a2 + 109);
  if ( v36 != -1 )
  {
    IppSetDhcpOperationalStatus(a1, v36);
  }
  v37 = *(_BYTE *)(a2 + 110);
  if ( v37 != -1 )
  {
    *(_BYTE *)(a1 + 19717) = v37;
  }
  v38 = *(_BYTE *)(a2 + 111);
  if ( v38 != -1 )
  {
    *(_BYTE *)(a1 + 19718) = v38 != 0;
  }
  v39 = *(_BYTE *)(a2 + 112);
  if ( v39 != -1 )
  {
    *(_BYTE *)(a1 + 19719) = v39 != 0;
  }
  v40 = *(_BYTE *)(a2 + 113);
  if ( v40 != -1 )
  {
    v6 = v40 != 0;
    *(_BYTE *)(a1 + 19760) = v40 != 0;
    v5 = v40 != 0;
    *(_DWORD *)(a1 + 19764) = v5;
  }
  v41 = *(_BYTE *)(a2 + 115);
  if ( v41 != -1 )
  {
    *(_BYTE *)(a1 + 19720) = v41 != 0;
  }
  v42 = *(_BYTE *)(a2 + 116);
  if ( v42 != -1 )
  {
    *(_BYTE *)(a1 + 19721) = v42 != 0;
  }
  v43 = *(_BYTE *)(a2 + 128);
  if ( v43 != -1 )
  {
    *(_BYTE *)(a1 + 19722) = v43 != 0;
  }
  v44 = *(_BYTE *)(a2 + 136);
  if ( v44 != -1 )
  {
    *(_BYTE *)(a1 + 19724) = v44 != 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x27u,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        *(const char **)(a1 + 8),
        v44 != 0);
    }
  }
  if ( *(_DWORD *)(a2 + 120) != -1 )
  {
    v45 = *(unsigned __int16 *)(a2 + 120);
    *(_WORD *)(a1 + 19684) = v45;
    *(_DWORD *)(a1 + 19688) = v45 - 28;
  }
  v46 = *(_BYTE *)(a2 + 129);
  if ( v46 != -1 )
  {
    v47 = v46 != 0;
    if ( *(_BYTE *)(a1 + 19732) != v47 )
    {
      *(_BYTE *)(a1 + 19732) = v47;
      IppProtocolFlushPaths(a1, 1);
    }
  }
  v48 = *(_DWORD *)(a2 + 132);
  if ( v48 == -1 || v48 == *(_DWORD *)(a1 + 19736) )
  {
    v49 = *(_BYTE *)(a2 + 130);
    if ( v49 == -1 || v49 == *(_BYTE *)(a1 + 19733) )
    {
      goto LABEL_103;
    }
  }
  v50 = *(_BYTE *)(a2 + 130);
  if ( v50 == 0xFF )
  {
    v50 = *(_BYTE *)(a1 + 19733);
  }
  if ( v48 == -1 )
  {
    v48 = *(_DWORD *)(a1 + 19736);
  }
  result = IppLoopbackUpdateECs(a1, v48, v50);
  if ( (int)result >= 0 )
  {
LABEL_103:
    v52 = *(_BYTE *)(a2 + 152);
    if ( v52 != -1 )
    {
      *(_BYTE *)(a1 + 19726) = v52 != 0;
    }
    if ( (int *)a1 == &Ipv4Global )
    {
      v53 = *(_BYTE *)(a2 + 140);
      if ( v53 != -1 )
      {
        *(_BYTE *)(a1 + 19725) = v53 != 0;
      }
    }
    if ( (__int64 *)a1 == &Ipv6Global )
    {
      v54 = *(_DWORD *)(a2 + 144);
      if ( v54 != -1 )
      {
        *(_DWORD *)(a1 + 19764) = v54;
        v5 = v54;
        v6 = v54 != 0;
        *(_BYTE *)(a1 + 19760) = v54 != 0;
      }
    }
    v55 = *(_DWORD *)(a2 + 148);
    if ( v55 != -1 )
    {
      *(_DWORD *)(a1 + 19768) = v55;
    }
    v56 = *(_BYTE *)(a2 + 153);
    if ( v56 != -1 )
    {
      *(_BYTE *)(a1 + 19727) = v56 != 0;
    }
    v57 = *(_BYTE *)(a2 + 154);
    if ( v57 != -1 )
    {
      *(_BYTE *)(a1 + 19728) = v57 != 0;
    }
    v58 = *(_BYTE *)(a2 + 155);
    if ( v58 != -1 )
    {
      *(_BYTE *)(a1 + 19729) = v58 != 0;
    }
    v59 = *(_DWORD *)(a2 + 24);
    if ( v59 == -1 && *(_DWORD *)(a2 + 28) == -1 && *(_DWORD *)(a2 + 32) == -1 )
    {
      if ( *(_BYTE *)(a2 + 104) != 0xFF )
      {
        goto LABEL_128;
      }
      if ( *(_BYTE *)(a2 + 111) != 0xFF || *(_BYTE *)(a2 + 112) != 0xFF || v6 != -1 )
      {
        goto LABEL_129;
      }
      if ( v5 == -1 )
      {
        return 0LL;
      }
    }
    if ( *(_BYTE *)(a2 + 104) == 0xFF )
    {
LABEL_129:
      IppUpdateAllProtocolCompartments(
        a1,
        v59,
        *(_DWORD *)(a2 + 28),
        *(_DWORD *)(a2 + 32),
        v2,
        v60,
        v61,
        *(_BYTE *)(a2 + 111),
        *(_BYTE *)(a2 + 112),
        v6,
        v5);
      return 0LL;
    }
LABEL_128:
    v2 = *(_DWORD *)(a1 + 19708);
    goto LABEL_129;
  }
  return result;
}
