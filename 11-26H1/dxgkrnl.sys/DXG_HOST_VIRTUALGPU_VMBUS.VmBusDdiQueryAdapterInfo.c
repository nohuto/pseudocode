/*
 * XREFs of ?VmBusDdiQueryAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?GetDriverCapsSizeFromDdiVersion@@YAII@Z
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?GetPhysicalAdapterCapsSizeFromDdiVersion@@YAII@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiQueryAdapterInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  const wchar_t *v3; // r9
  __int64 v4; // rbx
  __int64 v5; // r15
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v7; // rdx
  unsigned int v8; // r9d
  unsigned __int64 v9; // r8
  __int64 v10; // r12
  UINT v11; // esi
  unsigned int PhysicalAdapterCapsSizeFromDdiVersion; // eax
  unsigned int v13; // r9d
  int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  UINT DriverCapsSizeFromDdiVersion; // eax
  char v20; // r14
  __int64 v21; // r8
  unsigned int v22; // edx
  _DWORD *pOutputData; // rax
  _DWORD *v24; // rax
  _BYTE v26[24]; // [rsp+50h] [rbp-B0h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v27; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v28[144]; // [rsp+A0h] [rbp-60h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v26,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    v2 = 4642LL;
    v3 = L"The adapter is already closed by the guest";
LABEL_91:
    WdLogGlobalForLineNumber = v2;
    goto LABEL_92;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  if ( v4 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)v5);
    v7 = *((unsigned int *)a1 + 36);
    v8 = NumDifferentPhysicalAdapters;
    v9 = *(unsigned int *)(v4 + 28);
    if ( v7 - 39 < v9 )
    {
      WdLogSingleEntry1(2LL, v7);
      v2 = *((unsigned int *)a1 + 36);
      v3 = L"Invalid packet size: 0x%I64x";
      WdLogGlobalForLineNumber = 4652;
LABEL_92:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v3, v2, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_93;
    }
    v10 = *(unsigned int *)(v4 + 32);
    v11 = *(_DWORD *)(v4 + 32);
    if ( *(_DWORD *)(v4 + 24) == 1 )
    {
      DriverCapsSizeFromDdiVersion = GetDriverCapsSizeFromDdiVersion(*(_DWORD *)(v5 + 2392));
      v11 = DriverCapsSizeFromDdiVersion;
      if ( *(_DWORD *)(v4 + 28) || *(_DWORD *)(v4 + 32) > DriverCapsSizeFromDdiVersion )
      {
        WdLogSingleEntry0(2LL);
        v2 = 4670LL;
        v3 = L"Invalid buffer size for DXGKQAITYPE_DRIVERCAPS";
        goto LABEL_91;
      }
      goto LABEL_54;
    }
    if ( *(_DWORD *)(v4 + 24) != 10 )
    {
      switch ( *(_DWORD *)(v4 + 24) )
      {
        case 0xD:
          if ( (_DWORD)v9 != 4 || (_DWORD)v10 != 24 )
          {
            WdLogSingleEntry0(2LL);
            v2 = 4697LL;
            v3 = L"Invalid buffer size for DXGKQAITYPE_GPUMMUCAPS";
            goto LABEL_91;
          }
          if ( *(_DWORD *)(v4 + 36) < NumDifferentPhysicalAdapters )
          {
            goto LABEL_54;
          }
          WdLogSingleEntry0(2LL);
          v2 = 4702LL;
          break;
        case 0xE:
          if ( (_DWORD)v9 != 4 || (_DWORD)v10 != 20 )
          {
            WdLogSingleEntry0(2LL);
            v2 = 4710LL;
            v3 = L"Invalid buffer size for DXGKQAITYPE_PAGETABLELEVELDESC";
            goto LABEL_91;
          }
          v15 = *(unsigned __int16 *)(v4 + 38);
          if ( (unsigned int)v15 >= NumDifferentPhysicalAdapters
            || (*(_DWORD *)(v5 + 2580) & 0x40) == 0
            || ((v16 = *(_QWORD *)(*(_QWORD *)(v5 + 3240) + 1264LL)) != 0 ? (v17 = v16 + 144 * v15) : (v17 = 0LL),
                (unsigned int)*(unsigned __int16 *)(v4 + 36) >= *(_DWORD *)(v17 + 16)) )
          {
            WdLogSingleEntry0(2LL);
            v2 = 4719LL;
            v3 = L"Invalid parameters DXGKQAITYPE_PAGETABLELEVELDESC";
            goto LABEL_91;
          }
          goto LABEL_54;
        case 0xF:
          PhysicalAdapterCapsSizeFromDdiVersion = GetPhysicalAdapterCapsSizeFromDdiVersion(*(_DWORD *)(v5 + 2392));
          v11 = PhysicalAdapterCapsSizeFromDdiVersion;
          if ( v14 != 4 || (unsigned int)v10 > PhysicalAdapterCapsSizeFromDdiVersion )
          {
            WdLogSingleEntry0(2LL);
            v2 = 4684LL;
            v3 = L"Invalid buffer size for DXGKQAITYPE_PHYSICALADAPTERCAPS";
            goto LABEL_91;
          }
          if ( *(_DWORD *)(v4 + 36) < v13 )
          {
            goto LABEL_54;
          }
          WdLogSingleEntry0(2LL);
          v2 = 4689LL;
          break;
        case 0x1A:
          if ( (_DWORD)v10 == 28 && (_DWORD)v9 == 4 )
          {
            if ( *(_DWORD *)(v4 + 36) >= NumDifferentPhysicalAdapters )
            {
              WdLogSingleEntry0(2LL);
              v2 = 4764LL;
              v3 = L"Invalid PhysicalAdapterIndex for DXGKQAITYPE_ADAPTERPERFDATA_CAPS";
              goto LABEL_91;
            }
            goto LABEL_54;
          }
          WdLogSingleEntry0(2LL);
          v2 = 4758LL;
LABEL_21:
          v3 = L"Invalid output buffer size for DXGKQAITYPE_HISTORYBUFFERPRECISION";
          goto LABEL_91;
        case 0x1B:
          if ( (_DWORD)v10 != 128 )
          {
            WdLogSingleEntry0(2LL);
            v2 = 4773LL;
            v3 = L"Invalid output buffer size for DXGKQAITYPE_GPUVERSION";
            goto LABEL_91;
          }
LABEL_54:
          v20 = 0;
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, (struct DXGADAPTER *const)v5, 0LL);
          if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL) < 0 )
          {
LABEL_89:
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
            return v20;
          }
          v27.Type = *(_DWORD *)(v4 + 24);
          v27.InputDataSize = *(_DWORD *)(v4 + 28);
          v27.pInputData = (void *)(v4 + 36);
          *((_DWORD *)&v27.Type + 1) = 0;
          v27.hKmdProcessHandle = 0LL;
          v27.Flags.Value = 1;
          *(_OWORD *)(&v27.InputDataSize + 1) = 0LL;
          if ( v11 )
          {
            if ( v11 > 0x20000 )
            {
              WdLogSingleEntry1(2LL, v11);
              WdLogGlobalForLineNumber = 4796;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid output buffer size: 0x%I64x",
                v11,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_89;
            }
            v27.OutputDataSize = v11;
            v27.pOutputData = operator new[](v11, 0x4B677844u, POOL_FLAG_NON_PAGED);
            if ( !v27.pOutputData )
            {
              WdLogSingleEntry0(6LL);
              WdLogGlobalForLineNumber = 4805;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Failed to allocate pOutputData",
                4805LL,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_89;
            }
          }
          if ( (int)DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v5, &v27, v21) < 0 )
          {
LABEL_87:
            if ( v27.pOutputData )
            {
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v27.pOutputData);
            }
            goto LABEL_89;
          }
          v22 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 592LL) + 392LL);
          if ( *(_DWORD *)(v4 + 24) != 1 )
          {
            if ( *(_DWORD *)(v4 + 24) == 13 )
            {
              if ( v22 <= 0x25 )
              {
                *(_DWORD *)v27.pOutputData &= 0x7FFu;
              }
            }
            else if ( *(_DWORD *)(v4 + 24) == 15 )
            {
              pOutputData = v27.pOutputData;
              *((_QWORD *)v27.pOutputData + 1) = 0LL;
              if ( v22 > 0x10 )
              {
                if ( v22 <= 0x25 )
                {
                  pOutputData[4] &= 0x3Fu;
                }
              }
              else
              {
                pOutputData[4] &= 0x1Fu;
              }
            }
            goto LABEL_86;
          }
          v24 = v27.pOutputData;
          if ( v22 > 0x25 )
          {
            if ( v22 > 0x28 )
            {
LABEL_86:
              VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v27.pOutputData, v10);
              v20 = 1;
              goto LABEL_87;
            }
          }
          else
          {
            *((_DWORD *)v27.pOutputData + 15) &= 0x7Fu;
            v24[16] &= 0x7FFu;
          }
          v24[12] &= 0x3Fu;
          v24[13] &= ~0x80000000;
          if ( v22 > 0x10 )
          {
            if ( v22 > 0x1B )
            {
              if ( v22 <= 0x25 )
              {
                if ( (int)v24[84] > 10240 )
                {
                  v24[84] = 10240;
                }
                v24[17] &= 0x3FFFu;
                v24[144] &= 0x3Fu;
              }
            }
            else
            {
              if ( (int)v24[84] > 9984 )
              {
                v24[84] = 9984;
              }
              v24[17] &= 0x3FFFu;
              v24[144] &= 0x1Fu;
            }
          }
          else
          {
            if ( (int)v24[84] > 9728 )
            {
              v24[84] = 9728;
            }
            v24[17] &= 0x1FFFu;
            v24[144] &= 0xFu;
          }
          goto LABEL_86;
        default:
          WdLogSingleEntry1(2LL, *(int *)(v4 + 24));
          v2 = *(int *)(v4 + 24);
          v3 = L"Invalid query type: 0x%I64x";
          WdLogGlobalForLineNumber = 4779;
          goto LABEL_92;
      }
      v3 = L"Invalid physical adapter index";
      goto LABEL_91;
    }
    if ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 != 4 )
      {
        WdLogSingleEntry0(2LL);
        v2 = 4735LL;
        v3 = L"Invalid input buffer size for DXGKQAITYPE_HISTORYBUFFERPRECISION";
        goto LABEL_91;
      }
      v18 = *(unsigned int *)(v4 + 36);
    }
    else
    {
      v18 = 0LL;
    }
    if ( (unsigned int)v18 >= v8 )
    {
      WdLogSingleEntry0(2LL);
      v2 = 4742LL;
      v3 = L"Invalid PhysicalAdapterIndex for DXGKQAITYPE_HISTORYBUFFERPRECISION";
      goto LABEL_91;
    }
    if ( v10 == 4LL * *(unsigned __int16 *)(352 * v18 + *(_QWORD *)(v5 + 3104)) )
    {
      goto LABEL_54;
    }
    WdLogSingleEntry0(2LL);
    v2 = 4748LL;
    goto LABEL_21;
  }
LABEL_93:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
  return 0;
}
