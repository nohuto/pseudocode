/*
 * XREFs of USBPORT_InternalOpenInterface @ 0x180023D9C
 * Callers:
 *     USBPORT_SelectInterface @ 0x180023A40 (USBPORT_SelectInterface.c)
 *     USBPORT_SelectConfiguration @ 0x180042E70 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_SetMiniDumpData @ 0x1800233E4 (USBPORT_SetMiniDumpData.c)
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1800246A0 (USBPORT_InternalParseConfigurationDescriptor.c)
 */

__int64 __fastcall USBPORT_InternalOpenInterface(
        __int64 a1,
        ULONG_PTR a2,
        _QWORD *a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  __int64 v7; // rbx
  _QWORD *v8; // r13
  int v10; // edx
  char *v11; // rdi
  __int64 v13; // rdx
  ULONG_PTR *v14; // r8
  __int64 v15; // rcx
  signed __int32 v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int16 v19; // r15
  __int16 v20; // r12
  __int64 v21; // rax
  unsigned int v22; // r9d
  char v23; // si
  ULONG_PTR v24; // r15
  unsigned int v25; // r12d
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 Pool2; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int8 *v36; // rcx
  __int64 v37; // rdx
  unsigned __int8 *v38; // rdx
  __int64 v39; // r15
  __int64 v40; // r13
  __int64 v41; // r8
  char *v42; // r12
  _QWORD *v43; // r10
  __int64 v44; // rax
  __int16 *v45; // r9
  unsigned __int8 *v46; // rsi
  __int64 v47; // r11
  __int64 v48; // rcx
  __int64 v49; // rax
  ULONG_PTR v50; // r11
  __int16 v51; // r9
  unsigned int v52; // edx
  unsigned int i; // r9d
  int v54; // ecx
  char *v55; // r8
  __int64 v56; // rcx
  signed __int32 v57; // eax
  unsigned int v58; // edx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r15
  ULONG_PTR v62; // rcx
  ULONG_PTR v63; // rdx
  int v64; // eax
  int v65; // eax
  int v66; // eax
  bool v67; // cc
  unsigned __int16 v68; // ax
  int v69; // ecx
  int v70; // eax
  int v71; // eax
  __int64 v72; // rcx
  signed __int32 v73; // eax
  unsigned int v74; // edx
  __int64 v75; // rcx
  __int64 v76; // rdx
  ULONG_PTR v77; // rbx
  __int64 v78; // rsi
  __int16 v80; // [rsp+40h] [rbp-38h]
  int v81; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v82; // [rsp+48h] [rbp-30h]
  _WORD v83[4]; // [rsp+50h] [rbp-28h] BYREF
  char *v84; // [rsp+58h] [rbp-20h]
  unsigned __int8 *v85; // [rsp+60h] [rbp-18h]
  char v89; // [rsp+D8h] [rbp+60h]

  v7 = a5;
  v8 = a3;
  v81 = 0;
  a7 = 0;
  v10 = *(_DWORD *)a4;
  v84 = 0LL;
  v11 = 0LL;
  v89 = 0;
  USBPORT_AssertSig(a4, v10, 0x48676643u);
  v14 = a6;
  if ( *a6 )
  {
    USBPORT_AssertSig(*a6, *(_DWORD *)*a6, 0x48786649u);
    v14 = a6;
  }
  v15 = v8[8];
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF);
    v17 = *(_DWORD *)(v15 + 32);
    v18 = *(_QWORD *)(v15 + 40);
    v13 = 32LL * ((v16 - 1) & v17);
    *(_DWORD *)(v13 + v18) = 1179218031;
    *(_QWORD *)(v13 + v18 + 8) = *(unsigned __int8 *)(a5 + 2);
    *(_QWORD *)(v13 + v18 + 16) = *(unsigned __int8 *)(a5 + 3);
    *(_QWORD *)(v13 + v18 + 24) = *v14;
  }
  v19 = *(unsigned __int8 *)(a5 + 3);
  v20 = *(unsigned __int8 *)(a5 + 2);
  LOBYTE(v14) = *(_BYTE *)(a5 + 3);
  LOBYTE(v13) = *(_BYTE *)(a5 + 2);
  v21 = USBPORT_InternalParseConfigurationDescriptor(*(_QWORD *)(a4 + 8), v13, v14, &a7);
  v85 = (unsigned __int8 *)v21;
  if ( !v21 )
  {
    USBPORT_SetMiniDumpData(v8, 0, 0LL);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v22 = *(unsigned __int8 *)(v21 + 4);
  v23 = a7;
  v82 = v22;
  v80 = 24 * (v22 + 1);
  if ( a7 )
  {
    v83[1] = v19;
    v24 = a2;
    v83[2] = v20;
    v25 = 0;
    v83[0] = 2817;
    v83[3] = 0;
    v26 = USBPORT_SendCommand(a2, (__int64)v8, (unsigned __int8 *)v83, 0LL, 0, 0LL, &v81);
    v27 = v8[8];
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32);
      v29 = *(_QWORD *)(v27 + 40);
      v28 *= 32LL;
      *(_DWORD *)(v28 + v29) = 1179215219;
      *(_QWORD *)(v28 + v29 + 8) = v26;
      *(_QWORD *)(v28 + v29 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v28 + v29 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v81 < 0 )
      goto LABEL_79;
    v22 = v82;
  }
  else
  {
    v24 = a2;
    v25 = 0;
  }
  v11 = (char *)*a6;
  v84 = v11;
  if ( !v11 )
  {
    v84 = 0LL;
    v11 = 0LL;
    Pool2 = ExAllocatePool2(64LL, 48 * v22 + 40, 1885500277LL);
    if ( !Pool2 )
    {
      v81 = -1073737728;
      goto LABEL_79;
    }
    v22 = v82;
    v11 = (char *)Pool2;
    v84 = (char *)Pool2;
    if ( v82 )
    {
      v31 = Pool2 + 40;
      v32 = v82;
      do
      {
        *(_QWORD *)(v31 + 24) = 0LL;
        *(_DWORD *)v31 = 1215326544;
        *(_DWORD *)(v31 + 12) = 1;
        v31 += 48LL;
        --v32;
      }
      while ( v32 );
    }
    v89 = 1;
  }
  v33 = v8[8];
  if ( *(_QWORD *)(v33 + 40) )
  {
    v34 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32);
    v35 = *(_QWORD *)(v33 + 40);
    v34 *= 32LL;
    *(_DWORD *)(v34 + v35) = 1179215977;
    *(_QWORD *)(v34 + v35 + 8) = v11;
    *(_QWORD *)(v34 + v35 + 16) = 0LL;
    *(_QWORD *)(v34 + v35 + 24) = 0LL;
  }
  v36 = v85;
  *(_DWORD *)v11 = 1215850057;
  v11[24] = v23;
  *(_DWORD *)(a5 + 16) = v36[4];
  *(_BYTE *)(a5 + 4) = v36[5];
  *(_BYTE *)(a5 + 5) = v36[6];
  *(_BYTE *)(a5 + 6) = v36[7];
  *(_BYTE *)(a5 + 7) = 0;
  v37 = *v36;
  v81 = 0;
  v38 = &v36[v37];
  *(_QWORD *)(v11 + 28) = *(_QWORD *)v36;
  v11[36] = v36[8];
  if ( v22 )
  {
    v39 = 0LL;
    v40 = v22;
    v41 = a5 + 24;
    v42 = v11 + 40;
    v43 = v11 + 64;
    do
    {
      while ( v38[1] != 5 )
      {
        v44 = *v38;
        if ( !(_BYTE)v44 )
          break;
        v38 += v44;
      }
      *((_DWORD *)v43 - 3) = 1;
      v45 = (__int16 *)(v38 + 4);
      *v43 = 0LL;
      v46 = v38;
      *((_DWORD *)v43 - 2) = *(_DWORD *)(v41 + 20);
      if ( (*(_DWORD *)(v41 + 20) & 1) != 0 )
        *v45 = *(_WORD *)v41;
      *((_DWORD *)v43 - 5) = *(_DWORD *)v38;
      *((_WORD *)v43 - 8) = *((_WORD *)v38 + 2);
      *((_BYTE *)v43 - 14) = v38[6];
      v47 = a3[8];
      v38 += *v38;
      if ( *(_QWORD *)(v47 + 40) )
      {
        v48 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32);
        v49 = *(_QWORD *)(v47 + 40);
        v48 *= 32LL;
        *(_DWORD *)(v48 + v49) = 1179218025;
        *(_QWORD *)(v48 + v49 + 8) = v11;
        *(_QWORD *)(v48 + v49 + 16) = v39;
        *(_QWORD *)(v48 + v49 + 24) = v42;
      }
      v50 = a2;
      *(_BYTE *)(v41 + 2) = v46[2];
      *(_DWORD *)(v41 + 4) = PipeTypes[v46[3] & 3];
      if ( *(_WORD *)(a2 + 134) >= 0x250u )
        v51 = *v45;
      else
        v51 = (*v45 & 0x7FF) * ((((unsigned __int16)*v45 >> 11) & 3) + 1);
      *(_WORD *)v41 = v51;
      ++v39;
      v42 += 48;
      *(_BYTE *)(v41 + 3) = v46[6];
      v43 += 6;
      *(_QWORD *)(v41 + 8) = -1LL;
      v41 += 24LL;
      --v40;
    }
    while ( v40 );
    v7 = a5;
    v25 = 0;
    v8 = a3;
    v36 = v85;
  }
  else
  {
    v50 = a2;
  }
  if ( v81 )
    goto LABEL_78;
  v52 = v36[4];
  for ( i = 0; ; ++i )
  {
    if ( i >= v52 )
      goto LABEL_48;
    v54 = *(_DWORD *)(v50 + 128);
    v55 = &v11[48 * i];
    if ( !v54 )
      break;
    if ( v54 != 1 )
      continue;
    switch ( v55[47] & 3 )
    {
      case 0:
        goto LABEL_61;
      case 1:
        v67 = *((_WORD *)v55 + 24) <= 0x3FFu;
        goto LABEL_59;
      case 2:
LABEL_61:
        if ( !*((_WORD *)v55 + 24) )
          goto LABEL_46;
        break;
      case 3:
        break;
      default:
        goto LABEL_46;
    }
    v67 = *((_WORD *)v55 + 24) <= 0x40u;
LABEL_59:
    if ( !v67 )
      goto LABEL_46;
LABEL_67:
    ;
  }
  if ( (v55[47] & 3) == 0 || (v55[47] & 3) == 3 )
  {
    v68 = *((_WORD *)v55 + 24);
    if ( v68 <= 8u )
    {
      if ( v68 )
        goto LABEL_67;
    }
  }
LABEL_46:
  v56 = v8[8];
  v81 = -2147482880;
  if ( *(_QWORD *)(v56 + 40) )
  {
    v57 = _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 24), 0xFFFFFFFF);
    v58 = *(_DWORD *)(v56 + 32);
    v59 = *(_QWORD *)(v56 + 40);
    v60 = 32LL * ((v57 - 1) & v58);
    *(_DWORD *)(v60 + v59) = 1179219561;
    *(_QWORD *)(v60 + v59 + 8) = i;
    *(_QWORD *)(v60 + v59 + 16) = (unsigned __int8)v55[47];
    *(_QWORD *)(v60 + v59 + 24) = *((unsigned __int16 *)v55 + 24);
    if ( !v81 )
    {
LABEL_48:
      while ( v25 < v85[4] )
      {
        v61 = 48LL * v25;
        if ( (int)USBPORT_OpenEndpoint(v50, (__int64)a3, (__int64)&v11[v61 + 40], &v81, 0) < 0 )
        {
          USBPORT_SetUSBDError(a1, v81);
          break;
        }
        *(_QWORD *)(v7 + 24LL * v25 + 32) = &v11[v61 + 40];
        v62 = *(_QWORD *)&v11[v61 + 64];
        if ( v62 != 235802126 )
        {
          v63 = USBPORT_EndpointFromHandle(v62);
          v64 = *(_DWORD *)(v63 + 444);
          if ( v64 )
          {
            v65 = v64 - 1;
            if ( !v65 )
            {
              v69 = 0x10000;
              goto LABEL_71;
            }
            v66 = v65 - 1;
            if ( !v66 )
              goto LABEL_69;
            if ( v66 == 1 )
            {
              if ( *(_DWORD *)(v63 + 432) == 2 )
              {
                if ( *(_BYTE *)(v7 + 24LL * v25 + 27) > 6u )
                  *(_BYTE *)(v7 + 24LL * v25 + 27) = 6;
              }
              else
              {
                *(_BYTE *)(v7 + 24LL * v25 + 27) = *(_BYTE *)(v63 + 430);
              }
LABEL_69:
              v69 = 0x400000;
LABEL_71:
              *(_DWORD *)(v7 + 24LL * v25 + 40) = v69;
              *(_DWORD *)(v63 + 320) = v69;
            }
          }
          else
          {
            v70 = *(unsigned __int16 *)(v63 + 428);
            if ( *(_DWORD *)(v63 + 432) == 2 )
              v71 = v70 << 10;
            else
              v71 = v70 << 8;
            *(_DWORD *)(v7 + 24LL * v25 + 40) = v71;
            *(_DWORD *)(v63 + 320) = v71;
          }
        }
        v50 = a2;
        ++v25;
        continue;
      }
    }
  }
LABEL_78:
  v24 = a2;
LABEL_79:
  v72 = a3[8];
  if ( *(_QWORD *)(v72 + 40) )
  {
    v73 = _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 24), 0xFFFFFFFF);
    v74 = *(_DWORD *)(v72 + 32);
    v75 = *(_QWORD *)(v72 + 40);
    v76 = 32LL * ((v73 - 1) & v74);
    *(_DWORD *)(v76 + v75) = 1682327919;
    *(_QWORD *)(v76 + v75 + 8) = *(unsigned __int8 *)(v7 + 2);
    *(_QWORD *)(v76 + v75 + 16) = *(unsigned __int8 *)(v7 + 3);
    *(_QWORD *)(v76 + v75 + 24) = v81;
  }
  if ( v81 < 0 )
  {
    if ( v11 )
    {
      if ( v82 )
      {
        v77 = (ULONG_PTR)(v11 + 40);
        v78 = v82;
        do
        {
          USBPORT_ClosePipe(v24, a3, v77);
          v77 += 48LL;
          --v78;
        }
        while ( v78 );
        v11 = v84;
      }
      if ( v89 )
        ExFreePoolWithTag(v11, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v7 + 8) = v11;
    *a6 = (ULONG_PTR)v11;
    *(_WORD *)v7 = v80;
  }
  return (unsigned int)v81;
}
