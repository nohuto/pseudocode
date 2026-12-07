/*
 * XREFs of ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 * Callers:
 *     ?BeginDuplicateResource@CSystemChannel@DirectComposition@@QEAAJVResourceHandle@@I@Z
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?CompleteReconnection@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?DesktopCaptureBits@CSystemChannel@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 *     ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?ForceRender@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateDDA@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateMPOCapabilities@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReleaseSystemResource@CSystemChannel@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?Synchronize@CSystemChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     DCompositionEnableHwProtectionTeardown
 *     NtDCompositionCommitChannel
 * Callees:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 *     ?CollectEffectHashes@CApplicationChannel@DirectComposition@@IEAAPEA_KPEAI@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?SubmitBatch@CApplicationChannel@DirectComposition@@IEAAXPEAVCBatch@2@0_NPEBUSynchronizationObject@2@@Z
 *     ?ValidateAndTranslateHandles@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::Commit(
        DirectComposition::CApplicationChannel *this,
        bool *a2,
        __int64 a3,
        char a4,
        const struct DirectComposition::SynchronizationObject *a5,
        LARGE_INTEGER *a6,
        unsigned int *a7,
        unsigned int a8)
{
  int v8; // eax
  char v9; // r15
  unsigned int v12; // r13d
  int v13; // eax
  LARGE_INTEGER *v14; // rcx
  int v16; // r12d
  char v17; // si
  __int64 v18; // rax
  _ERESOURCE *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  char v23; // al
  _QWORD *v24; // rbx
  char v25; // al
  unsigned __int64 *v26; // rax
  __int64 v27; // r14
  unsigned __int64 *v28; // r15
  int v29; // r12d
  bool v30; // bl
  _ERESOURCE *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // edx
  struct DirectComposition::CBatch *BatchFragment; // rax
  unsigned int v36; // r14d
  const struct DirectComposition::SynchronizationObject *v37; // rsi
  unsigned int *v38; // r12
  char v39; // bl
  unsigned __int64 *v40; // rcx
  int v41; // [rsp+40h] [rbp-59h]
  struct DirectComposition::CBatch *v42; // [rsp+48h] [rbp-51h] BYREF
  struct DirectComposition::CBatch *v43[2]; // [rsp+50h] [rbp-49h] BYREF
  DirectComposition::CApplicationChannel *v44; // [rsp+60h] [rbp-39h] BYREF
  LARGE_INTEGER *v45; // [rsp+68h] [rbp-31h]
  LARGE_INTEGER *v46; // [rsp+70h] [rbp-29h]
  LONG HighPart; // [rsp+78h] [rbp-21h]
  LARGE_INTEGER *v48; // [rsp+80h] [rbp-19h]
  ULONG LowPart; // [rsp+88h] [rbp-11h]
  __int64 v50; // [rsp+90h] [rbp-9h]
  int v51; // [rsp+98h] [rbp-1h]
  struct DirectComposition::CBatch *v52; // [rsp+E0h] [rbp+47h] BYREF
  bool *v53; // [rsp+E8h] [rbp+4Fh]
  bool v54; // [rsp+F0h] [rbp+57h]

  v54 = a3;
  v53 = a2;
  v8 = *((_DWORD *)this + 106);
  v9 = 0;
  v44 = this;
  LODWORD(v42) = v8;
  LOBYTE(v52) = 0;
  v12 = v8 + 1;
  v46 = 0LL;
  *((_DWORD *)this + 106) = v8 + 1;
  v13 = 0;
  v14 = a6;
  v45 = a6;
  HighPart = 0;
  v48 = 0LL;
  LowPart = 0;
  v50 = 0LL;
  v51 = 0;
  if ( __PAIR128__((unsigned __int64)a7, (unsigned __int64)a6) != 0 )
  {
    if ( (*((_BYTE *)this + 265) & 4) == 0 )
    {
      return 3221225506LL;
    }
    v13 = DirectComposition::CApplicationChannel::CMilCommandBatchParser::ValidateAndTranslateHandles((DirectComposition::CApplicationChannel::CMilCommandBatchParser *)&v44);
    v14 = v45;
  }
  v16 = 0;
  if ( v13 < 0 )
  {
    v16 = v13;
  }
  v41 = v16;
  if ( v16 >= 0 )
  {
    v17 = 0;
    LODWORD(a6) = 0;
    if ( a4 )
    {
      v18 = *((_QWORD *)this + 5);
      *((_BYTE *)this + 264) |= 0x30u;
      v19 = *(_ERESOURCE **)(v18 + 16);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v19, 1u);
      v20 = *((_QWORD *)this + 5);
      if ( *(_DWORD *)(v20 + 148) )
      {
        v21 = *(_QWORD *)(v20 + 296);
        if ( v21 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 184LL))(v21);
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
      KeLeaveCriticalRegion();
      v14 = v45;
    }
    if ( v14 )
    {
      v46 = v14;
      HighPart = v14[2].HighPart;
      v48 = v14 + 3;
      LowPart = v14[3].LowPart;
    }
    v22 = (_QWORD *)*((_QWORD *)this + 60);
    if ( v22 )
    {
      do
      {
        if ( v17 )
        {
          break;
        }
        v23 = (*(__int64 (__fastcall **)(_QWORD *))(*v22 + 40LL))(v22);
        v22 = (_QWORD *)v22[1];
        v17 = v23;
      }
      while ( v22 );
    }
    else if ( !*((_QWORD *)this + 61) )
    {
      goto LABEL_39;
    }
    v24 = (_QWORD *)*((_QWORD *)this + 61);
    if ( v24 )
    {
      while ( !v17 )
      {
        v25 = (*(__int64 (__fastcall **)(_QWORD *))(*v24 + 40LL))(v24);
        v24 = (_QWORD *)v24[1];
        v17 = v25;
        if ( !v24 )
        {
          goto LABEL_23;
        }
      }
      goto LABEL_24;
    }
LABEL_23:
    if ( v17 )
    {
LABEL_24:
      v26 = DirectComposition::CApplicationChannel::CollectEffectHashes(this, (unsigned int *)&a6, a3);
      v27 = *((_QWORD *)this + 22);
      v28 = v26;
      v29 = (int)v42;
      *((_QWORD *)this + 22) = 0LL;
      do
      {
        v42 = 0LL;
        v43[0] = 0LL;
        v30 = DirectComposition::CApplicationChannel::BuildNinjaBatch(this, &v42, v43, v29);
        if ( v42 )
        {
          DirectComposition::CApplicationChannel::SubmitBatch(
            this,
            (LARGE_INTEGER *)v42,
            v43[0],
            *((_BYTE *)this + 48) & 1,
            0LL);
          LOBYTE(v52) = 1;
        }
      }
      while ( !v30 );
      *((_QWORD *)this + 22) = v27;
      v31 = *(_ERESOURCE **)(*((_QWORD *)this + 5) + 16LL);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v31, 1u);
      v32 = *((_QWORD *)this + 5);
      if ( *(_DWORD *)(v32 + 148) )
      {
        v33 = *(_QWORD *)(v32 + 296);
        if ( v33 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 184LL))(v33);
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
      KeLeaveCriticalRegion();
      if ( v28 )
      {
        if ( v12 )
        {
          v34 = v12;
        }
        else
        {
          v34 = *((_DWORD *)this + 106) + 1;
        }
        BatchFragment = (struct DirectComposition::CBatch *)*((_QWORD *)this + 22);
        if ( !BatchFragment )
        {
          BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(this, v34, 0, 0, 1);
          *((_QWORD *)this + 22) = BatchFragment;
        }
        *((_DWORD *)BatchFragment + 28) = (_DWORD)a6;
        *((_QWORD *)BatchFragment + 13) = v28;
      }
      v9 = (char)v52;
    }
LABEL_39:
    v36 = a8;
    v37 = a5;
    v38 = a7;
    do
    {
      a6 = 0LL;
      v52 = 0LL;
      v39 = DirectComposition::CApplicationChannel::BuildBatch(
              this,
              (struct DirectComposition::CBatch **)&a6,
              &v52,
              v12,
              v54,
              (struct DirectComposition::CApplicationChannel::CMilCommandBatchParser *)&v44,
              v38,
              v36);
      if ( a6 )
      {
        DirectComposition::CApplicationChannel::SubmitBatch(this, a6, v52, *((_BYTE *)this + 48) & 1, v37);
        v9 = 1;
      }
    }
    while ( !v39 );
    if ( v9 )
    {
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
      *((_BYTE *)this + 416) = 1;
      v40 = (unsigned __int64 *)((char *)this + 408);
      *((_DWORD *)this + 107) = v12;
      if ( *((_BYTE *)this + 416) )
      {
        ExReleasePushLockExclusiveEx(v40, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v40, 0);
      }
    }
    else
    {
      v43[0] = (struct DirectComposition::CBatch *)v12;
      v43[1] = 0LL;
      *(_OWORD *)((char *)this + 16 * (v12 & 0x7F) + 600) = v12;
    }
    v16 = v41;
    if ( v53 )
    {
      *v53 = *((_DWORD *)this + 147) != 0;
    }
  }
  return (unsigned int)v16;
}
