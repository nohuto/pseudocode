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

__int64 __fastcall RaUnitSetQOSIoctl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // r15
  int v6; // r14d
  int v8; // ebx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  _BYTE *v11; // rax
  char v12; // al
  unsigned int *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rax
  __int16 v16; // cx
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  unsigned __int16 v24; // dx
  unsigned int v25; // ecx
  __int64 v26; // rax
  __int16 v27; // cx
  _DWORD *v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  int v32; // r8d
  unsigned int v33; // edx
  unsigned int v34; // edx
  __int64 v35; // rax
  bool v36; // zf
  unsigned __int64 v37; // rcx
  __int64 v38; // rdx
  int *v39; // rax
  const EVENT_DESCRIPTOR *v40; // rdx
  __int64 v41; // rdx
  _BYTE *v42; // r9
  unsigned __int8 v43; // si
  char v44; // r11
  char v45; // di
  char v46; // r10
  char v47; // r15
  char *v48; // r15
  __int64 v49; // rax
  unsigned __int64 v50; // r12
  __int64 v51; // r8
  int v52; // ecx
  char v53; // r12
  char v54; // cl
  char v55; // al
  char v56; // r8
  char *v57; // r10
  unsigned int v58; // eax
  __int64 v60; // [rsp+20h] [rbp-89h]
  __int64 v61; // [rsp+28h] [rbp-81h]
  __int64 v62; // [rsp+30h] [rbp-79h]
  __int64 v63; // [rsp+38h] [rbp-71h]
  __int64 v64; // [rsp+40h] [rbp-69h]
  __int64 v65; // [rsp+48h] [rbp-61h]
  char v66; // [rsp+70h] [rbp-39h]
  char v67; // [rsp+71h] [rbp-38h]
  int v68; // [rsp+74h] [rbp-35h]
  unsigned int v69; // [rsp+78h] [rbp-31h]
  __int128 v70; // [rsp+80h] [rbp-29h] BYREF
  __int128 v71; // [rsp+90h] [rbp-19h]
  __int128 v72; // [rsp+A0h] [rbp-9h]
  __int64 v73; // [rsp+B0h] [rbp+7h]
  GUID Guid; // [rsp+B8h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a2 + 24);
  v73 = 0LL;
  v6 = 0;
  v8 = 0;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  if ( *(_DWORD *)(a1 + 1036) || *(_DWORD *)(a1 + 1044) || *(_DWORD *)(a1 + 1040) || (*(_BYTE *)(a1 + 506) & 1) != 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_108;
    }
    v10 = 41;
    goto LABEL_107;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 112LL) & 2) != 0 && !RaidIsUnitControlSupported(a1, 31) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_108;
    }
    v10 = 42;
LABEL_107:
    WPP_SF_q(v9->Logger, v10, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
LABEL_108:
    v8 = -1073741637;
    goto LABEL_109;
  }
  v11 = *(_BYTE **)(a1 + 112);
  if ( v11 )
  {
    v12 = *v11 & 0x1F;
    if ( v12 )
    {
      if ( v12 != 20 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_108;
        }
        v10 = 43;
        goto LABEL_107;
      }
    }
  }
  if ( *(_DWORD *)(v3 + 16) < 0x24u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x2Cu, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
    }
    v8 = -1073741820;
    goto LABEL_109;
  }
  if ( *(_DWORD *)v4 != 36 || *(_DWORD *)(v4 + 4) != 36 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v24 = 45;
    goto LABEL_101;
  }
  if ( !*(_BYTE *)(v4 + 8) )
  {
    if ( *(_BYTE *)(a1 + 3368) )
    {
      v13 = *(unsigned int **)(a1 + 560);
      v14 = *v13 & 0xFFFFFFFD;
      *v13 = v14;
      if ( (v14 & 4) == 0 )
      {
        *v13 = v14 & 0xFFFFFFFE;
      }
      v15 = *(_QWORD *)(a1 + 24);
      *(_BYTE *)(a1 + 3368) = 0;
      *(_QWORD *)(a1 + 3380) = 0LL;
      *(_QWORD *)(a1 + 3388) = 0LL;
      *(_DWORD *)(a1 + 3376) = 0;
      *(_QWORD *)(a1 + 3408) = -1LL;
      if ( (*(_BYTE *)(v15 + 112) & 2) == 0 )
      {
        goto LABEL_43;
      }
      BYTE12(v70) = 0;
      LODWORD(v70) = 56;
      *(_QWORD *)((char *)&v70 + 4) = 56LL;
      if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
      {
        HIDWORD(v72) = 4;
        WORD4(v72) = 1;
        v16 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
        LOWORD(v73) = *(_WORD *)(a1 + 104);
        BYTE2(v73) = *(_BYTE *)(a1 + 106);
        WORD5(v72) = v16;
      }
      v17 = *(_DWORD **)(a1 + 24);
      if ( *v17 == 1094997074 )
      {
        v18 = (__int64)(v17 + 94);
      }
      else
      {
        v18 = *v17 == 1314275652 ? (__int64)(v17 + 42) : 0LL;
      }
      v8 = RaCallMiniportUnitControl(v18, 31LL, (__int64)&v70);
      if ( v8 >= 0 )
      {
LABEL_43:
        if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
        {
          if ( (byte_1401784B4 & 4) != 0 )
          {
            v19 = *(_DWORD *)(a1 + 104);
            McTemplateK0zqjuuujsssq_EtwWriteTransfer(
              v19 >> 8,
              &EventUnitResponsive,
              a1 + 242,
              *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4784LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
              *(_QWORD *)(a1 + 24) + 5128LL,
              v19,
              SBYTE1(v19),
              SBYTE2(v19),
              a1 + 2104,
              (const char *)(a1 + 168),
              (const char *)(a1 + 177),
              (const char *)(a1 + 242),
              3);
          }
          StorpTelemetryMarkUnitResponsive(a1, a2, a3);
          *(_BYTE *)(a1 + 506) &= ~2u;
        }
        RaidUnitDisableWaitCheckTimer(a1);
        *(_BYTE *)(a1 + 3396) = 1;
        v8 = 0;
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
  v20 = *(_DWORD *)(v4 + 20);
  if ( v20 < 0x3E8 || v20 != 1000 * (v20 / 0x3E8) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v24 = 47;
    goto LABEL_101;
  }
  v21 = *(_DWORD *)(v4 + 24);
  if ( v21 < 0x3E8 || v21 != 1000 * (v21 / 0x3E8) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v24 = 48;
    goto LABEL_101;
  }
  v22 = *(_DWORD *)(v4 + 16);
  if ( v22 != -1 && v22 != 500 * (v22 / 0x1F4) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v24 = 49;
LABEL_101:
    WPP_SF_q(v23->Logger, v24, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
LABEL_102:
    v8 = -1073741811;
    goto LABEL_109;
  }
  v25 = *(_DWORD *)(v4 + 28);
  if ( v25 != -1 && v25 != 500 * (v25 / 0x1F4) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_102;
    }
    v24 = 50;
    goto LABEL_101;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 112LL) & 2) == 0 )
  {
    goto LABEL_73;
  }
  BYTE12(v70) = 1;
  LODWORD(v70) = 56;
  *(_QWORD *)((char *)&v70 + 4) = 56LL;
  v71 = *(_OWORD *)(v4 + 12);
  *(_QWORD *)&v72 = *(_QWORD *)(v4 + 28);
  if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
  {
    v26 = *(_QWORD *)(a1 + 24);
    WORD4(v72) = 1;
    HIDWORD(v72) = 4;
    v27 = *(_WORD *)(v26 + 56);
    LOWORD(v73) = *(_WORD *)(a1 + 104);
    BYTE2(v73) = *(_BYTE *)(a1 + 106);
    WORD5(v72) = v27;
  }
  v28 = *(_DWORD **)(a1 + 24);
  if ( *v28 == 1094997074 )
  {
    v29 = (__int64)(v28 + 94);
  }
  else
  {
    v29 = *v28 == 1314275652 ? (__int64)(v28 + 42) : 0LL;
  }
  v8 = RaCallMiniportUnitControl(v29, 31LL, (__int64)&v70);
  if ( v8 >= 0 )
  {
LABEL_73:
    *(_DWORD *)(a1 + 3372) = *(_DWORD *)(v4 + 12);
    *(_DWORD *)(a1 + 3384) = *(_DWORD *)(v4 + 20) / 0x3E8u;
    v30 = *(_DWORD *)(v4 + 16);
    if ( v30 == -1 )
    {
      v31 = -1;
    }
    else
    {
      v31 = v30 / 0x1F4;
    }
    *(_DWORD *)(a1 + 3392) = v31;
    *(_DWORD *)(a1 + 3388) = *(_DWORD *)(v4 + 24) / 0x3E8u;
    v32 = *(_DWORD *)(v4 + 32);
    *(_DWORD *)(a1 + 3380) = v32;
    v33 = *(_DWORD *)(v4 + 28);
    if ( v33 == -1 )
    {
      v34 = -1;
    }
    else
    {
      v34 = v33 / 0x1F4;
    }
    *(_DWORD *)(a1 + 3376) = v34;
    if ( v31 == -1 && !v32 && v34 == -1 )
    {
      RaidUnitDisableWaitCheckTimer(a1);
    }
    else if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3400), 1, 0) )
    {
      RaidAdapterEnableQosWaitTimeoutCheck(*(_QWORD *)(a1 + 24));
    }
    v35 = 10000000
        * (*(_DWORD *)(a1 + 3384) + 1 + ((unsigned int)(*(_DWORD *)(a1 + 3376) + *(_DWORD *)(a1 + 3392)) >> 1));
    if ( (unsigned int)v35 > 0x11E1A300 )
    {
      v35 = 300000000LL;
    }
    *(_QWORD *)(a1 + 3408) = v35;
    if ( !*(_BYTE *)(a1 + 3368) )
    {
      StorEnableSortedEventQueue(*(int **)(a1 + 560), 1);
      *(_BYTE *)(a1 + 3368) = 1;
      *(_BYTE *)(a1 + 3396) = 1;
    }
  }
LABEL_109:
  v36 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v36 )
  {
    goto LABEL_175;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v38 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v38 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_175;
    }
    v40 = &EventNonReadWriteRequestComplete;
    goto LABEL_174;
  }
  if ( *(_BYTE *)v38 != 15 )
  {
    if ( *(_BYTE *)v38 != 27 )
    {
      goto LABEL_175;
    }
    if ( *(_BYTE *)(v38 + 1) == 7 && !*(_DWORD *)(v38 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v39 = *(int **)(a2 + 56);
        if ( v39 )
        {
          v6 = *v39;
        }
        LODWORD(v61) = *(_DWORD *)(a2 + 48);
        LODWORD(v60) = v6;
        McTemplateK0pqd_EtwWriteTransfer(v37, v38, &Guid, a2, v60, v61);
      }
      goto LABEL_175;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_175;
    }
    v40 = &EventPnpRequestComplete;
LABEL_174:
    LODWORD(v60) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v37, v40, &Guid, a2, v60);
    goto LABEL_175;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_175;
  }
  v41 = *(_QWORD *)(v38 + 8);
  v42 = 0LL;
  v66 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  if ( *(_BYTE *)(v41 + 2) != 40 )
  {
    v54 = *(_BYTE *)(v41 + 72);
    v42 = *(_BYTE **)(v41 + 32);
    v43 = *(_BYTE *)(v41 + 11);
    v53 = *(_BYTE *)(v41 + 4);
    if ( *(_BYTE *)(v41 + 2) )
    {
      goto LABEL_175;
    }
LABEL_149:
    LOBYTE(v37) = v54 - 8;
    if ( (v37 & 0x5D) != 0 )
    {
      goto LABEL_175;
    }
    if ( *(_BYTE *)(v41 + 3) == 1 || !v42 || !v43 )
    {
      goto LABEL_168;
    }
    v55 = *v42 & 0x7F;
    if ( v55 == 114 || v55 == 115 )
    {
      v37 = (unsigned __int64)&v42[v43];
      v56 = 0;
      if ( (unsigned __int64)(v42 + 8) > v37 )
      {
        goto LABEL_166;
      }
      v45 = v42[2];
      v44 = v42[1] & 0xF;
      v46 = v42[3];
    }
    else
    {
      v37 = (unsigned __int64)&v42[v43];
      v56 = 0;
      if ( (unsigned __int64)(v42 + 8) > v37 )
      {
        goto LABEL_166;
      }
      v57 = v42 + 13;
      v44 = v42[2] & 0xF;
      v58 = v43;
      if ( (unsigned int)(unsigned __int8)v42[7] + 8 <= v43 )
      {
        v58 = (unsigned __int8)v42[7] + 8;
      }
      v37 = (unsigned __int64)&v42[v58];
      if ( (unsigned __int64)v57 <= v37 )
      {
        v45 = v42[12];
      }
      if ( (unsigned __int64)(v42 + 14) > v37 )
      {
        v46 = 0;
      }
      else
      {
        v46 = *v57;
      }
    }
    v56 = 1;
LABEL_166:
    if ( v56 )
    {
      v47 = 1;
    }
LABEL_168:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v47 )
      {
        v46 = 0;
        v45 = 0;
        v44 = 0;
      }
      LOBYTE(v65) = v46;
      LOBYTE(v64) = v45;
      LOBYTE(v63) = v44;
      LOBYTE(v62) = v53;
      LOBYTE(v61) = *(_BYTE *)(v41 + 3);
      LODWORD(v60) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v37, v41, &Guid, a2, v60, v61, v62, v63, v64, v65, a2);
    }
    goto LABEL_175;
  }
  v48 = 0LL;
  v67 = 0;
  if ( !*(_DWORD *)(v41 + 20) )
  {
    v49 = 0LL;
    v68 = 0;
    v69 = *(_DWORD *)(v41 + 56);
    if ( v69 )
    {
      do
      {
        v37 = *(unsigned int *)(v41 + 4 * v49 + 120);
        if ( (unsigned int)v37 >= 0x80 )
        {
          v50 = *(unsigned int *)(v41 + 16);
          if ( (unsigned int)v37 < (unsigned int)v50 )
          {
            v51 = (unsigned int)v37;
            v52 = *(_DWORD *)(v41 + v37) - 64;
            if ( v52 )
            {
              v37 = (unsigned int)(v52 - 1);
              if ( (_DWORD)v37 )
              {
                if ( (_DWORD)v37 == 1 )
                {
                  v37 = v51 + 40;
                  if ( v51 + 40 <= v50 )
                  {
                    if ( *(_DWORD *)(v41 + v51 + 12) )
                    {
                      v48 = (char *)(v51 + v41 + 32);
                    }
                    v42 = *(_BYTE **)(v41 + v51 + 24);
LABEL_134:
                    v53 = *(_BYTE *)(v41 + v51 + 8);
                    v43 = *(_BYTE *)(v41 + v51 + 9);
                    goto LABEL_143;
                  }
                }
              }
              else
              {
                v37 = v51 + 56;
                if ( v51 + 56 <= v50 )
                {
                  v67 = 1;
                  if ( *(_BYTE *)(v41 + v51 + 10) )
                  {
                    v48 = (char *)(v51 + v41 + 24);
                  }
                  v42 = *(_BYTE **)(v41 + v51 + 16);
                  v43 = *(_BYTE *)(v41 + v51 + 9);
                  v66 = *(_BYTE *)(v41 + v51 + 8);
                }
              }
            }
            else
            {
              v37 = v51 + 40;
              if ( v51 + 40 <= v50 )
              {
                if ( *(_BYTE *)(v41 + v51 + 10) )
                {
                  v48 = (char *)(v51 + v41 + 24);
                }
                v42 = *(_BYTE **)(v41 + v51 + 16);
                goto LABEL_134;
              }
            }
            if ( v67 )
            {
              break;
            }
          }
        }
        v49 = (unsigned int)(v68 + 1);
        v68 = v49;
      }
      while ( (unsigned int)v49 < v69 );
      v53 = v66;
LABEL_143:
      if ( v48 )
      {
        v54 = *v48;
        v47 = 0;
        goto LABEL_149;
      }
    }
  }
LABEL_175:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v8;
}
