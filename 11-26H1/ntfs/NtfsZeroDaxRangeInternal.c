/*
 * XREFs of NtfsZeroDaxRangeInternal @ 0x1400C5A28
 * Callers:
 *     NtfsZeroDaxRange @ 0x1400C5454 (NtfsZeroDaxRange.c)
 *     NtfsZeroDaxRangeInternalWorker @ 0x1400C60A0 (NtfsZeroDaxRangeInternalWorker.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140043524 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0dii_EtwWriteTransfer @ 0x14004406C (McTemplateU0dii_EtwWriteTransfer.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeviceIoControl2 @ 0x14022DC60 (NtfsDeviceIoControl2.c)
 */

void __fastcall NtfsZeroDaxRangeInternal(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4)
{
  __int64 v4; // r12
  __int64 v5; // rbx
  __int64 v8; // rsi
  __int64 v9; // r9
  _DWORD *v10; // r14
  int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // r12
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // r9
  int v19; // r8d
  __int64 v20; // rdx
  _DWORD *v21; // rsi
  unsigned int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rcx
  signed int v25; // edx
  char *v26; // r15
  unsigned int v27; // r12d
  __int64 v28; // rbx
  SIZE_T v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rcx
  void *v32; // rbx
  __int64 v33; // [rsp+48h] [rbp-90h]
  __int64 v34; // [rsp+50h] [rbp-88h] BYREF
  __int64 v35; // [rsp+58h] [rbp-80h]
  int v36; // [rsp+60h] [rbp-78h]
  unsigned int v37; // [rsp+64h] [rbp-74h]
  SIZE_T v38; // [rsp+68h] [rbp-70h]
  __int64 v39; // [rsp+70h] [rbp-68h] BYREF
  void *NvDestination; // [rsp+78h] [rbp-60h]
  _DWORD *v41; // [rsp+80h] [rbp-58h]
  __int64 v42; // [rsp+88h] [rbp-50h]
  __int64 v43; // [rsp+90h] [rbp-48h]
  __int64 v44; // [rsp+98h] [rbp-40h]
  char v45; // [rsp+E0h] [rbp+8h]
  char v46; // [rsp+E8h] [rbp+10h]

  v4 = a4;
  v5 = a3;
  v33 = a3;
  v45 = 0;
  v39 = 0LL;
  v34 = 0LL;
  v41 = 0LL;
  v46 = 1;
  v8 = *(_QWORD *)(a2 + 192);
  v35 = v8;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(a1, &cachesup_c2463, a2, a3, a4);
  }
  v10 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  v41 = v10;
  while ( v5 < v4 )
  {
    *v10 = 28;
    v10[1] = -2147483631;
    *((_QWORD *)v10 + 1) = 0LL;
    v10[4] = 0;
    v10[5] = 32;
    v11 = 0;
    v36 = 0;
    v12 = (unsigned int)*(char *)(v8 + 488);
    v13 = v5 >> *(_BYTE *)(v8 + 488);
    v42 = v13;
    v14 = ((v4 + *(unsigned int *)(v35 + 480)) >> v12) - v13;
    v43 = v14;
    while ( v14 > 0 )
    {
      v15 = 4LL * v11;
      if ( (unsigned __int64)(v15 * 4 + 48) > 0x400 )
        break;
      v45 = NtfsLookupAllocation(a1, a2, v13, &v39, &v34);
      if ( !v45 )
        goto LABEL_24;
      v16 = 4 * (v11 + 2LL);
      v17 = v35;
      *(_QWORD *)&v10[v16] = v39 << *(_BYTE *)(v35 + 488);
      v18 = v34;
      if ( v14 <= v34 )
      {
        if ( v14 < v34 )
        {
          v18 = v14;
          v34 = v14;
        }
        v19 = *(_DWORD *)(v17 + 480);
        v12 = v19 & ((_DWORD)a4 + 4095) & 0xFFFFF000;
        v20 = v19 & (unsigned int)(*(_DWORD *)(v17 + 356) - v12);
        LOBYTE(v12) = *(_BYTE *)(v17 + 488);
        v9 = (v18 << v12) - v20;
      }
      else
      {
        LOBYTE(v12) = *(_BYTE *)(v17 + 488);
        v9 = v34 << v12;
      }
      *(_QWORD *)&v10[v15 + 10] = v9;
      if ( !v11 )
      {
        v12 = (unsigned int)v33;
        *(_QWORD *)&v10[v16] += (unsigned int)v33 & *(_DWORD *)(v17 + 480) & 0xFFFFF000;
        v9 = *(_QWORD *)&v10[v15 + 10] - ((unsigned int)v33 & *(_DWORD *)(v17 + 480) & 0xFFFFF000);
        *(_QWORD *)&v10[v15 + 10] = v9;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      {
        McTemplateU0dii_EtwWriteTransfer(v12, &cachesup_c2568, v11, *(_QWORD *)&v10[v16], v9);
      }
      v13 += v34;
      v42 = v13;
      v14 -= v34;
      v43 = v14;
      v36 = ++v11;
    }
    if ( !v45 )
    {
LABEL_24:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 330280, v9, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22800050A28LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50A28u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        330280LL);
    }
    v10[6] = 16 * v11;
    v21 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v21 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v12, (__int64)&cachesup_c2605, v14, v11);
    }
    v22 = NtfsDeviceIoControl2(a1, *(_QWORD *)(v35 + 224), v35, 2987012, (__int64)v10, 1024, 1024, 1);
    v23 = v22;
    v24 = v22 + 0x80000000;
    if ( (int)v24 >= 0 && v22 != -2147483643 )
    {
      if ( NtfsStatusDebugFlags
        && v22 < 0xFFFFFFED
        && v22 != -1073741802
        && v22 != -2147483642
        && v22 != -1073741807
        && v22 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v22, 0x50A45u);
      }
      NtfsRaiseStatusInternal(a1, v23, 0LL, *(_QWORD *)(a2 + 184), 330309LL);
    }
    v25 = v10[3];
    if ( v25 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v25 < 0xFFFFFFED
        && v25 != -1073741802
        && v25 != -1073741807
        && (unsigned int)(v25 + 2147483643) > 1
        && v25 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v25, 0x50A56u);
      }
      NtfsRaiseStatusInternal(a1, (unsigned int)v10[3], 0LL, *(_QWORD *)(a2 + 184), 330326LL);
    }
    v26 = (char *)v10 + (unsigned int)v10[7];
    if ( (!a1 || (*v21 & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v24, &cachesup_c2651, *((_DWORD *)v26 + 2), *((_DWORD *)v26 + 3));
    }
    v27 = 0;
    v37 = 0;
    v5 = v33;
    while ( v27 < *((_DWORD *)v26 + 3) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      {
        McTemplateU0dii_EtwWriteTransfer(
          v24,
          &cachesup_c2669,
          v27,
          *(_QWORD *)&v26[16 * v27 + 16],
          *(_QWORD *)&v26[16 * v27 + 24]);
      }
      v28 = *(_QWORD *)&v26[16 * v27 + 16];
      v44 = v28;
      v29 = *(_QWORD *)&v26[16 * v27 + 24];
      v38 = v29;
      if ( v46 )
      {
        v30 = v33 & 0xFFF;
        v28 += v30;
        v44 = v28;
        v29 -= v30;
        v38 = v29;
        v46 = 0;
      }
      if ( (__int64)(v29 + v33) > a4 )
      {
        v29 = a4 - v33;
        v38 = a4 - v33;
      }
      NvDestination = (void *)MmMapIoSpaceEx(v28, v29, 4LL);
      if ( !NvDestination )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x50AA5u);
        NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, *(_QWORD *)(a2 + 184), 330405LL);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v31, &cachesup_c2730, v28, v29);
      }
      v32 = NvDestination;
      RtlFillNonVolatileMemory(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 1432LL) + 32LL),
        NvDestination,
        v29,
        0,
        3u);
      MmUnmapIoSpace(v32, v29);
      v5 = v29 + v33;
      v33 += v29;
      v37 = ++v27;
    }
    v4 = a4;
    v8 = v35;
  }
  if ( v10 )
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v10);
}
