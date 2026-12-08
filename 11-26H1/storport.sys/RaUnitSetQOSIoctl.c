/*
 * XREFs of RaUnitSetQOSIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterEnableQosWaitTimeoutCheck
 *     RaidIsUnitControlSupported
 *     RaidUnitDisableWaitCheckTimer
 *     StorEnableSortedEventQueue
 *     StorpTelemetryMarkUnitResponsive
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitSetQOSIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v3; // r15
  int v5; // r14d
  int v7; // ebx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  _BYTE *v10; // rax
  char v11; // al
  unsigned int *v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rax
  __int16 v15; // cx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  unsigned __int16 v23; // dx
  unsigned int v24; // ecx
  __int64 v25; // rax
  __int16 v26; // cx
  _DWORD *v27; // rcx
  __int64 v28; // rcx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  int v31; // r8d
  unsigned int v32; // edx
  unsigned int v33; // edx
  __int64 v34; // rax
  bool v35; // zf
  unsigned __int64 v36; // rcx
  __int64 v37; // rdx
  int *v38; // rax
  const EVENT_DESCRIPTOR *v39; // rdx
  __int64 v40; // rdx
  _BYTE *v41; // r9
  unsigned __int8 v42; // si
  char v43; // r11
  char v44; // di
  char v45; // r10
  char v46; // r15
  char *v47; // r15
  __int64 v48; // rax
  unsigned __int64 v49; // r12
  __int64 v50; // r8
  int v51; // ecx
  char v52; // r12
  char v53; // cl
  char v54; // al
  char v55; // r8
  char *v56; // r10
  unsigned int v57; // eax
  __int64 v59; // [rsp+20h] [rbp-89h]
  __int64 v60; // [rsp+28h] [rbp-81h]
  __int64 v61; // [rsp+30h] [rbp-79h]
  __int64 v62; // [rsp+38h] [rbp-71h]
  __int64 v63; // [rsp+40h] [rbp-69h]
  __int64 v64; // [rsp+48h] [rbp-61h]
  char v65; // [rsp+70h] [rbp-39h]
  char v66; // [rsp+71h] [rbp-38h]
  int v67; // [rsp+74h] [rbp-35h]
  unsigned int v68; // [rsp+78h] [rbp-31h]
  __int128 v69; // [rsp+80h] [rbp-29h] BYREF
  __int128 v70; // [rsp+90h] [rbp-19h]
  __int128 v71; // [rsp+A0h] [rbp-9h]
  __int64 v72; // [rsp+B0h] [rbp+7h]
  GUID Guid; // [rsp+B8h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a2 + 24);
  v72 = 0LL;
  v5 = 0;
  v7 = 0;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  if ( *(_DWORD *)(a1 + 1036) || *(_DWORD *)(a1 + 1044) || *(_DWORD *)(a1 + 1040) || (*(_BYTE *)(a1 + 506) & 1) != 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_108;
    }
    v9 = 41;
    goto LABEL_107;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 112LL) & 2) != 0 && !RaidIsUnitControlSupported(a1, 31) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_108;
    }
    v9 = 42;
LABEL_107:
    WPP_SF_q(v8->Logger, v9, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
LABEL_108:
    v7 = -1073741637;
    goto LABEL_109;
  }
  v10 = *(_BYTE **)(a1 + 112);
  if ( v10 )
  {
    v11 = *v10 & 0x1F;
    if ( v11 )
    {
      if ( v11 != 20 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_108;
        }
        v9 = 43;
        goto LABEL_107;
      }
    }
  }
  if ( *(_DWORD *)(v2 + 16) < 0x24u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x2Cu, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
    }
    v7 = -1073741820;
    goto LABEL_109;
  }
  if ( *(_DWORD *)v3 != 36 || *(_DWORD *)(v3 + 4) != 36 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v23 = 45;
    goto LABEL_101;
  }
  if ( !*(_BYTE *)(v3 + 8) )
  {
    if ( *(_BYTE *)(a1 + 3368) )
    {
      v12 = *(unsigned int **)(a1 + 560);
      v13 = *v12 & 0xFFFFFFFD;
      *v12 = v13;
      if ( (v13 & 4) == 0 )
      {
        *v12 = v13 & 0xFFFFFFFE;
      }
      v14 = *(_QWORD *)(a1 + 24);
      *(_BYTE *)(a1 + 3368) = 0;
      *(_QWORD *)(a1 + 3380) = 0LL;
      *(_QWORD *)(a1 + 3388) = 0LL;
      *(_DWORD *)(a1 + 3376) = 0;
      *(_QWORD *)(a1 + 3408) = -1LL;
      if ( (*(_BYTE *)(v14 + 112) & 2) == 0 )
      {
        goto LABEL_43;
      }
      BYTE12(v69) = 0;
      LODWORD(v69) = 56;
      *(_QWORD *)((char *)&v69 + 4) = 56LL;
      if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
      {
        HIDWORD(v71) = 4;
        WORD4(v71) = 1;
        v15 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
        LOWORD(v72) = *(_WORD *)(a1 + 104);
        BYTE2(v72) = *(_BYTE *)(a1 + 106);
        WORD5(v71) = v15;
      }
      v16 = *(_DWORD **)(a1 + 24);
      if ( *v16 == 1094997074 )
      {
        v17 = (__int64)(v16 + 94);
      }
      else
      {
        v17 = *v16 == 1314275652 ? (__int64)(v16 + 42) : 0LL;
      }
      v7 = RaCallMiniportUnitControl(v17, 31LL, (__int64)&v69);
      if ( v7 >= 0 )
      {
LABEL_43:
        if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
        {
          if ( (byte_1401784B4 & 4) != 0 )
          {
            v18 = *(_DWORD *)(a1 + 104);
            McTemplateK0zqjuuujsssq_EtwWriteTransfer(
              v18 >> 8,
              &EventUnitResponsive,
              a1 + 242,
              *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4784LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
              *(_QWORD *)(a1 + 24) + 5128LL,
              v18,
              SBYTE1(v18),
              SBYTE2(v18),
              a1 + 2104,
              (const char *)(a1 + 168),
              (const char *)(a1 + 177),
              (const char *)(a1 + 242),
              3);
          }
          StorpTelemetryMarkUnitResponsive(a1);
          *(_BYTE *)(a1 + 506) &= ~2u;
        }
        RaidUnitDisableWaitCheckTimer(a1);
        *(_BYTE *)(a1 + 3396) = 1;
        v7 = 0;
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
    }
    goto LABEL_109;
  }
  v19 = *(_DWORD *)(v3 + 20);
  if ( v19 < 0x3E8 || v19 != 1000 * (v19 / 0x3E8) )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v23 = 47;
    goto LABEL_101;
  }
  v20 = *(_DWORD *)(v3 + 24);
  if ( v20 < 0x3E8 || v20 != 1000 * (v20 / 0x3E8) )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v23 = 48;
    goto LABEL_101;
  }
  v21 = *(_DWORD *)(v3 + 16);
  if ( v21 != -1 && v21 != 500 * (v21 / 0x1F4) )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v23 = 49;
LABEL_101:
    WPP_SF_q(v22->Logger, v23, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
LABEL_102:
    v7 = -1073741811;
    goto LABEL_109;
  }
  v24 = *(_DWORD *)(v3 + 28);
  if ( v24 != -1 && v24 != 500 * (v24 / 0x1F4) )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v23 = 50;
    goto LABEL_101;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 112LL) & 2) == 0 )
  {
    goto LABEL_73;
  }
  BYTE12(v69) = 1;
  LODWORD(v69) = 56;
  *(_QWORD *)((char *)&v69 + 4) = 56LL;
  v70 = *(_OWORD *)(v3 + 12);
  *(_QWORD *)&v71 = *(_QWORD *)(v3 + 28);
  if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
  {
    v25 = *(_QWORD *)(a1 + 24);
    WORD4(v71) = 1;
    HIDWORD(v71) = 4;
    v26 = *(_WORD *)(v25 + 56);
    LOWORD(v72) = *(_WORD *)(a1 + 104);
    BYTE2(v72) = *(_BYTE *)(a1 + 106);
    WORD5(v71) = v26;
  }
  v27 = *(_DWORD **)(a1 + 24);
  if ( *v27 == 1094997074 )
  {
    v28 = (__int64)(v27 + 94);
  }
  else
  {
    v28 = *v27 == 1314275652 ? (__int64)(v27 + 42) : 0LL;
  }
  v7 = RaCallMiniportUnitControl(v28, 31LL, (__int64)&v69);
  if ( v7 >= 0 )
  {
LABEL_73:
    *(_DWORD *)(a1 + 3372) = *(_DWORD *)(v3 + 12);
    *(_DWORD *)(a1 + 3384) = *(_DWORD *)(v3 + 20) / 0x3E8u;
    v29 = *(_DWORD *)(v3 + 16);
    if ( v29 == -1 )
    {
      v30 = -1;
    }
    else
    {
      v30 = v29 / 0x1F4;
    }
    *(_DWORD *)(a1 + 3392) = v30;
    *(_DWORD *)(a1 + 3388) = *(_DWORD *)(v3 + 24) / 0x3E8u;
    v31 = *(_DWORD *)(v3 + 32);
    *(_DWORD *)(a1 + 3380) = v31;
    v32 = *(_DWORD *)(v3 + 28);
    if ( v32 == -1 )
    {
      v33 = -1;
    }
    else
    {
      v33 = v32 / 0x1F4;
    }
    *(_DWORD *)(a1 + 3376) = v33;
    if ( v30 == -1 && !v31 && v33 == -1 )
    {
      RaidUnitDisableWaitCheckTimer(a1);
    }
    else if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3400), 1, 0) )
    {
      RaidAdapterEnableQosWaitTimeoutCheck(*(_QWORD *)(a1 + 24));
    }
    v34 = 10000000
        * (*(_DWORD *)(a1 + 3384) + 1 + ((unsigned int)(*(_DWORD *)(a1 + 3376) + *(_DWORD *)(a1 + 3392)) >> 1));
    if ( (unsigned int)v34 > 0x11E1A300 )
    {
      v34 = 300000000LL;
    }
    *(_QWORD *)(a1 + 3408) = v34;
    if ( !*(_BYTE *)(a1 + 3368) )
    {
      StorEnableSortedEventQueue(*(int **)(a1 + 560), 1);
      *(_BYTE *)(a1 + 3368) = 1;
      *(_BYTE *)(a1 + 3396) = 1;
    }
  }
LABEL_109:
  v35 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v35 )
  {
    goto LABEL_175;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v37 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v37 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_175;
    }
    v39 = &EventNonReadWriteRequestComplete;
    goto LABEL_174;
  }
  if ( *(_BYTE *)v37 != 15 )
  {
    if ( *(_BYTE *)v37 != 27 )
    {
      goto LABEL_175;
    }
    if ( *(_BYTE *)(v37 + 1) == 7 && !*(_DWORD *)(v37 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v38 = *(int **)(a2 + 56);
        if ( v38 )
        {
          v5 = *v38;
        }
        LODWORD(v60) = *(_DWORD *)(a2 + 48);
        LODWORD(v59) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v36, v37, &Guid, a2, v59, v60);
      }
      goto LABEL_175;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_175;
    }
    v39 = &EventPnpRequestComplete;
LABEL_174:
    LODWORD(v59) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v36, v39, &Guid, a2, v59);
    goto LABEL_175;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_175;
  }
  v40 = *(_QWORD *)(v37 + 8);
  v41 = 0LL;
  v65 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  if ( *(_BYTE *)(v40 + 2) != 40 )
  {
    v53 = *(_BYTE *)(v40 + 72);
    v41 = *(_BYTE **)(v40 + 32);
    v42 = *(_BYTE *)(v40 + 11);
    v52 = *(_BYTE *)(v40 + 4);
    if ( *(_BYTE *)(v40 + 2) )
    {
      goto LABEL_175;
    }
LABEL_149:
    LOBYTE(v36) = v53 - 8;
    if ( (v36 & 0x5D) != 0 )
    {
      goto LABEL_175;
    }
    if ( *(_BYTE *)(v40 + 3) == 1 || !v41 || !v42 )
    {
      goto LABEL_168;
    }
    v54 = *v41 & 0x7F;
    if ( v54 == 114 || v54 == 115 )
    {
      v36 = (unsigned __int64)&v41[v42];
      v55 = 0;
      if ( (unsigned __int64)(v41 + 8) > v36 )
      {
        goto LABEL_166;
      }
      v44 = v41[2];
      v43 = v41[1] & 0xF;
      v45 = v41[3];
    }
    else
    {
      v36 = (unsigned __int64)&v41[v42];
      v55 = 0;
      if ( (unsigned __int64)(v41 + 8) > v36 )
      {
        goto LABEL_166;
      }
      v56 = v41 + 13;
      v43 = v41[2] & 0xF;
      v57 = v42;
      if ( (unsigned int)(unsigned __int8)v41[7] + 8 <= v42 )
      {
        v57 = (unsigned __int8)v41[7] + 8;
      }
      v36 = (unsigned __int64)&v41[v57];
      if ( (unsigned __int64)v56 <= v36 )
      {
        v44 = v41[12];
      }
      if ( (unsigned __int64)(v41 + 14) > v36 )
      {
        v45 = 0;
      }
      else
      {
        v45 = *v56;
      }
    }
    v55 = 1;
LABEL_166:
    if ( v55 )
    {
      v46 = 1;
    }
LABEL_168:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v46 )
      {
        v45 = 0;
        v44 = 0;
        v43 = 0;
      }
      LOBYTE(v64) = v45;
      LOBYTE(v63) = v44;
      LOBYTE(v62) = v43;
      LOBYTE(v61) = v52;
      LOBYTE(v60) = *(_BYTE *)(v40 + 3);
      LODWORD(v59) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v36, v40, &Guid, a2, v59, v60, v61, v62, v63, v64, a2);
    }
    goto LABEL_175;
  }
  v47 = 0LL;
  v66 = 0;
  if ( !*(_DWORD *)(v40 + 20) )
  {
    v48 = 0LL;
    v67 = 0;
    v68 = *(_DWORD *)(v40 + 56);
    if ( v68 )
    {
      do
      {
        v36 = *(unsigned int *)(v40 + 4 * v48 + 120);
        if ( (unsigned int)v36 >= 0x80 )
        {
          v49 = *(unsigned int *)(v40 + 16);
          if ( (unsigned int)v36 < (unsigned int)v49 )
          {
            v50 = (unsigned int)v36;
            v51 = *(_DWORD *)(v40 + v36) - 64;
            if ( v51 )
            {
              v36 = (unsigned int)(v51 - 1);
              if ( (_DWORD)v36 )
              {
                if ( (_DWORD)v36 == 1 )
                {
                  v36 = v50 + 40;
                  if ( v50 + 40 <= v49 )
                  {
                    if ( *(_DWORD *)(v40 + v50 + 12) )
                    {
                      v47 = (char *)(v50 + v40 + 32);
                    }
                    v41 = *(_BYTE **)(v40 + v50 + 24);
LABEL_134:
                    v52 = *(_BYTE *)(v40 + v50 + 8);
                    v42 = *(_BYTE *)(v40 + v50 + 9);
                    goto LABEL_143;
                  }
                }
              }
              else
              {
                v36 = v50 + 56;
                if ( v50 + 56 <= v49 )
                {
                  v66 = 1;
                  if ( *(_BYTE *)(v40 + v50 + 10) )
                  {
                    v47 = (char *)(v50 + v40 + 24);
                  }
                  v41 = *(_BYTE **)(v40 + v50 + 16);
                  v42 = *(_BYTE *)(v40 + v50 + 9);
                  v65 = *(_BYTE *)(v40 + v50 + 8);
                }
              }
            }
            else
            {
              v36 = v50 + 40;
              if ( v50 + 40 <= v49 )
              {
                if ( *(_BYTE *)(v40 + v50 + 10) )
                {
                  v47 = (char *)(v50 + v40 + 24);
                }
                v41 = *(_BYTE **)(v40 + v50 + 16);
                goto LABEL_134;
              }
            }
            if ( v66 )
            {
              break;
            }
          }
        }
        v48 = (unsigned int)(v67 + 1);
        v67 = v48;
      }
      while ( (unsigned int)v48 < v68 );
      v52 = v65;
LABEL_143:
      if ( v47 )
      {
        v53 = *v47;
        v46 = 0;
        goto LABEL_149;
      }
    }
  }
LABEL_175:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v7;
}
