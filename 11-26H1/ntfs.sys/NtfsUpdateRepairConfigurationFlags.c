/*
 * XREFs of NtfsUpdateRepairConfigurationFlags
 * Callers:
 *     NtfsSetRepairState
 * Callees:
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsUpdateRepairConfigurationFlags(__int64 a1, int a2, char a3)
{
  __int64 v5; // r15
  char v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int *v10; // r14
  __int64 v11; // r13
  __int64 v12; // r8
  __int16 v13; // r10
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // [rsp+74h] [rbp-C4h]
  __int64 v18; // [rsp+78h] [rbp-C0h]
  LARGE_INTEGER *v19; // [rsp+88h] [rbp-B0h]
  _QWORD v20[19]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int64 v22; // [rsp+158h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 104);
  LODWORD(v22) = 0;
  v6 = 0;
  v7 = 0LL;
  memset(v20, 0, 0x58uLL);
  NtfsAcquireSharedVcb(a1, v5, 1);
  v9 = *(_QWORD *)(v5 + 168);
  if ( v9 )
  {
    v7 = *(_QWORD *)(v9 + 184);
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 0);
    v6 = 1;
    v10 = (unsigned int *)(v7 + 8);
    if ( !NtfsLookupInFileRecord(
            a1,
            v7,
            (_DWORD *)(v7 + 8),
            128LL,
            (PCUNICODE_STRING)&NtfsRepairConfigName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v20) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E378Fu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v7 + 8, v7, 3028879LL);
    }
    if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline()
      && (*(_BYTE *)(v20[0] + 8LL) || *(_DWORD *)(v20[0] + 16LL) < 8u) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E373Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v7 + 8, v7, 3028796LL);
    }
    v11 = v20[0] + *(unsigned __int16 *)(v20[0] + 20LL);
    if ( v20[6] )
    {
      v12 = *(unsigned int *)(v20[4] + 16LL);
    }
    else
    {
      v12 = *v10;
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v7 + 96) + 48LL),
      (LARGE_INTEGER)(v12 << *(_BYTE *)(*(_QWORD *)(v7 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v7 + 96) + 360LL),
      (PVOID *)&v20[2]);
    v19 = (LARGE_INTEGER *)v20[1];
    v18 = (unsigned int)(LODWORD(v20[0]) - LODWORD(v20[1]));
    v13 = *(_WORD *)(v20[0] + 20LL) + 4;
    v17 = *(unsigned __int16 *)(v20[0] + 20LL) + 4;
    v14 = *(_DWORD *)(v11 + 4);
    LODWORD(v22) = v14;
    if ( a3 )
    {
      v15 = a2 | v14;
    }
    else
    {
      v15 = ~a2 & v14;
    }
    LODWORD(v22) = v15;
    if ( *(_DWORD *)(v11 + 4) != v15 )
    {
      if ( v20[6] )
      {
        v16 = *(unsigned int *)(v20[4] + 16LL);
      }
      else
      {
        v16 = *v10;
      }
      v19[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(v5 + 48),
                 (void *)v20[2],
                 7,
                 &v22,
                 4,
                 7,
                 (unsigned __int64 *)(v20[0] + 4LL + *(unsigned __int16 *)(v20[0] + 20LL)),
                 4,
                 v16 << *(_BYTE *)(*(_QWORD *)(v7 + 96) + 492LL),
                 LOWORD(v20[0]) - LOWORD(v20[1]),
                 v13,
                 *(_DWORD *)(v5 + 360));
      NtfsRestartChangeValue((__int64)v19, v18, v17, &v22, 4u, 0);
    }
  }
  NtfsCleanupAttributeContext(v8, v20);
  if ( v6 )
  {
    NtfsReleaseFcbEx(a1, v7, 0);
  }
  NtfsReleaseVcb(a1, v5);
}
