/*
 * XREFs of ?VmBusOpenResource@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkOpenResource
 *     DxgkOpenResourceFromNtHandleInternal
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusOpenResource(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // eax
  _DWORD *v6; // rsi
  SIZE_T v7; // rax
  PVOID v8; // r13
  _DWORD *v9; // r12
  char v10; // r15
  __int64 v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // ecx
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // eax
  const wchar_t *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // [rsp+20h] [rbp-B9h]
  _OWORD Source[7]; // [rsp+50h] [rbp-89h] BYREF
  _BYTE v29[24]; // [rsp+C0h] [rbp-19h] BYREF
  _BYTE v30[88]; // [rsp+D8h] [rbp-1h] BYREF
  unsigned int v31; // [rsp+140h] [rbp+67h]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v30,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1805;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1805LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
  v4 = v3;
  if ( !v3
    || (v5 = *(_DWORD *)(v3 + 36), v5 > 0x8000)
    || (v31 = 4 * v5 + 8, (v6 = operator new[](v31, 0x4B677844u, POOL_FLAG_NON_PAGED)) == 0LL) )
  {
    v10 = 0;
    goto LABEL_37;
  }
  v7 = 80LL * *(unsigned int *)(v4 + 36);
  v8 = 0LL;
  if ( !is_mul_ok(*(unsigned int *)(v4 + 36), 0x50uLL) )
  {
    v7 = -1LL;
  }
  v9 = operator new[](v7, 0x4B677844u, POOL_FLAG_PAGED);
  v10 = 1;
  if ( v9 )
  {
    v12 = *(_DWORD *)(v4 + 40);
    if ( !v12 )
    {
      goto LABEL_40;
    }
    if ( v12 > 0x20000 )
    {
      LODWORD(v11) = -1073741811;
      goto LABEL_35;
    }
    v8 = operator new[](*(unsigned int *)(v4 + 40), 0x4B677844u, POOL_FLAG_PAGED);
    if ( v8 )
    {
LABEL_40:
      if ( *(_BYTE *)(v4 + 28) )
      {
        memset(Source, 0, 0x68uLL);
        DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
          (DXGHANDLETABLELOCKSHARED *)v29,
          *((struct _KTHREAD ***)a1 + 12));
        v13 = *((_QWORD *)a1 + 12);
        v14 = (*(_DWORD *)(v4 + 32) >> 6) & 0xFFFFFF;
        if ( v14 >= *(_DWORD *)(v13 + 296) )
        {
          goto LABEL_21;
        }
        v15 = *(_QWORD *)(v13 + 280);
        v16 = *(_DWORD *)(v15 + 16LL * v14 + 8);
        if ( *(_DWORD *)(v4 + 32) >> 30 != ((v16 >> 5) & 3) )
        {
          goto LABEL_21;
        }
        if ( (v16 & 0x2000) != 0 )
        {
          goto LABEL_21;
        }
        v17 = v16 & 0x1F;
        if ( !v17 )
        {
          goto LABEL_21;
        }
        if ( v17 != 13 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_21:
          WdLogSingleEntry1(2LL, *(unsigned int *)(v4 + 32));
          v27 = *(unsigned int *)(v4 + 32);
          WdLogGlobalForLineNumber = 1859;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid shared object handle: 0x%I64x",
            v27,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v11) = -1073741811;
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
          goto LABEL_35;
        }
        v18 = *(_QWORD *)(v15 + 16LL * v14);
        if ( !v18 || *(_DWORD *)v18 != 4 || !*(_QWORD *)(v18 + 16) )
        {
          goto LABEL_21;
        }
        *((_QWORD *)&Source[0] + 1) = *(_QWORD *)(v18 + 16);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
        LODWORD(Source[0]) = *(_DWORD *)(v4 + 24);
        LODWORD(Source[1]) = *(_DWORD *)(v4 + 36);
        LODWORD(Source[4]) = *(_DWORD *)(v4 + 40);
        *((_QWORD *)&Source[1] + 1) = v9;
        *((_QWORD *)&Source[4] + 1) = v8;
        v20 = DxgkOpenResourceFromNtHandleInternal(Source, 0LL, v19);
        v11 = v20;
        if ( v20 >= 0 )
        {
          v22 = 0LL;
          for ( *v6 = Source[5]; (unsigned int)v22 < *(_DWORD *)(v4 + 36); v22 = (unsigned int)(v22 + 1) )
          {
            v6[v22 + 2] = v9[20 * v22];
          }
          goto LABEL_35;
        }
        WdLogSingleEntry1(2LL, v20);
        v21 = L"DxgkOpenResourceFromNtHandle failed: 0x%I64x";
        WdLogGlobalForLineNumber = 1878;
      }
      else
      {
        memset(Source, 0, 0x48uLL);
        LODWORD(Source[0]) = *(_DWORD *)(v4 + 24);
        *(_QWORD *)((char *)Source + 4) = *(_QWORD *)(v4 + 32);
        LODWORD(Source[4]) = *(_DWORD *)(v4 + 40);
        *(_QWORD *)&Source[1] = v9;
        *((_QWORD *)&Source[3] + 1) = v8;
        v25 = DxgkOpenResource((unsigned int *)Source, v23, v24);
        v11 = v25;
        if ( v25 >= 0 )
        {
          v26 = 0LL;
          for ( *v6 = DWORD1(Source[4]); (unsigned int)v26 < *(_DWORD *)(v4 + 36); v26 = (unsigned int)(v26 + 1) )
          {
            v6[v26 + 2] = v9[20 * v26];
          }
          goto LABEL_35;
        }
        WdLogSingleEntry1(2LL, v25);
        v21 = L"DxgkOpenResource failed: 0x%I64x";
        WdLogGlobalForLineNumber = 1904;
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v11, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_35;
    }
  }
  LODWORD(v11) = -1073741801;
LABEL_35:
  v6[1] = v11;
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v6, v31);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
LABEL_37:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
  return v10;
}
