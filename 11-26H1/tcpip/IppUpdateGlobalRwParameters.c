/*
 * XREFs of IppUpdateGlobalRwParameters @ 0x140187F78
 * Callers:
 *     IppCommitSetAllGlobalParameters @ 0x1401876F0 (IppCommitSetAllGlobalParameters.c)
 *     IppInitializeProtocolSettings @ 0x140187840 (IppInitializeProtocolSettings.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     IppSetDhcpOperationalStatus @ 0x140189EC0 (IppSetDhcpOperationalStatus.c)
 *     IppProtocolFlushPaths @ 0x14018C008 (IppProtocolFlushPaths.c)
 *     IppUpdateAllProtocolCompartments @ 0x140190394 (IppUpdateAllProtocolCompartments.c)
 *     IppLoopbackUpdateECs @ 0x140190C0C (IppLoopbackUpdateECs.c)
 */

__int64 __fastcall IppUpdateGlobalRwParameters(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // esi
  unsigned __int64 v4; // rbx
  int v6; // r14d
  char v7; // bp
  int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rcx
  int v11; // ett
  unsigned __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int16 v20; // ax
  char v21; // al
  char v22; // al
  char v23; // al
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  char v32; // cl
  char v33; // al
  char v34; // al
  char v35; // al
  char v36; // al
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
  __int64 v48; // rdx
  char v49; // al
  __int64 result; // rax
  char v51; // al
  char v52; // al
  int v53; // eax
  int v54; // eax
  char v55; // al
  char v56; // al
  char v57; // al
  int v58; // edx

  v3 = -1;
  v4 = a2;
  v6 = -1;
  v7 = -1;
  if ( *(_DWORD *)a2 != -1 )
    *(_DWORD *)(a1 + 19816) = *(_DWORD *)a2;
  v8 = *(_DWORD *)(a2 + 4);
  if ( v8 != -1 )
  {
    v9 = IppSecondsToTicks(v8);
    *(_DWORD *)(a1 + 19824) += *(_DWORD *)(a1 + 19840);
    a2 = v9;
    *(_DWORD *)(a1 + 19836) = v9;
    do
    {
      v10 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v11 = IppRandomValue;
    }
    while ( v11 != _InterlockedCompareExchange(&IppRandomValue, v10, IppRandomValue) );
    v12 = ((unsigned __int64)v9 * v10) >> 32;
    *(_DWORD *)(a1 + 19824) -= v12;
    *(_DWORD *)(a1 + 19840) = v12;
  }
  v13 = *(_DWORD *)(v4 + 8);
  if ( v13 != -1 )
    *(_DWORD *)(a1 + 19820) = IppSecondsToTicks(v13);
  v14 = *(_DWORD *)(v4 + 12);
  if ( v14 != -1 )
    *(_DWORD *)(a1 + 19824) = IppSecondsToTicks(v14) - *(_DWORD *)(a1 + 19840);
  v15 = *(_DWORD *)(v4 + 16);
  if ( v15 != -1 )
    *(_DWORD *)(a1 + 19828) = v15;
  v16 = *(_DWORD *)(v4 + 20);
  if ( v16 != -1 )
    *(_DWORD *)(a1 + 19832) = IppSecondsToTicks(v16);
  if ( *(_DWORD *)(v4 + 24) != -1 )
    *(_BYTE *)(a1 + 19672) = *(_BYTE *)(v4 + 24);
  v17 = *(_DWORD *)(v4 + 28);
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 19676) = v17;
  v18 = *(_DWORD *)(v4 + 32);
  if ( v18 != -1 )
    *(_DWORD *)(a1 + 19680) = v18;
  v19 = *(_DWORD *)(v4 + 36);
  if ( v19 != -1 )
    *(_DWORD *)(a1 + 22460) = v19;
  v20 = *(_WORD *)(v4 + 138);
  if ( v20 != -1 )
    *(_WORD *)(a1 + 22472) = v20;
  v21 = *(_BYTE *)(v4 + 124);
  if ( v21 != -1 )
    *(_BYTE *)(a1 + 19744) = v21;
  v22 = *(_BYTE *)(v4 + 125);
  if ( v22 != -1 )
    *(_BYTE *)(a1 + 19745) = v22;
  v23 = *(_BYTE *)(v4 + 126);
  if ( v23 != -1 )
    *(_BYTE *)(a1 + 19746) = v23;
  if ( *(_DWORD *)(v4 + 60) != -1 )
    *(_BYTE *)(a1 + 19747) = *(_BYTE *)(v4 + 60);
  v24 = *(_DWORD *)(v4 + 48);
  if ( v24 != -1 )
    *(_DWORD *)(a1 + 19748) = IppSecondsToTicks(v24);
  v25 = *(_DWORD *)(v4 + 52);
  if ( v25 != -1 )
    *(_DWORD *)(a1 + 19752) = IppSecondsToTicks(v25);
  v26 = *(_DWORD *)(v4 + 56);
  if ( v26 != -1 )
    *(_DWORD *)(a1 + 19756) = IppSecondsToTicks(v26);
  v27 = *(_DWORD *)(v4 + 64);
  if ( v27 != -1 )
    *(_DWORD *)(a1 + 19788) = v27;
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( *(_DWORD *)(v4 + 68) != -1 )
      *(_OWORD *)(a1 + 19796) = *(_OWORD *)(v4 + 68);
    v28 = *(_DWORD *)(v4 + 84);
    if ( v28 != -1 )
      *(_DWORD *)(a1 + 19812) = v28;
  }
  v29 = *(_DWORD *)(v4 + 88);
  if ( v29 != -1 )
    *(_DWORD *)(a1 + 19692) = v29;
  v30 = *(_DWORD *)(v4 + 92);
  if ( v30 != -1 )
    *(_DWORD *)(a1 + 19696) = v30;
  switch ( *(_DWORD *)(v4 + 96) )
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
  v31 = *(_DWORD *)(v4 + 100);
  if ( v31 != -1 )
    *(_DWORD *)(a1 + 19704) = v31;
  v32 = *(_BYTE *)(v4 + 104);
  if ( v32 != -1 )
    *(_DWORD *)(a1 + 19708) = v32 == 0;
  v33 = *(_BYTE *)(v4 + 105);
  if ( v33 != -1 )
    *(_BYTE *)(a1 + 19712) = v33;
  v34 = *(_BYTE *)(v4 + 106);
  if ( v34 != -1 )
    *(_BYTE *)(a1 + 19713) = v34;
  v35 = *(_BYTE *)(v4 + 107);
  if ( v35 != -1 )
    *(_BYTE *)(a1 + 19714) = v35;
  v36 = *(_BYTE *)(v4 + 108);
  if ( v36 != -1 )
    *(_BYTE *)(a1 + 19715) = v36;
  if ( *(_BYTE *)(v4 + 109) != 0xFF )
    IppSetDhcpOperationalStatus(a1);
  v37 = *(_BYTE *)(v4 + 110);
  if ( v37 != -1 )
    *(_BYTE *)(a1 + 19717) = v37;
  v38 = *(_BYTE *)(v4 + 111);
  if ( v38 != -1 )
    *(_BYTE *)(a1 + 19718) = v38 != 0;
  v39 = *(_BYTE *)(v4 + 112);
  if ( v39 != -1 )
    *(_BYTE *)(a1 + 19719) = v39 != 0;
  v40 = *(_BYTE *)(v4 + 113);
  if ( v40 != -1 )
  {
    v7 = v40 != 0;
    *(_BYTE *)(a1 + 19760) = v40 != 0;
    v6 = v40 != 0;
    *(_DWORD *)(a1 + 19764) = v6;
  }
  v41 = *(_BYTE *)(v4 + 115);
  if ( v41 != -1 )
    *(_BYTE *)(a1 + 19720) = v41 != 0;
  v42 = *(_BYTE *)(v4 + 116);
  if ( v42 != -1 )
    *(_BYTE *)(a1 + 19721) = v42 != 0;
  v43 = *(_BYTE *)(v4 + 128);
  if ( v43 != -1 )
    *(_BYTE *)(a1 + 19722) = v43 != 0;
  v44 = *(_BYTE *)(v4 + 136);
  if ( v44 != -1 )
  {
    *(_BYTE *)(a1 + 19724) = v44 != 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x27u,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        *(const char **)(a1 + 8),
        v44 != 0);
    }
  }
  if ( *(_DWORD *)(v4 + 120) != -1 )
  {
    v45 = *(unsigned __int16 *)(v4 + 120);
    *(_WORD *)(a1 + 19684) = v45;
    *(_DWORD *)(a1 + 19688) = v45 - 28;
  }
  v46 = *(_BYTE *)(v4 + 129);
  if ( v46 != -1 )
  {
    v47 = v46 != 0;
    if ( *(_BYTE *)(a1 + 19732) != v47 )
    {
      LOBYTE(a2) = 1;
      *(_BYTE *)(a1 + 19732) = v47;
      IppProtocolFlushPaths(a1, a2);
    }
  }
  v48 = *(unsigned int *)(v4 + 132);
  if ( (_DWORD)v48 == -1 || (_DWORD)v48 == *(_DWORD *)(a1 + 19736) )
  {
    v49 = *(_BYTE *)(v4 + 130);
    if ( v49 == -1 || v49 == *(_BYTE *)(a1 + 19733) )
      goto LABEL_103;
  }
  LOBYTE(a3) = *(_BYTE *)(v4 + 130);
  if ( (_BYTE)a3 == 0xFF )
    LOBYTE(a3) = *(_BYTE *)(a1 + 19733);
  if ( (_DWORD)v48 == -1 )
    v48 = *(unsigned int *)(a1 + 19736);
  result = IppLoopbackUpdateECs(a1, v48, a3);
  if ( (int)result >= 0 )
  {
LABEL_103:
    v51 = *(_BYTE *)(v4 + 152);
    if ( v51 != -1 )
      *(_BYTE *)(a1 + 19726) = v51 != 0;
    if ( (int *)a1 == &Ipv4Global )
    {
      v52 = *(_BYTE *)(v4 + 140);
      if ( v52 != -1 )
        *(_BYTE *)(a1 + 19725) = v52 != 0;
    }
    if ( (__int64 *)a1 == &Ipv6Global )
    {
      v53 = *(_DWORD *)(v4 + 144);
      if ( v53 != -1 )
      {
        *(_DWORD *)(a1 + 19764) = v53;
        v6 = v53;
        v7 = v53 != 0;
        *(_BYTE *)(a1 + 19760) = v53 != 0;
      }
    }
    v54 = *(_DWORD *)(v4 + 148);
    if ( v54 != -1 )
      *(_DWORD *)(a1 + 19768) = v54;
    v55 = *(_BYTE *)(v4 + 153);
    if ( v55 != -1 )
      *(_BYTE *)(a1 + 19727) = v55 != 0;
    v56 = *(_BYTE *)(v4 + 154);
    if ( v56 != -1 )
      *(_BYTE *)(a1 + 19728) = v56 != 0;
    v57 = *(_BYTE *)(v4 + 155);
    if ( v57 != -1 )
      *(_BYTE *)(a1 + 19729) = v57 != 0;
    v58 = *(_DWORD *)(v4 + 24);
    if ( v58 == -1 && *(_DWORD *)(v4 + 28) == -1 && *(_DWORD *)(v4 + 32) == -1 )
    {
      if ( *(_BYTE *)(v4 + 104) != 0xFF )
        goto LABEL_128;
      if ( *(_BYTE *)(v4 + 111) != 0xFF || *(_BYTE *)(v4 + 112) != 0xFF || v7 != -1 )
        goto LABEL_129;
      if ( v6 == -1 )
        return 0LL;
    }
    if ( *(_BYTE *)(v4 + 104) == 0xFF )
    {
LABEL_129:
      IppUpdateAllProtocolCompartments(a1, v58, *(_DWORD *)(v4 + 28), *(_DWORD *)(v4 + 32), v3);
      return 0LL;
    }
LABEL_128:
    v3 = *(_DWORD *)(a1 + 19708);
    goto LABEL_129;
  }
  return result;
}
