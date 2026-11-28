/*
 * XREFs of USBPORT_OpenEndpoint @ 0x18001E2CC
 * Callers:
 *     USBPORT_InternalOpenInterface @ 0x180023D9C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x18003AA30 (USBPORT_InitRootHubDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_DereferenceTt @ 0x18000D00C (USBPORT_DereferenceTt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_ReferenceEndpoint @ 0x18001D020 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18001ED60 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x18001EE20 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     MPf_DbgFreeEndpoint @ 0x18001EF18 (MPf_DbgFreeEndpoint.c)
 *     MPx_FreeBandwidth @ 0x18001F0D4 (MPx_FreeBandwidth.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x18001F17C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     MPx_OpenEndpoint @ 0x18001F1C4 (MPx_OpenEndpoint.c)
 *     MPx_AllocateBandwidth @ 0x180020070 (MPx_AllocateBandwidth.c)
 *     USBPORT_OpenEndpointRefList @ 0x180020164 (USBPORT_OpenEndpointRefList.c)
 *     USBPORT_DoesEndpointRequireClearTtBufferRequestOnTransferCancel @ 0x1800201CC (USBPORT_DoesEndpointRequireClearTtBufferRequestOnTransferCancel.c)
 *     MPx_InitializeHsbEndpoint @ 0x180020260 (MPx_InitializeHsbEndpoint.c)
 *     USBPORT_AddPipeHandle @ 0x180020338 (USBPORT_AddPipeHandle.c)
 *     USBPORT_CloseEndpointRefList @ 0x1800283CC (USBPORT_CloseEndpointRefList.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x180028590 (USBPORT_HalAllocateCommonBuffer.c)
 *     MPf_QueryEndpointRequirements @ 0x180028E9C (MPf_QueryEndpointRequirements.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x18003A570 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_ReferenceTt @ 0x18003E660 (USBPORT_ReferenceTt.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x180042C1C (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

__int64 __fastcall USBPORT_OpenEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3, int *a4, char a5)
{
  ULONG_PTR v9; // r12
  __int64 v10; // r8
  __int64 v11; // rdx
  _DWORD *v12; // r9
  ULONG_PTR v13; // rbx
  signed __int32 v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int64 Pool2; // rax
  ULONG_PTR v18; // rdi
  unsigned int v19; // r15d
  int v20; // esi
  __int64 v21; // rdx
  ULONG_PTR v22; // rbx
  __int64 v23; // rdx
  int *v24; // rcx
  __int16 v25; // dx
  unsigned __int16 v26; // dx
  __int16 v27; // r8
  char v28; // al
  int v29; // edx
  int v30; // r9d
  char v31; // cl
  unsigned __int8 v32; // dl
  unsigned __int8 v33; // cl
  char v34; // al
  int v35; // edi
  __int64 v36; // rdx
  void *v37; // rcx
  void *v38; // rcx
  int *v39; // rcx
  bool v41; // zf
  unsigned int v42; // eax
  __int64 CommonBuffer; // rcx
  int v44; // edi
  unsigned int v45; // edx
  __int64 v46; // r8
  __int64 v47; // r9
  int *v48; // rcx
  PKSPIN_LOCK *v49; // rbx
  __int64 v50; // rax
  _QWORD *v51; // rax
  _QWORD *v52; // rax
  signed __int32 v53; // eax
  unsigned int v54; // r8d
  __int64 v55; // rdx
  __int64 v56; // r8
  __int16 v57; // cx
  __int16 v58; // dx
  char v59; // dl
  char v60; // cl
  char v61; // cl
  char v62; // dl
  char v63; // cl
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  signed __int32 v67; // eax
  unsigned int v68; // edx
  __int64 v69; // rcx
  __int64 v70; // rdx
  char Bandwidth; // [rsp+88h] [rbp+10h]
  __int64 v73; // [rsp+90h] [rbp+18h] BYREF

  Bandwidth = 0;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x48766544u);
  v9 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v9, *(_DWORD *)v9, 0x4F444648u);
  v11 = *(_QWORD *)(a2 + 64);
  v12 = (_DWORD *)(v9 + 4584);
  v13 = v9 + 1096;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
    v15 = *(_DWORD *)(v11 + 32);
    v16 = *(_QWORD *)(v11 + 40);
    v10 = 32LL * ((v14 - 1) & v15);
    *(_DWORD *)(v10 + v16) = 725971055;
    *(_QWORD *)(v10 + v16 + 8) = a3;
    *(_QWORD *)(v10 + v16 + 16) = (unsigned int)*v12;
    *(_QWORD *)(v10 + v16 + 24) = *(unsigned int *)(*(_QWORD *)v13 + 76LL);
  }
  if ( !*(_WORD *)(a3 + 8) )
  {
    v20 = 0;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
    *(_QWORD *)(a3 + 24) = 235802126LL;
    USBPORT_AddPipeHandle(a1, a3, v10, v12);
    return (unsigned int)v20;
  }
  if ( *v12 )
  {
    Pool2 = ExAllocatePool2(64LL, (unsigned int)*v12, 1885500277LL);
    v18 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 16) = 1346724712;
      *(_DWORD *)(Pool2 + 32) = 0;
      *(_DWORD *)(Pool2 + 96) = 0;
      v19 = 2;
      *(_DWORD *)(Pool2 + 704) = *(_DWORD *)(*(_QWORD *)v13 + 76LL);
      *(_DWORD *)(Pool2 + 88) = *(_DWORD *)(v9 + 4372);
      *(_QWORD *)(Pool2 + 664) = Pool2;
      *(_DWORD *)(Pool2 + 656) = 1718767685;
      *(_DWORD *)(Pool2 + 680) = 1348958022;
      if ( (*(_BYTE *)(a1 + 152) & 2) != 0 )
        *(_DWORD *)(Pool2 + 32) = 2;
      v20 = USBPORT_OpenEndpointRefList(a2, Pool2);
      if ( (v20 & 0xC0000000) == 0xC0000000 )
      {
        ExFreePoolWithTag((PVOID)v18, 0x70627375u);
        v35 = 0;
        v22 = 0LL;
        goto LABEL_57;
      }
      *(_QWORD *)(v18 + 40) = a2;
      v21 = *(_QWORD *)(a1 + 56);
      if ( v21 )
      {
        v20 = USBPORT_ReferenceTt(a2, v21, v18, 1414819941LL);
        v22 = v18;
        if ( (v20 & 0xC0000000) == 0xC0000000 )
        {
LABEL_125:
          v35 = 0;
LABEL_57:
          if ( v20 < 0 )
            goto LABEL_37;
LABEL_58:
          if ( (*(_DWORD *)(v22 + 32) & 2) != 0 )
          {
            if ( *(_DWORD *)(v22 + 444) == 3 && (USBPORT_Ev_Rh_IntrEp_Open(a2, v22) & 0xC0000000) == 0xC0000000 )
              v35 = -2147482880;
LABEL_73:
            v20 = USBPORT_SetUSBDError(0LL, v35);
            if ( a4 )
              *a4 = v35;
            if ( v20 >= 0 )
            {
              USBPORT_AssertSig(v22, *(_DWORD *)(v22 + 16), 0x50456368u);
              v20 = USBPORT_ReferenceEndpoint(a2, v22, (_QWORD *)(a3 + 24), a3, 1768968261);
              if ( v20 >= 0 )
              {
                USBPORT_AddPipeHandle(a1, a3, v46, v47);
                USBPORT_SetGlobalEndpointState(a2, v22, 1LL);
                _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
                USBPORT_SetGlobalEndpointState(a2, v22, 4LL);
                *(_DWORD *)(v22 + 628) = *(_DWORD *)(a3 + 4);
                *(_WORD *)(v22 + 632) = *(_WORD *)(a3 + 8);
                *(_BYTE *)(v22 + 634) = *(_BYTE *)(a3 + 10);
                USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, v22, &USBPORT_ETW_EVENT_ENDPOINT_OPEN);
                return (unsigned int)v20;
              }
            }
LABEL_37:
            if ( !v22 )
              return (unsigned int)v20;
            goto LABEL_38;
          }
          v41 = (*(_DWORD *)(v9 + 1320) & 0x400) == 0;
          v42 = 0;
          v73 = 0LL;
          if ( v41 )
          {
            MPf_QueryEndpointRequirements(v9, v22, &v73);
            v42 = v73;
          }
          if ( *(_DWORD *)(v22 + 444) == 1 || (unsigned int)(*(_DWORD *)(v22 + 444) - 2) < 2 )
          {
            v66 = *(_QWORD *)(a2 + 64);
            if ( *(_QWORD *)(v66 + 40) )
            {
              v67 = _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 24), 0xFFFFFFFF);
              v68 = *(_DWORD *)(v66 + 32);
              v69 = *(_QWORD *)(v66 + 40);
              v70 = 32LL * ((v67 - 1) & v68);
              *(_DWORD *)(v70 + v69) = 1417175373;
              *(_QWORD *)(v70 + v69 + 8) = v22;
              *(_QWORD *)(v70 + v69 + 16) = HIDWORD(v73);
              *(_QWORD *)(v70 + v69 + 24) = 0LL;
            }
            *(_DWORD *)(v22 + 476) = HIDWORD(v73);
            v42 = v73;
          }
          if ( v42 )
          {
            CommonBuffer = USBPORT_HalAllocateCommonBuffer(a2, v42);
            if ( CommonBuffer )
              goto LABEL_65;
            v42 = v73;
          }
          else
          {
            CommonBuffer = 0LL;
          }
          if ( v42 )
          {
            *(_QWORD *)(v22 + 416) = 0LL;
LABEL_72:
            v35 = USBPORT_MiniportStatus_TO_USBDStatus(v19);
            goto LABEL_73;
          }
LABEL_65:
          v44 = *(_DWORD *)(v9 + 1320);
          *(_QWORD *)(v22 + 416) = CommonBuffer;
          if ( CommonBuffer )
          {
            *(_QWORD *)(v22 + 456) = *(_QWORD *)(CommonBuffer + 48);
            *(_DWORD *)(v22 + 464) = *(_DWORD *)(CommonBuffer + 56);
            *(_DWORD *)(v22 + 468) = *(_DWORD *)(CommonBuffer + 24);
          }
          *(_DWORD *)(v22 + 80) = 5;
          *(_DWORD *)(v22 + 76) = 5;
          v19 = MPx_OpenEndpoint(v9, v22);
          v45 = *(_DWORD *)(v22 + 32) | 0x21;
          *(_DWORD *)(v22 + 32) = v45;
          if ( (*(_DWORD *)(v9 + 1320) & 0x800) != 0 )
            v45 = v45 & 0xFFFFFF9F | 0x40;
          if ( (v44 & 0x100) != 0 )
            v45 = v45 & 0xFFFFFFEE | 0x10;
          *(_DWORD *)(v22 + 32) = v45 | 4;
          goto LABEL_72;
        }
        v48 = *(int **)(a1 + 56);
        *(_QWORD *)(v18 + 64) = v48;
        USBPORT_AssertSig((ULONG_PTR)v48, *v48, 0x54546368u);
      }
      v20 = MPx_InitializeHsbEndpoint(v9, v18, *(_QWORD *)(v18 + 64));
      v22 = v18;
      if ( (v20 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_BYTE *)(v9 + 5776) )
        {
          v49 = (PKSPIN_LOCK *)(v18 + 24);
          if ( v18 != -24LL )
          {
            *v49 = 0LL;
            v50 = ExAllocatePool2(64LL, 40LL, 1885500277LL);
            if ( v50 )
              *v49 = (PKSPIN_LOCK)v50;
          }
          if ( !*v49 )
          {
            v22 = v18;
            v20 = -1073741670;
            if ( a4 )
              *a4 = -1073737728;
            goto LABEL_38;
          }
          KeInitializeSpinLock(*v49);
          v51 = *v49 + 3;
          v51[1] = v51;
          *v51 = v51;
          v52 = *v49 + 1;
          v52[1] = v52;
          *v52 = v52;
        }
        v23 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v23 + 40) )
        {
          v53 = _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 24), 0xFFFFFFFF);
          v54 = *(_DWORD *)(v23 + 32);
          v55 = *(_QWORD *)(v23 + 40);
          v56 = 32LL * ((v53 - 1) & v54);
          *(_DWORD *)(v56 + v55) = 728068207;
          *(_QWORD *)(v56 + v55 + 8) = a3;
          *(_QWORD *)(v56 + v55 + 16) = *(unsigned int *)(v9 + 4584);
          *(_QWORD *)(v56 + v55 + 24) = *(unsigned int *)(*(_QWORD *)(v9 + 1096) + 76LL);
        }
        *(_QWORD *)(v18 + 296) = v18 + 288;
        *(_QWORD *)(v18 + 288) = v18 + 288;
        *(_QWORD *)(v18 + 312) = v18 + 304;
        *(_QWORD *)(v18 + 304) = v18 + 304;
        *(_QWORD *)(v18 + 384) = v18 + 376;
        *(_QWORD *)(v18 + 376) = v18 + 376;
        *(_QWORD *)(v18 + 400) = v18 + 392;
        *(_QWORD *)(v18 + 392) = v18 + 392;
        KeInitializeEvent((PRKEVENT)(v18 + 104), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)(v18 + 128), NotificationEvent, 1u);
        *(_WORD *)(v18 + 424) = *(_WORD *)(a1 + 4);
        v24 = *(int **)(v18 + 64);
        if ( v24 )
        {
          USBPORT_AssertSig((ULONG_PTR)v24, *v24, 0x54546368u);
          v25 = *(_WORD *)(*(_QWORD *)(v18 + 64) + 8LL);
        }
        else
        {
          v25 = -1;
        }
        *(_WORD *)(v18 + 480) = v25;
        *(_WORD *)(v18 + 482) = *(_WORD *)(a1 + 6);
        v26 = *(_WORD *)(a3 + 8);
        if ( *(_WORD *)(a1 + 134) < 0x250u )
        {
          v57 = v26 & 0x7FF;
          *(_WORD *)(v18 + 488) = v26 & 0x7FF;
          v58 = (v26 >> 11) & 3;
          *(_BYTE *)(v18 + 486) = v58 + 1;
          v26 = v57 * (v58 + 1);
        }
        *(_WORD *)(v18 + 428) = v26;
        v27 = *(unsigned __int8 *)(a3 + 6);
        *(_WORD *)(v18 + 426) = v27;
        v28 = *(_BYTE *)(a3 + 7) & 3;
        switch ( v28 )
        {
          case 1:
            *(_DWORD *)(v18 + 444) = 0;
            v29 = 0;
            break;
          case 2:
            *(_DWORD *)(v18 + 444) = 2;
            v29 = 2;
            break;
          case 3:
            *(_DWORD *)(v18 + 444) = 3;
            v29 = 3;
            break;
          default:
            *(_DWORD *)(v18 + 444) = 1;
            v29 = 1;
            break;
        }
        v30 = *(_DWORD *)(a1 + 128);
        *(_DWORD *)(v18 + 432) = v30;
        switch ( v29 )
        {
          case 0:
            *(_DWORD *)(v18 + 476) = 0x1000000;
            goto LABEL_24;
          case 1:
            *(_DWORD *)(v18 + 476) = 4096;
            if ( v27 )
              *(_DWORD *)(v18 + 476) = 0x10000;
            goto LABEL_24;
          case 2:
            *(_DWORD *)(v18 + 476) = 0x10000;
            if ( (*(_BYTE *)(a3 + 7) & 8) == 0 )
            {
LABEL_24:
              *(_BYTE *)(v18 + 430) = 0;
              v22 = v18;
              if ( v29 == 3 )
              {
                v31 = *(_BYTE *)(a3 + 10);
                if ( v30 == 2 )
                {
                  v59 = v31 - 1;
                  if ( !v31 )
                    v59 = 0;
                  v60 = v59;
                  if ( (unsigned __int8)v59 > 5u )
                    v60 = 5;
                  v32 = 1 << v60;
                }
                else
                {
                  v32 = *(_BYTE *)(a3 + 10);
                }
                v33 = 32;
                *(_BYTE *)(v18 + 430) = 32;
                v34 = 32;
                if ( v32 && v32 < 0x20u )
                {
                  if ( v30 || v32 >= 8u )
                  {
                    if ( (v32 & 0x20) == 0 )
                    {
                      do
                      {
                        v34 = v33 >> 1;
                        v33 = v34;
                      }
                      while ( ((unsigned __int8)v34 & v32) == 0 );
                      *(_BYTE *)(v18 + 430) = v34;
                    }
                  }
                  else
                  {
                    *(_BYTE *)(v18 + 430) = 8;
                    v34 = 8;
                  }
                }
                *(_BYTE *)(v18 + 431) = v34;
              }
              v35 = 0;
              if ( !*(_DWORD *)(v22 + 444) )
              {
                if ( *(_DWORD *)(v22 + 432) == 2 )
                {
                  v61 = *(_BYTE *)(a3 + 10);
                  v62 = v61 - 1;
                  if ( !v61 )
                    v62 = 0;
                  v63 = v62;
                  if ( (unsigned __int8)v62 > 5u )
                    v63 = 5;
                  *(_BYTE *)(v22 + 430) = 1 << v63;
                }
                else
                {
                  *(_BYTE *)(v22 + 430) = 1;
                }
              }
              *(_DWORD *)(v22 + 448) = (unsigned __int8)~*(_BYTE *)(a3 + 6) >> 7;
              if ( (unsigned __int8)USBPORT_DoesEndpointRequireClearTtBufferRequestOnTransferCancel(a2, a1, v22) )
                *(_DWORD *)(v22 + 32) |= 0x1000u;
              Bandwidth = MPx_AllocateBandwidth(v9, v22);
              if ( !Bandwidth )
              {
                v36 = *(_QWORD *)(a2 + 64);
                if ( *(_QWORD *)(v36 + 40) )
                {
                  v64 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32);
                  v65 = *(_QWORD *)(v36 + 40);
                  v64 *= 32LL;
                  *(_DWORD *)(v64 + v65) = 1463971694;
                  *(_QWORD *)(v64 + v65 + 8) = v22;
                  *(_QWORD *)(v64 + v65 + 16) = 0LL;
                  *(_QWORD *)(v64 + v65 + 24) = 0LL;
                }
                v20 = -1073741823;
                if ( a4 )
                {
                  *a4 = -2147481856;
                  goto LABEL_37;
                }
LABEL_38:
                if ( *(_QWORD *)(v22 + 416) )
                {
                  USBPORT_HalFreeCommonBufferToFreeList(a2);
                  *(_QWORD *)(v22 + 416) = 0LL;
                }
                if ( Bandwidth )
                  MPx_FreeBandwidth(v9, v22);
                v37 = *(void **)(v22 + 496);
                if ( v37 )
                {
                  ExFreePoolWithTag(v37, 0x70627375u);
                  *(_QWORD *)(v22 + 496) = 0LL;
                }
                v38 = *(void **)(v22 + 24);
                if ( v38 )
                {
                  ExFreePoolWithTag(v38, 0x70627375u);
                  *(_QWORD *)(v22 + 24) = 0LL;
                }
                v39 = *(int **)(v22 + 64);
                if ( v39 )
                {
                  USBPORT_AssertSig((ULONG_PTR)v39, *v39, 0x54546368u);
                  USBPORT_DereferenceTt(a2, *(_QWORD *)(v22 + 64), v22, 0x54547065u);
                  *(_QWORD *)(v22 + 64) = 0LL;
                }
                MPf_DbgFreeEndpoint(v9, v22);
                USBPORT_CloseEndpointRefList(a2, v22);
                ExFreePoolWithTag((PVOID)v22, 0x70627375u);
                return (unsigned int)v20;
              }
              if ( a5 || !*(_DWORD *)(v22 + 444) )
                *(_DWORD *)(v22 + 472) |= 4u;
              goto LABEL_58;
            }
            break;
          default:
            *(_DWORD *)(v18 + 476) = 1024;
            if ( (*(_BYTE *)(a3 + 7) & 4) != 0 )
              *(_DWORD *)(v18 + 472) |= 0x10000u;
            if ( *(char *)(a3 + 7) >= 0 )
              goto LABEL_24;
            break;
        }
        *(_DWORD *)(v18 + 472) |= 0x20000u;
        goto LABEL_24;
      }
      goto LABEL_125;
    }
  }
  v20 = -1073741670;
  if ( a4 )
    *a4 = -1073737728;
  return (unsigned int)v20;
}
