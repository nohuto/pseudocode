/*
 * XREFs of RaidBusEnumeratorVisitUnit
 * Callers:
 *     RaidAdapterEnumerateBus
 *     RaidAdapterTargetedRescan
 *     RaidUpdateUnitIdentityWorkRoutine
 * Callees:
 *     __security_check_cookie
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qjzzuuuzddqq_EtwWriteTransfer
 *     memset_0
 *     RaCallMiniportUnitControl
 *     RaidAllocatePool
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorGetUnit
 *     RaidBusEnumeratorProcessBusUnit
 *     RaidBusEnumeratorReleaseUnit
 *     RaidIsUnitControlSupported
 *     RaidRemoveTrailingBlanks
 *     WPP_SF_d
 *     WPP_SF_DDD
 */

NTSTATUS __fastcall RaidBusEnumeratorVisitUnit(__int64 *a1, int a2)
{
  NTSTATUS result; // eax
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  char v11; // cl
  __int64 v12; // rcx
  __int64 v13; // rcx
  _OWORD *Pool; // rax
  int v15; // r8d
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rbx
  _QWORD *v19; // r8
  __int64 v20; // rcx
  unsigned int v21; // edx
  unsigned int v22; // ecx
  __int64 v23; // rax
  unsigned int v24; // edx
  __int64 v25; // rcx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // eax
  __int64 v32; // r9
  const wchar_t *v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // eax
  unsigned int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rdx
  unsigned int v40; // edx
  __int64 v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rax
  unsigned int v44; // ecx
  __int64 v45; // rdx
  unsigned int v46; // eax
  __int64 v47; // r8
  unsigned int v48; // eax
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-E0h]
  SIZE_T NumberOfBytesa; // [rsp+20h] [rbp-E0h]
  SIZE_T NumberOfBytesb; // [rsp+20h] [rbp-E0h]
  int v52; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 v53; // [rsp+84h] [rbp-7Ch]
  unsigned __int8 v54; // [rsp+85h] [rbp-7Bh]
  unsigned __int8 v55; // [rsp+86h] [rbp-7Ah]
  _QWORD *v56; // [rsp+88h] [rbp-78h]
  _BYTE *v57; // [rsp+A0h] [rbp-60h]
  __int16 v58; // [rsp+B8h] [rbp-48h]
  _OWORD *v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v61; // [rsp+E8h] [rbp-18h]
  _OWORD v62[6]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v63; // [rsp+160h] [rbp+60h]
  int v64; // [rsp+168h] [rbp+68h]
  _QWORD *v65; // [rsp+170h] [rbp+70h]

  memset_0(&v52, 0, 0x60uLL);
  result = RaidBusEnumeratorGetUnit((__int64)a1, a2, (__int64)&v52);
  if ( result < 0 )
  {
    return result;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids,
      v53,
      v54,
      v55);
  }
  LODWORD(NumberOfBytes) = 36;
  v5 = RaidBusEnumeratorGenericInquiry(&RaidEnumInquiryCallback, (__int64)a1, a2, (__int64)&v52, NumberOfBytes);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xEu)
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_9217c8b9cc3435ff1c509ce3d16dabe4_Traceguids, v5);
  }
  if ( v5 < 0 )
  {
    goto LABEL_87;
  }
  LODWORD(NumberOfBytesa) = 255;
  v6 = RaidBusEnumeratorGenericInquiry(&RaidEnumSupportedPagesCallback, (__int64)a1, a2, (__int64)&v52, NumberOfBytesa);
  v5 = v6;
  if ( v6 != -1073741801 && v6 != -1073741670 )
  {
    if ( (v52 & 1) == 0
      || (LODWORD(NumberOfBytesb) = 255,
          v7 = RaidBusEnumeratorGenericInquiry(
                 &RaidEnumDeviceIdCallback,
                 (__int64)a1,
                 a2,
                 (__int64)&v52,
                 NumberOfBytesb),
          v5 = v7,
          v7 != -1073741801)
      && v7 != -1073741670 )
    {
      if ( (v52 & 2) == 0
        || (LODWORD(NumberOfBytesb) = 255,
            v8 = RaidBusEnumeratorGenericInquiry(&RaidEnumSerialNumber, (__int64)a1, a2, (__int64)&v52, NumberOfBytesb),
            v5 = v8,
            v8 != -1073741801)
        && v8 != -1073741670 )
      {
        if ( !DisableIEEE1667 && ((*v57 & 0x1F) == 0 || (*v57 & 0x1F) == 0x14) )
        {
          v9 = (unsigned __int8)v57[4];
          if ( (unsigned __int8)v9 >= 0x37u )
          {
            v10 = v9 + 5;
            if ( (unsigned __int64)(v9 + 5) > 0xFF )
            {
              v10 = 255;
            }
            LODWORD(NumberOfBytesb) = v10;
            RaidBusEnumeratorGenericInquiry(
              &RaidEnumInquiry1667Callback,
              (__int64)a1,
              a2,
              (__int64)&v52,
              NumberOfBytesb);
          }
        }
        if ( (v52 & 4) != 0 )
        {
          LODWORD(NumberOfBytesb) = 572;
          RaidBusEnumeratorGenericInquiry(&RaidEnumAtaInformation, (__int64)a1, a2, (__int64)&v52, NumberOfBytesb);
LABEL_28:
          v11 = *v57 & 0x1F;
          if ( v11 == 20 )
          {
            v58 |= 2u;
          }
          else if ( !v11 && (v52 & 0x18) == 0x18 )
          {
            LODWORD(NumberOfBytesb) = 64;
            RaidBusEnumeratorGenericInquiry(
              &RaidEnumBlockDeviceCharacteristics,
              (__int64)a1,
              a2,
              (__int64)&v52,
              NumberOfBytesb);
          }
          if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( v56 )
            {
              if ( NvmeIceList != &NvmeIceList )
              {
                if ( RaidIsUnitControlSupported((__int64)v56, 16) )
                {
                  v17 = *a1;
                  v60 = 24LL;
                  v61 = (unsigned __int64)(v56 + 12);
                  v5 = RaCallMiniportUnitControl(v17 + 376, 16LL, (__int64)&v60);
                  if ( v5 >= 0 )
                  {
                    v18 = *((_QWORD *)&v61 + 1);
                    v56[451] = *((_QWORD *)&v61 + 1);
                    if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
                    {
                      if ( v18 && *(_QWORD *)(v18 + 112) )
                      {
                        *(_BYTE *)(v56[3] + 112LL) |= 0x10u;
                        v19 = v56;
                        v20 = v56[1];
                        if ( v20 )
                        {
                          v21 = *(unsigned __int8 *)(*(_QWORD *)(v18 + 112) + 5LL);
                          if ( v21 > *(_DWORD *)(v20 + 152) )
                          {
                            *(_DWORD *)(v20 + 152) = v21;
                            v19 = v56;
                          }
                          v22 = *(unsigned __int8 *)(*(_QWORD *)(v18 + 112) + 5LL);
                          v23 = v19[3];
                          if ( v22 > *(_DWORD *)(v23 + 432) )
                          {
                            *(_DWORD *)(v23 + 432) = v22;
                            v19 = v56;
                          }
                        }
                        v24 = *(_DWORD *)(*(_QWORD *)(v18 + 112) + 8LL);
                        if ( v24 )
                        {
                          v25 = v19[3];
                          v26 = *(_DWORD *)(v25 + 408);
                          if ( v26 >= v24 )
                          {
                            v26 = *(_DWORD *)(*(_QWORD *)(v18 + 112) + 8LL);
                          }
                          *(_DWORD *)(v25 + 408) = v26;
                          v19 = v56;
                        }
                        v27 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL);
                        if ( (_WORD)v27 )
                        {
                          v28 = v19[3];
                          v29 = *(_DWORD *)(v28 + 588);
                          if ( v29 >= v27 )
                          {
                            v29 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL);
                          }
                          *(_DWORD *)(v28 + 588) = v29;
                          v30 = v56[3];
                          v31 = *(_DWORD *)(v30 + 592);
                          if ( v31 >= *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL) )
                          {
                            v31 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL);
                          }
                          *(_DWORD *)(v30 + 592) = v31;
                          v19 = v56;
                        }
                        if ( (byte_1401784B7 & 0x40) != 0 )
                        {
                          v32 = v19[3];
                          v33 = (const wchar_t *)&unk_1401572D4;
                          if ( *(_QWORD *)(v32 + 5144) )
                          {
                            v33 = *(const wchar_t **)(v32 + 5144);
                          }
                          McTemplateK0qjzzuuuzddqq_EtwWriteTransfer(
                            v32 + 5128,
                            (__int64)v33,
                            (__int64)v19,
                            *(_DWORD *)(v32 + 56),
                            v32 + 5128,
                            *(const wchar_t **)(v32 + 4784),
                            v33,
                            *((_BYTE *)v19 + 104),
                            *((_BYTE *)v19 + 105),
                            *((_BYTE *)v19 + 106),
                            *(const wchar_t **)(v18 + 32),
                            *(_DWORD *)(v32 + 432),
                            *(_DWORD *)(v32 + 408),
                            *(_DWORD *)(v32 + 588),
                            *(_DWORD *)(v32 + 592));
                        }
                      }
                    }
                    else if ( v18 )
                    {
                      v34 = *(_QWORD *)(v18 + 112);
                      if ( v34 )
                      {
                        v35 = v56[1];
                        if ( v35 )
                        {
                          v36 = *(unsigned __int8 *)(v34 + 5);
                          if ( v36 > *(_DWORD *)(v35 + 152) )
                          {
                            *(_DWORD *)(v35 + 152) = v36;
                          }
                          v37 = *(unsigned __int8 *)(*(_QWORD *)(v18 + 112) + 5LL);
                          v38 = v56[3];
                          if ( v37 > *(_DWORD *)(v38 + 432) )
                          {
                            *(_DWORD *)(v38 + 432) = v37;
                          }
                        }
                      }
                      v39 = *(_QWORD *)(v18 + 112);
                      if ( v39 )
                      {
                        v40 = *(_DWORD *)(v39 + 8);
                        if ( v40 )
                        {
                          v41 = v56[3];
                          v42 = *(_DWORD *)(v41 + 408);
                          if ( v42 >= v40 )
                          {
                            v42 = v40;
                          }
                          *(_DWORD *)(v41 + 408) = v42;
                        }
                      }
                      v43 = *(_QWORD *)(v18 + 112);
                      if ( v43 )
                      {
                        v44 = *(unsigned __int16 *)(v43 + 6);
                        if ( (_WORD)v44 )
                        {
                          v45 = v56[3];
                          v46 = *(_DWORD *)(v45 + 588);
                          if ( v46 >= v44 )
                          {
                            v46 = v44;
                          }
                          *(_DWORD *)(v45 + 588) = v46;
                          v47 = v56[3];
                          v48 = *(_DWORD *)(v47 + 592);
                          if ( v48 >= *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL) )
                          {
                            v48 = *(unsigned __int16 *)(*(_QWORD *)(v18 + 112) + 6LL);
                          }
                          *(_DWORD *)(v47 + 592) = v48;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_87:
          RaidBusEnumeratorProcessBusUnit(a1, (__int64)&v52);
          goto LABEL_88;
        }
        if ( !v56 || !RaidIsUnitControlSupported((__int64)v56, 11) )
        {
          goto LABEL_28;
        }
        memset_0((char *)v62 + 8, 0, 0x68uLL);
        v12 = *a1;
        *(_QWORD *)&v62[0] = 0x7800000002LL;
        v65 = v56 + 12;
        v5 = RaCallMiniportUnitControl(v12 + 376, 11LL, (__int64)v62);
        if ( v5 < 0 )
        {
          v13 = *a1 + 376;
          *(_QWORD *)&v62[0] = 0x6C00000001LL;
          v5 = RaCallMiniportUnitControl(v13, 11LL, (__int64)v62);
          if ( v5 < 0 )
          {
            v5 = 0;
            goto LABEL_28;
          }
        }
        Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x6CuLL, 0x32316152u, *(void **)(*a1 + 8));
        v59 = Pool;
        if ( Pool )
        {
          *Pool = v62[0];
          Pool[1] = v62[1];
          Pool[2] = v62[2];
          Pool[3] = v62[3];
          Pool[4] = v62[4];
          Pool[5] = v62[5];
          *((_QWORD *)Pool + 12) = v63;
          *((_DWORD *)Pool + 26) = v64;
          RaidRemoveTrailingBlanks((__int64)v59 + 8, 17);
          RaidRemoveTrailingBlanks((__int64)v59 + 25, v15 + 48);
          RaidRemoveTrailingBlanks((__int64)v59 + 90, v16);
          goto LABEL_28;
        }
        v5 = -1073741801;
      }
    }
  }
LABEL_88:
  RaidBusEnumeratorReleaseUnit(a1, (__int64)&v52);
  if ( v5 != -1073741801 && v5 != -1073741670 )
  {
    return 0;
  }
  return v5;
}
