/*
 * XREFs of PciBridgeComputeRequirements @ 0x1400A08D0
 * Callers:
 *     PciBus_QueryStop @ 0x140074B50 (PciBus_QueryStop.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciBridgeAddRequirements @ 0x14007169C (PciBridgeAddRequirements.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1400A1060 (PciBridgeGetRequirementsForDevice.c)
 */

__int64 __fastcall PciBridgeComputeRequirements(__int64 a1, _OWORD *a2, _OWORD *a3, _OWORD *a4)
{
  char v5; // al
  _BYTE *v6; // r12
  bool v7; // zf
  int v8; // eax
  __int64 v9; // r15
  int v10; // r13d
  __int64 i; // rbx
  int RequirementsForDevice; // esi
  __int64 v13; // rax
  char v14; // r9
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r14d
  _QWORD *v21; // rbx
  char v22; // r9
  char v23; // r9
  _QWORD *v24; // rbx
  __int64 v25; // rcx
  _QWORD *v26; // r8
  __int128 *v27; // rdx
  unsigned int j; // r13d
  _BYTE *v29; // rsi
  _OWORD *v30; // r12
  __int128 *v31; // rbx
  __int64 v32; // r15
  __int64 v33; // rax
  _BYTE *v34; // r14
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v35; // rcx
  ULONGLONG v36; // rax
  ULONGLONG v37; // rdx
  ULONGLONG v38; // rcx
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r9
  unsigned __int64 v41; // r10
  unsigned __int64 v42; // rcx
  int v43; // eax
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rax
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  unsigned __int64 v54; // r8
  __int64 v55; // rcx
  unsigned __int64 v56; // rcx
  __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  int v85; // [rsp+30h] [rbp-D0h]
  _BYTE v89[160]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v90[160]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v91; // [rsp+190h] [rbp+90h] BYREF
  __int128 v92; // [rsp+1A0h] [rbp+A0h]
  __int128 v93; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v94; // [rsp+1C0h] [rbp+C0h]
  __int128 v95; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v96; // [rsp+1E0h] [rbp+E0h]
  __int128 v97; // [rsp+1F0h] [rbp+F0h]
  __int128 v98; // [rsp+200h] [rbp+100h]
  __int128 v99; // [rsp+210h] [rbp+110h]
  __int128 v100; // [rsp+220h] [rbp+120h]
  _QWORD v101[20]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v102[20]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset(v89, 0, 0x99uLL);
  memset(v90, 0, 0x99uLL);
  memset(v101, 0, 0x99uLL);
  memset(v102, 0, 0x99uLL);
  v5 = v89[32];
  v6 = (_BYTE *)(a1 + 48);
  v7 = *(_BYTE *)(a1 + 48) == 0;
  *(_QWORD *)&v89[80] = 1LL;
  if ( !v7 )
    v5 = 1;
  *(_QWORD *)&v89[16] = 1LL;
  v89[32] = v5;
  v8 = *(_DWORD *)(a1 + 916);
  *(_QWORD *)&v89[48] = 1LL;
  *(_QWORD *)&v89[88] = 0LL;
  *(_QWORD *)&v89[24] = 0LL;
  *(_QWORD *)&v89[56] = 0LL;
  *(_QWORD *)&v90[80] = 1LL;
  *(_QWORD *)&v90[16] = 1LL;
  *(_QWORD *)&v90[48] = 1LL;
  *(_QWORD *)&v90[88] = 0LL;
  *(_QWORD *)&v90[24] = 0LL;
  *(_QWORD *)&v90[56] = 0LL;
  if ( (v8 & 4) != 0 )
  {
    v89[64] = 1;
    v90[64] = 1;
  }
  v9 = *(_QWORD *)a1;
  v10 = 0;
  v85 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v9 + 200), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v9 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    RequirementsForDevice = PciBridgeGetRequirementsForDevice(a1, i, v101, v102);
    if ( RequirementsForDevice < 0 )
    {
      KeSetEvent((PRKEVENT)(v9 + 200), 0, 0);
      KeLeaveCriticalRegion();
      return (unsigned int)RequirementsForDevice;
    }
    v13 = *(_QWORD *)(i + 216);
    if ( v13 && *(_WORD *)(v13 + 400) )
    {
      if ( *(_BYTE *)(a1 + 16) && v101[1] )
      {
        *(_BYTE *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0x100000LL;
        *(_QWORD *)(a1 + 32) = 0x100000LL;
      }
      if ( *v6 )
      {
        if ( v101[5] )
        {
          *v6 = 0;
          *(_QWORD *)(a1 + 56) = 0x100000LL;
          *(_QWORD *)(a1 + 64) = 0x100000LL;
        }
      }
    }
    v85 = ++v10;
    PciBridgeAddRequirements(a1, v89, v101, 1);
    PciBridgeAddRequirements(a1, v90, v102, v14);
  }
  KeSetEvent((PRKEVENT)(v9 + 200), 0, 0);
  KeLeaveCriticalRegion();
  v91 = *(_OWORD *)v89;
  v92 = *(_OWORD *)&v89[16];
  v93 = *(_OWORD *)&v89[32];
  v94 = *(_OWORD *)&v89[48];
  v95 = *(_OWORD *)&v89[64];
  v96 = *(_OWORD *)&v89[80];
  v97 = *(_OWORD *)&v89[96];
  v98 = *(_OWORD *)&v89[112];
  v99 = *(_OWORD *)&v89[128];
  v100 = *(_OWORD *)&v89[144];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  v16 = *(_QWORD *)(v9 + 152);
  if ( v16 )
  {
    do
    {
      v17 = *(_QWORD *)(v16 + 176);
      if ( v17 )
      {
        v18 = *(_QWORD *)(v16 + 176);
        if ( *(_BYTE *)(a1 + 16) && !*(_BYTE *)(v17 + 16) )
        {
          *(_BYTE *)(a1 + 16) = 0;
          v18 = *(_QWORD *)(v16 + 176);
        }
        v19 = v18;
        if ( *v6 && !*(_BYTE *)(v18 + 48) )
        {
          *v6 = 0;
          v19 = *(_QWORD *)(v16 + 176);
        }
        v20 = *(_DWORD *)(a1 + 916) & 4;
        if ( !v20 && *(_BYTE *)(a1 + 80) && !*(_BYTE *)(v19 + 80) )
          *(_BYTE *)(a1 + 80) = 0;
        v21 = *(_QWORD **)(v16 + 176);
        ++v10;
        PciBridgeAddRequirements(a1, v89, v21 + 22, 0);
        PciBridgeAddRequirements(a1, &v91, v21 + 42, v22);
        v24 = v21 + 62;
        v25 = a1;
        v26 = v24;
        if ( v20 )
        {
          v27 = (__int128 *)v90;
        }
        else
        {
          PciBridgeAddRequirements(a1, v89, v24, v23);
          v26 = v24;
          v27 = &v91;
          v25 = a1;
        }
        PciBridgeAddRequirements(v25, v27, v26, v23);
      }
      v16 = *(_QWORD *)(v16 + 144);
    }
    while ( v16 );
    v85 = v10;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  for ( j = 0; j < 3; ++j )
  {
    if ( j )
    {
      if ( j == 1 )
      {
        v30 = a2;
        v29 = v89;
        v31 = &v91;
        v33 = 656LL;
        v32 = a1 + 16;
        v34 = &v89[8];
      }
      else
      {
        v29 = &v89[32];
        v30 = a2 + 2;
        v31 = &v93;
        v32 = a1 + 48;
        v33 = 676LL;
        v34 = &v89[40];
      }
    }
    else
    {
      v29 = &v89[64];
      v30 = a2 + 4;
      v31 = &v95;
      v32 = a1 + 80;
      v33 = 696LL;
      v34 = &v89[72];
    }
    v35 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + v33);
    if ( *(_BYTE *)v32 )
    {
      *v29 = 1;
      *(_BYTE *)v31 = 1;
    }
    else
    {
      *v29 = 0;
      *(_BYTE *)v31 = 0;
      if ( v35->Type )
      {
        if ( v35->u.Generic.Length )
        {
          v36 = RtlCmDecodeMemIoResource(v35, 0LL);
          v37 = v36;
          if ( *(_QWORD *)v34 > v36 )
            v37 = *(_QWORD *)v34;
          v38 = *((_QWORD *)v31 + 1);
          *((_QWORD *)v29 + 1) = v37;
          if ( v38 > v36 )
            v36 = v38;
          *((_QWORD *)v31 + 1) = v36;
        }
        else
        {
          *(_QWORD *)v34 = 0LL;
          *((_QWORD *)v31 + 1) = 0LL;
        }
      }
      v39 = *(_QWORD *)(v32 + 16);
      v40 = *((_QWORD *)v29 + 2);
      v41 = *((_QWORD *)v31 + 2);
      v42 = *((_QWORD *)v29 + 1);
      if ( v40 <= v39 )
        v40 = *(_QWORD *)(v32 + 16);
      *((_QWORD *)v29 + 2) = v40;
      if ( v41 <= v39 )
        v41 = v39;
      *((_QWORD *)v31 + 2) = v41;
      if ( v42 || (v43 = v85) == 0 )
      {
        if ( v42 <= *(_QWORD *)(v32 + 8) )
          v42 = *(_QWORD *)(v32 + 8);
        *((_QWORD *)v29 + 1) = v42;
        v44 = v42 - 1;
        if ( v39 )
        {
          v45 = v39 - 1;
          v46 = v39 + v44;
        }
        else
        {
          v45 = v40 - 1;
          v46 = v40 + v44;
        }
        v42 = v46 & ~v45;
        v43 = v85;
        *(_QWORD *)v34 = v42;
      }
      v47 = *((_QWORD *)v31 + 1);
      if ( v47 || !v43 )
      {
        if ( v47 <= *(_QWORD *)(v32 + 8) )
          v47 = *(_QWORD *)(v32 + 8);
        v48 = v47 - 1;
        if ( v39 )
        {
          v49 = v39 - 1;
          v50 = v39 + v48;
        }
        else
        {
          v49 = v41 - 1;
          v50 = v41 + v48;
        }
        v47 = v50 & ~v49;
        *((_QWORD *)v31 + 1) = v47;
      }
      if ( v42 < *((_QWORD *)v30 + 1) && v40 <= *((_QWORD *)v30 + 2) )
      {
        v51 = *((_OWORD *)v29 + 1);
        *v31 = *(_OWORD *)v29;
        v52 = *v30;
        v31[1] = v51;
        v53 = v30[1];
        v47 = *((_QWORD *)v31 + 1);
        *(_OWORD *)v29 = v52;
        *((_OWORD *)v29 + 1) = v53;
      }
      v54 = *((_QWORD *)v29 + 1);
      if ( v54 )
      {
        v55 = *((_QWORD *)v29 + 3);
        if ( v55 )
        {
          v56 = ~(*((_QWORD *)v29 + 2) - 1LL) & (*((_QWORD *)v29 + 2) + v55 - 1);
          *((_QWORD *)v29 + 3) = v56;
          if ( v56 > v54 )
            *((_QWORD *)v29 + 3) = v54;
        }
      }
      if ( v47 )
      {
        v57 = *((_QWORD *)v31 + 3);
        if ( v57 )
        {
          v58 = ~(*((_QWORD *)v31 + 2) - 1LL) & (*((_QWORD *)v31 + 2) + v57 - 1);
          *((_QWORD *)v31 + 3) = v58;
          if ( v58 > v47 )
            *((_QWORD *)v31 + 3) = v47;
        }
      }
    }
  }
  v59 = *(_OWORD *)&v89[16];
  *a2 = *(_OWORD *)v89;
  a2[1] = v59;
  v60 = *(_OWORD *)&v89[48];
  a2[2] = *(_OWORD *)&v89[32];
  a2[3] = v60;
  v61 = *(_OWORD *)&v89[80];
  a2[4] = *(_OWORD *)&v89[64];
  a2[5] = v61;
  v62 = *(_OWORD *)&v89[112];
  a2[6] = *(_OWORD *)&v89[96];
  v63 = *(_OWORD *)&v89[128];
  a2[7] = v62;
  v64 = *(_OWORD *)&v89[144];
  a2[8] = v63;
  v65 = v91;
  a2[9] = v64;
  v66 = v92;
  *a3 = v65;
  v67 = v93;
  a3[1] = v66;
  v68 = v94;
  a3[2] = v67;
  v69 = v95;
  a3[3] = v68;
  v70 = v96;
  a3[4] = v69;
  v71 = v97;
  a3[5] = v70;
  v72 = v98;
  a3[6] = v71;
  v73 = v99;
  a3[7] = v72;
  v74 = v100;
  a3[8] = v73;
  v75 = *(_OWORD *)v90;
  a3[9] = v74;
  v76 = *(_OWORD *)&v90[16];
  *a4 = v75;
  v77 = *(_OWORD *)&v90[32];
  a4[1] = v76;
  v78 = *(_OWORD *)&v90[48];
  a4[2] = v77;
  v79 = *(_OWORD *)&v90[64];
  a4[3] = v78;
  v80 = *(_OWORD *)&v90[80];
  a4[4] = v79;
  v81 = *(_OWORD *)&v90[96];
  a4[5] = v80;
  v82 = *(_OWORD *)&v90[112];
  a4[6] = v81;
  v83 = *(_OWORD *)&v90[128];
  a4[7] = v82;
  v84 = *(_OWORD *)&v90[144];
  a4[8] = v83;
  a4[9] = v84;
  *(_QWORD *)(a1 + 920) |= 2uLL;
  return 0LL;
}
