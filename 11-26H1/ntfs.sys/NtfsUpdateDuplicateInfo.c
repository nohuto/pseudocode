/*
 * XREFs of NtfsUpdateDuplicateInfo
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCreateNewFile
 *     NtfsInitializeSecurity
 *     NtfsSetEncryption
 *     NtfsSetupUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFileDupInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameInParent
 */

bool __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int16 *Scb)
{
  __int64 v8; // r15
  __int64 v9; // r12
  bool updated; // r14
  __int64 v11; // r15
  _QWORD *v12; // r12
  ULONG v13; // r8d
  __int64 v14; // r9
  char v15; // al
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+58h] [rbp-168h]
  size_t v23; // [rsp+70h] [rbp-150h]
  char v24; // [rsp+88h] [rbp-138h]
  int v25; // [rsp+8Ch] [rbp-134h] BYREF
  int v26[2]; // [rsp+90h] [rbp-130h]
  int v27; // [rsp+98h] [rbp-128h]
  __int16 *v28; // [rsp+A0h] [rbp-120h]
  __int64 v29; // [rsp+A8h] [rbp-118h]
  __int64 v30; // [rsp+B0h] [rbp-110h]
  _QWORD v31[12]; // [rsp+B8h] [rbp-108h] BYREF
  _QWORD v32[12]; // [rsp+118h] [rbp-A8h] BYREF

  v30 = a1;
  v29 = 0LL;
  v8 = *(_QWORD *)(a2 + 96);
  v9 = 0LL;
  *(_QWORD *)v26 = 0LL;
  memset(v32, 0, 0x5CuLL);
  updated = 0;
  v24 = 0;
  v25 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
  {
    return 0;
  }
  memset(v31, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) )
  {
    a3 = *(_QWORD *)(v8 + 240);
    Scb = *(__int16 **)(v8 + 32);
    v28 = Scb;
    v11 = a3 + 152;
    v12 = v32;
    v32[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v32[8]) = 769;
    WORD1(v32[8]) = asc_140065880[0];
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*((_QWORD *)Scb + 23) + 176LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_57;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) == 0 )
    {
      v11 = a3 + 152;
      v12 = *(_QWORD **)(a3 + 192);
      goto LABEL_9;
    }
    goto LABEL_57;
  }
  v24 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
  if ( !v24 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3D00032BA0LL, v14, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x3D00032BA0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32BA0u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207776LL);
  }
  while ( 1 )
  {
    v12 = (_QWORD *)(v31[0] + *(unsigned __int16 *)(v31[0] + 20LL));
    if ( Scb )
    {
      if ( *(_DWORD *)v12 == *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL) )
      {
        goto LABEL_51;
      }
      if ( v31[5] )
      {
        LODWORD(v23) = 0;
        v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v23, (__int64)v31);
      }
      else
      {
        v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
      }
      v24 = v15;
      goto LABEL_43;
    }
    v16 = *(_QWORD *)(v8 + 32);
    if ( *(_DWORD *)v12 == *(_DWORD *)(*(_QWORD *)(v16 + 184) + 8LL) )
    {
      Scb = *(__int16 **)(v8 + 32);
      v28 = Scb;
      NtfsAcquireSharedScbForTransaction(a1, v16);
      goto LABEL_51;
    }
    v17 = *(_DWORD *)(a2 + 8);
    if ( v17 == 5 || (v18 = *(_QWORD *)(a2 + 320), *(_DWORD *)(v18 + 88) == v17) )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6248LL);
    }
    LODWORD(CompletionRoutine) = 66;
    v19 = NtfsCreateFcb(a1, v8, v18, *v12, CompletionRoutine, &v25);
    v20 = v19;
    *(_QWORD *)v26 = v19;
    if ( *(int *)(v19 + 176) >= 0 )
    {
      break;
    }
    NtfsReleaseFcbEx(a1, v19, 0);
    if ( (v25 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, *(__int64 *)v26, 0LL, 1, 0LL);
      *(_QWORD *)v26 = 0LL;
    }
    v15 = v24;
LABEL_43:
    if ( !v15 )
    {
      goto LABEL_51;
    }
  }
  if ( (*(_DWORD *)(v19 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v19, 0LL, 0LL);
    v20 = *(_QWORD *)v26;
  }
  Scb = NtfsCreateScb(a1, v20, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v28 = Scb;
  if ( (v25 & 1) != 0 )
  {
    NtfsAcquireSharedScbForTransaction(a1, (__int64)Scb);
  }
  else
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
  }
LABEL_51:
  if ( v24 )
  {
    v11 = v29;
LABEL_9:
    if ( Scb )
    {
      if ( *((_QWORD *)Scb + 23) != a2 && (*(_DWORD *)(a2 + 184) & 0xD000003C) != 0
        || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
      {
        v13 = 16;
        v27 = 16;
        if ( (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
        {
          v13 = 24;
          v27 = 24;
        }
        if ( FsRtlCheckOplockEx((POPLOCK)Scb + 11, *(PIRP *)(a1 + 112), v13, 0LL, 0LL, 0LL) == STATUS_INSUFFICIENT_RESOURCES )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x32C63u);
          }
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207971LL);
        }
      }
      updated = NtfsUpdateFileNameInParent(a1, (_QWORD *)a2, v11, (__int64)Scb, (__int64)v12, v24, 0);
    }
    v9 = *(_QWORD *)v26;
  }
  else
  {
    v9 = *(_QWORD *)v26;
  }
LABEL_57:
  if ( v31[2] )
  {
    CcUnpinData((PVOID)v31[2]);
    v31[2] = 0LL;
  }
  if ( v31[5] )
  {
    CcUnpinData((PVOID)v31[5]);
    v31[5] = 0LL;
  }
  if ( v31[9] )
  {
    CcUnpinData((PVOID)v31[9]);
    v31[9] = 0LL;
  }
  if ( (v25 & 1) == 0 )
  {
    if ( v9 )
    {
      NtfsTeardownStructures(a1, v9, 0LL, 1, 0LL);
    }
  }
  return updated;
}
