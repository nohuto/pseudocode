/*
 * XREFs of WfpIndicateSendControl @ 0x1C00021D4
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     ShimIndicateDiscard @ 0x1C0002698 (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C00027A0 (DetermineDiscardLayerId.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpIndicateSendControl(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned __int16 v16; // si
  unsigned int v18; // r15d
  int **v19; // rax
  int v20; // ebx
  int v21; // ecx
  __int64 v22; // rax
  _QWORD *v23; // r8
  char v24; // al
  unsigned int **v25; // rax
  unsigned int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rax
  int v30; // r14d
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  int ProfileIdFromInterface; // eax
  int v38; // eax
  int v39; // eax
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  __int64 v41; // r8
  unsigned __int16 v42; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Context; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v45[2]; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+6Ch] [rbp-94h]
  _QWORD *v47; // [rsp+70h] [rbp-90h]
  _QWORD v48[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v49[74]; // [rsp+90h] [rbp-70h] BYREF
  int v50; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v51; // [rsp+2E8h] [rbp+1E8h]
  __int64 v52; // [rsp+2F0h] [rbp+1F0h]
  char v53; // [rsp+2FCh] [rbp+1FCh]
  int v54; // [rsp+300h] [rbp+200h]
  _QWORD v55[26]; // [rsp+310h] [rbp+210h] BYREF

  v44 = a12;
  v48[0] = a13;
  if ( !a2 )
    return 1LL;
  v16 = a1 == 2 ? 32 : 34;
  if ( (unsigned int)KfdIsLayerEmpty(v16) )
    return 1LL;
  v18 = 0;
  v50 = 4097;
  v51 = 0LL;
  v52 = 0LL;
  memset(v49, 0, sizeof(v49));
  HIDWORD(v49[5]) = a9;
  v19 = *(int ***)(a3 + 8);
  LODWORD(v49[0]) |= 0xC00u;
  v20 = LODWORD(v49[0]) | 0x8000;
  Context = v19;
  v21 = **v19;
  v49[14] = *(_QWORD *)a14;
  v22 = *(_QWORD *)(a14 + 48);
  LODWORD(v49[10]) = v21;
  LODWORD(v49[0]) |= 0x8000u;
  if ( v22 )
  {
    v20 |= 0x4000000u;
    v49[24] = v22;
    LODWORD(v49[0]) = v20;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v20 |= 0x20000u;
    LODWORD(v49[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v49[0]) = v20;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v20 |= 0x10000u;
    v49[16] = *(_QWORD *)(a14 + 16);
    v38 = *(_DWORD *)(a14 + 24);
    LODWORD(v49[0]) = v20;
    LODWORD(v49[17]) = v38;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v20 |= 0x800000u;
    v49[18] = *(_QWORD *)(a14 + 32);
    v39 = *(_DWORD *)(a14 + 40);
    LODWORD(v49[0]) = v20;
    LODWORD(v49[19]) = v39;
  }
  v46 = 13;
  if ( v16 == 32 )
  {
    v45[0] = 32;
    v47 = v55;
    memset(v55, 0, sizeof(v55));
    v23 = Context;
    v24 = *(_BYTE *)(a3 + 24);
    Context = 0LL;
    LOBYTE(v55[5]) = v24;
    LODWORD(v55[4]) = 1;
    v55[7] = v23 + 2;
    v25 = *(unsigned int ***)(a3 + 16);
    LODWORD(v55[6]) = 4;
    LODWORD(v55[1]) = _byteswap_ulong(**v25);
    LODWORD(v55[0]) = 3;
    LODWORD(v55[2]) = 3;
    LODWORD(v55[12]) = 3;
    v26 = *a5;
    LOWORD(v55[9]) = a7;
    LOWORD(v55[11]) = a8;
    LODWORD(v55[13]) = a10;
    LODWORD(v55[15]) = a11;
    LODWORD(v55[14]) = 3;
    LODWORD(v55[3]) = _byteswap_ulong(v26);
    LODWORD(v55[8]) = 2;
    LODWORD(v55[10]) = 2;
    v27 = *(_DWORD *)(v23[5] + 20LL);
    LODWORD(v55[16]) = 3;
    LODWORD(v55[17]) = v27;
    v28 = *(_DWORD *)(v23[5] + 24LL);
    v29 = *(_QWORD *)(a4 + 40);
    LODWORD(v55[21]) = a6 != 0;
    v30 = 0;
    LODWORD(v55[18]) = 3;
    LODWORD(v55[19]) = v28;
    LODWORD(v55[20]) = 3;
    if ( *(_DWORD *)(v29 + 20) == 131 )
    {
      if ( v44 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a4,
                                               a3,
                                               0,
                                               v44,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v30 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v41) = 1;
          IppResolveNeighbor(v44, 0LL, v41);
        }
        if ( !v30 && *(_DWORD *)(*(_QWORD *)(a4 + 40) + 24LL) == 14 )
          v30 = WfpQueryForSingleProfile();
        v20 = v49[0];
      }
    }
    else
    {
      v30 = *(_DWORD *)(a4 + 48);
    }
    LODWORD(v55[23]) = v30;
    LODWORD(v55[22]) = 3;
  }
  else
  {
    v45[0] = 34;
    v47 = v55;
    memset(v55, 0, sizeof(v55));
    LOBYTE(v55[5]) = *(_BYTE *)(a3 + 24);
    LODWORD(v55[4]) = 1;
    v55[7] = (char *)Context + 16;
    v34 = *(__int64 **)(a3 + 16);
    LODWORD(v55[6]) = 4;
    v35 = *v34;
    LODWORD(v55[0]) = 11;
    LODWORD(v55[2]) = 11;
    v55[3] = a5;
    LOWORD(v55[9]) = a7;
    v55[1] = v35;
    LOWORD(v55[11]) = a8;
    LODWORD(v55[13]) = a10;
    LODWORD(v55[8]) = 2;
    LODWORD(v55[10]) = 2;
    LODWORD(v55[15]) = a11;
    LODWORD(v55[12]) = 3;
    LODWORD(v55[14]) = 3;
    LODWORD(v55[17]) = *(_DWORD *)(*((_QWORD *)Context + 5) + 20LL);
    LODWORD(v55[16]) = 3;
    LODWORD(v35) = *(_DWORD *)(*((_QWORD *)Context + 5) + 24LL);
    LODWORD(v55[21]) = a6 != 0;
    LODWORD(v55[19]) = v35;
    LODWORD(v55[18]) = 3;
    LODWORD(v55[20]) = 3;
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(a4, v36, a3, v44, 0LL);
    LODWORD(v55[22]) = 3;
    v20 = v49[0];
    LODWORD(v55[23]) = ProfileIdFromInterface;
  }
  LODWORD(v55[24]) = 4;
  v55[25] = a4 + 72;
  if ( *(_DWORD *)(a3 + 24) == 1 )
  {
    HIDWORD(v49[0]) |= 1u;
    LODWORD(v49[0]) = v20 | 0x40;
  }
  v31 = v48[0];
  v32 = KfdClassify(v16, v45, v49, v48[0], 0LL, &v50);
  if ( v32 )
  {
    WfpReportSysErrorAsNtStatus(v33, (int)"KfdClassify", v32);
  }
  else
  {
    if ( v50 != 4097 )
      return 1;
    if ( shimDebug )
      __debugbreak();
    if ( (v53 & 1) != 0 )
      return 2;
    v18 = 0;
  }
  v48[1] = v52;
  v48[0] = 2LL;
  DetermineDiscardLayerId(v16, &v42);
  ShimIndicateDiscard(v16, v42, (unsigned int)v45, (unsigned int)v49, v31, (__int64)v48, v54, (__int64)&v44, 0LL, 0LL);
  return v18;
}
