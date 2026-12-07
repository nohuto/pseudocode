/*
 * XREFs of ?KnownEscapeBuildTestCommandBuffer@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXI@Z
 * Callers:
 *     ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAEPEAPEAVDXGSYNCOBJECT@@@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiBuildTestCommandBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDTESTCOMMANDBUFFER@@@Z
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyToUser
 */

__int64 __fastcall KnownEscapeBuildTestCommandBuffer(
        struct DXGPROCESS *a1,
        struct DXGADAPTER *a2,
        unsigned int *a3,
        unsigned int a4)
{
  __int64 v6; // rax
  const wchar_t *v7; // r9
  int v8; // eax
  _DWORD *v9; // r15
  unsigned int v10; // r8d
  _QWORD *v11; // r14
  unsigned int v12; // edx
  unsigned int v13; // r9d
  int EntryType; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  int v19; // ecx
  unsigned int v20; // r9d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // r8
  char *v27; // r15
  char *v28; // r12
  __int64 v29; // r14
  __int64 v30; // rax
  const wchar_t *v31; // r9
  int v32; // edi
  SIZE_T v33; // rdx
  _OWORD *Pool2; // rax
  _OWORD *v35; // r14
  __int64 v36; // rax
  unsigned int v37; // eax
  __int64 v38; // rax
  unsigned __int64 v39; // rsi
  __int64 v40; // rax
  unsigned int v41; // edx
  __int64 v42; // rsi
  __int64 v44; // [rsp+50h] [rbp-118h]
  __int64 v45; // [rsp+58h] [rbp-110h]
  unsigned int *v46; // [rsp+60h] [rbp-108h]
  ADAPTER_RENDER *v47; // [rsp+68h] [rbp-100h]
  unsigned int v48; // [rsp+68h] [rbp-100h]
  _QWORD *v49; // [rsp+88h] [rbp-E0h]
  _QWORD v50[16]; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE v51[88]; // [rsp+110h] [rbp-58h] BYREF

  if ( !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 755;
    return 3221225485LL;
  }
  if ( a4 < 0x80 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 760LL;
    v7 = L"Invalid private driver size";
LABEL_91:
    WdLogGlobalForLineNumber = v6;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v47 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 405);
  if ( !v47 )
  {
    return 3221225485LL;
  }
  v8 = a3[20];
  if ( !v8 || v8 >= 6 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 771LL;
    v7 = L"Invalid command";
    goto LABEL_91;
  }
  if ( a3[26] - 4 > 0xFFC || a3[27] > 0x400 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 778LL;
    v7 = L"Invalid DMA buffer or private data size";
    goto LABEL_91;
  }
  memset(v50, 0, sizeof(v50));
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v51, (struct _KTHREAD **)a1);
  v9 = a3 + 2;
  v10 = a3[2];
  v11 = (_QWORD *)((char *)a1 + 280);
  v49 = (_QWORD *)((char *)a1 + 280);
  v12 = (v10 >> 6) & 0xFFFFFF;
  v46 = (unsigned int *)((char *)a1 + 296);
  if ( v12 < *((_DWORD *)a1 + 74)
    && (v13 = *(_DWORD *)(*v11 + 16LL * v12 + 8), v10 >> 30 == ((v13 >> 5) & 3))
    && (v13 & 0x2000) == 0
    && (v13 & 0x1F) != 0 )
  {
    EntryType = HMGRTABLE::GetEntryType((__int64)a1 + 280, v12);
  }
  else
  {
    EntryType = 0;
  }
  v15 = (*v9 >> 6) & 0xFFFFFF;
  v16 = *v9 >> 30;
  v17 = *v46;
  if ( EntryType == 15 )
  {
    v45 = 0LL;
    if ( (unsigned int)v15 < v17 )
    {
      v18 = *(_DWORD *)(*v11 + 16LL * (unsigned int)v15 + 8);
      if ( (_DWORD)v16 == ((v18 >> 5) & 3) && (v18 & 0x2000) == 0 )
      {
        v19 = v18 & 0x1F;
        if ( v19 )
        {
          if ( v19 == 15 )
          {
            v44 = *(_QWORD *)(*v11 + 16LL * (unsigned int)v15);
            goto LABEL_24;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v44 = 0LL;
LABEL_24:
    v9 = a3 + 2;
    goto LABEL_38;
  }
  if ( (unsigned int)v15 >= v17
    || (v20 = *(_DWORD *)(*v11 + 16LL * (unsigned int)v15 + 8), (_DWORD)v16 != ((v20 >> 5) & 3))
    || (v20 & 0x2000) != 0
    || (v20 & 0x1F) == 0
    || (unsigned int)HMGRTABLE::GetEntryType((__int64)a1 + 280, v15) != 7 )
  {
    WdLogSingleEntry0(2LL, v15, v16);
    WdLogGlobalForLineNumber = 804;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid context handle", 804LL, 0LL, 0LL, 0LL, 0LL);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v51);
    return 3221225485LL;
  }
  v44 = 0LL;
  v21 = (*v9 >> 6) & 0xFFFFFF;
  if ( v21 < *v46 )
  {
    v22 = *(_DWORD *)(*v11 + 16LL * v21 + 8);
    if ( *v9 >> 30 == ((v22 >> 5) & 3) && (v22 & 0x2000) == 0 )
    {
      v23 = v22 & 0x1F;
      if ( v23 )
      {
        if ( v23 == 7 )
        {
          v45 = *(_QWORD *)(*v11 + 16LL * v21);
          goto LABEL_38;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v45 = 0LL;
LABEL_38:
  v24 = (*v9 >> 6) & 0xFFFFFF;
  if ( v24 < *v46 )
  {
    v25 = *(_DWORD *)(*v11 + 16LL * v24 + 8);
    if ( *v9 >> 30 == ((v25 >> 5) & 3) && (v25 & 0x2000) == 0 && (v25 & 0x1F) != 0 )
    {
      *(_DWORD *)(*v11 + 16LL * v24 + 8) = v25 | 0x2000;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v51);
  v27 = 0LL;
  v28 = 0LL;
  if ( (a3[3] & 1) == 0 )
  {
    if ( !v45 )
    {
      WdLogSingleEntry0(2LL);
      v30 = 825LL;
      v31 = L"Invalid context handle";
      goto LABEL_46;
    }
    v29 = v44;
LABEL_51:
    v33 = a3[26];
    if ( *((_BYTE *)a2 + 209) )
    {
      v48 = v33 + 128 + a3[27];
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v48, 'KgxD');
      v35 = Pool2;
      if ( !Pool2 )
      {
LABEL_53:
        v32 = -1073741801;
        goto LABEL_76;
      }
      *Pool2 = *(_OWORD *)a3;
      Pool2[1] = *((_OWORD *)a3 + 1);
      Pool2[2] = *((_OWORD *)a3 + 2);
      Pool2[3] = *((_OWORD *)a3 + 3);
      Pool2[4] = *((_OWORD *)a3 + 4);
      Pool2[5] = *((_OWORD *)a3 + 5);
      Pool2[6] = *((_OWORD *)a3 + 6);
      Pool2[7] = *((_OWORD *)a3 + 7);
      v36 = v44;
      if ( (a3[3] & 1) == 0 )
      {
        v36 = v45;
      }
      *((_DWORD *)v35 + 2) = *(_DWORD *)(v36 + 28);
      *((_QWORD *)v35 + 11) = 0LL;
      *((_QWORD *)v35 + 12) = 0LL;
      v32 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
              (struct DXGADAPTER *)((char *)a2 + 4776),
              *((_DWORD *)a1 + 122),
              *((_DWORD *)a2 + 1216),
              0,
              0,
              D3DKMT_ESCAPE_DRIVERPRIVATE,
              (struct _D3DDDI_ESCAPEFLAGS)64,
              v48,
              (unsigned __int8 *)v35);
      if ( v32 < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 864;
        ExFreePoolWithTag(v35, 0);
        goto LABEL_76;
      }
      v50[12] = *((_QWORD *)v35 + 13);
      v50[10] = v35 + 8;
      v50[11] = (char *)v35 + a3[26] + 128;
    }
    else
    {
      if ( (*((_DWORD *)a1 + 102) & 0x100) != 0 )
      {
        if ( a4 < (unsigned __int64)((unsigned int)v33 + a3[27]) + 128 )
        {
          v32 = -1073741823;
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 879;
          goto LABEL_76;
        }
        v27 = (char *)(a3 + 32);
        v28 = (char *)a3 + v33 + 128;
      }
      else
      {
        v27 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v33, 'KgxD');
        if ( !v27 )
        {
          goto LABEL_53;
        }
        v37 = a3[27];
        if ( v37 )
        {
          v28 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v37, 'KgxD');
          if ( !v28 )
          {
            goto LABEL_53;
          }
        }
      }
      if ( (a3[3] & 1) != 0 )
      {
        LODWORD(v50[13]) |= 1u;
        v38 = *(_QWORD *)(v29 + 32);
      }
      else
      {
        v38 = *(_QWORD *)(v45 + 184);
      }
      v50[0] = v38;
      *(_OWORD *)&v50[1] = *((_OWORD *)a3 + 1);
      *(_OWORD *)&v50[3] = *((_OWORD *)a3 + 2);
      *(_OWORD *)&v50[5] = *((_OWORD *)a3 + 3);
      *(_OWORD *)&v50[7] = *((_OWORD *)a3 + 4);
      v50[9] = *((_QWORD *)a3 + 10);
      v50[12] = *((_QWORD *)a3 + 13);
      v50[10] = v27;
      v50[11] = v28;
      v50[14] = *((_QWORD *)a3 + 14);
      v50[15] = *((_QWORD *)a3 + 15);
      v32 = ADAPTER_RENDER::DdiBuildTestCommandBuffer(v47, (struct _DXGKARG_BUILDTESTCOMMANDBUFFER *)v50, v26);
      if ( v32 < 0 )
      {
        goto LABEL_76;
      }
    }
    if ( HIDWORD(v50[12]) > a3[27] || LODWORD(v50[12]) > a3[26] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 931;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned invalid DMA buffer size",
        931LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v32 = -1073741823;
    }
    else
    {
      if ( (*((_DWORD *)a1 + 102) & 0x100) == 0 )
      {
        RtlCopyToUser(*((volatile void **)a3 + 11), (volatile void *)v50[10], LODWORD(v50[12]));
        RtlCopyToUser(*((volatile void **)a3 + 12), (volatile void *)v50[11], HIDWORD(v50[12]));
      }
      *((_QWORD *)a3 + 13) = v50[12];
      v32 = 0;
    }
    goto LABEL_76;
  }
  v29 = v44;
  if ( v44 )
  {
    goto LABEL_51;
  }
  WdLogSingleEntry0(2LL);
  v30 = 816LL;
  v31 = L"Invalid HwQueue handle";
LABEL_46:
  WdLogGlobalForLineNumber = v30;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v31, v30, 0LL, 0LL, 0LL, 0LL);
  v32 = -1073741811;
LABEL_76:
  if ( (*((_DWORD *)a1 + 102) & 0x100) == 0 )
  {
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
    }
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
  }
  v39 = a3[2];
  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)a1 + 248));
  v40 = ((unsigned int)v39 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v40 < *v46 )
  {
    v41 = *(_DWORD *)(*v49 + 16 * v40 + 8);
    if ( (unsigned int)v39 >> 30 == ((v41 >> 5) & 3) && (v41 & 0x1F) != 0 )
    {
      v42 = 16 * ((v39 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v42 + *v49 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*v49 + v42 + 8) &= ~0x2000u;
    }
  }
  *((_QWORD *)a1 + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1 + 31, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v32;
}
