/*
 * XREFs of NtfsRestartUsnJournalPriv
 * Callers:
 *     NtfsRestartUsnJournalWorker
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveVcb
 *     NtfsIoCallSelfFsCtrl
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsRestartUsnJournalPriv(__int64 a1, __int64 a2)
{
  _FILE_OBJECT *v4; // rsi
  char v5; // r12
  signed int v6; // ebx
  char v7; // r15
  int v8; // eax
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int128 v12; // [rsp+58h] [rbp-70h] BYREF
  __int64 v13; // [rsp+68h] [rbp-60h]
  __int128 v14; // [rsp+70h] [rbp-58h] BYREF
  __int128 v15; // [rsp+80h] [rbp-48h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v5 = 0;
  v6 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = NtfsAcquireExclusiveVcb((GUID *)a1, a2, 0);
  if ( v7 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 24), 0x80000000);
    v8 = *(_DWORD *)(a2 + 4);
    if ( (v8 & 1) == 0 )
    {
      v6 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v9 = 2826066;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v9);
      goto LABEL_19;
    }
    if ( (v8 & 0x80000) == 0 || (v10 = *(_QWORD *)(a2 + 40)) == 0 )
    {
      v6 = -1073741128;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v9 = 2826077;
      goto LABEL_18;
    }
    v4 = *(_FILE_OBJECT **)(v10 + 280);
    if ( !v4 )
    {
      v6 = -1073741128;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_19;
      }
      v9 = 2826088;
      goto LABEL_18;
    }
    *(_QWORD *)&v14 = *(_QWORD *)(a2 + 1912);
    DWORD2(v14) = 3;
    v15 = *(_OWORD *)(a2 + 1896);
    if ( (*(_DWORD *)(a2 + 8008) & 1) != 0 )
    {
      LODWORD(v12) = *(_DWORD *)(a2 + 8008);
      *((_QWORD *)&v12 + 1) = *(_QWORD *)(a2 + 8016);
      v13 = *(_QWORD *)(a2 + 8024);
    }
    ObfReferenceObject(v4);
    v5 = 1;
    NtfsReleaseVcb(a1, a2);
    v7 = 0;
    v6 = NtfsIoCallSelfFsCtrl(a1, v4, 0x900F8u, (_IRP *)&v14, 0x10u);
    if ( v6 >= 0 )
    {
      v6 = NtfsIoCallSelfFsCtrl(a1, v4, 0x900E7u, (_IRP *)&v15, 0x10u);
      if ( v6 >= 0 && (v12 & 1) != 0 )
      {
        v6 = NtfsIoCallSelfFsCtrl(a1, v4, 0x902F4u, (_IRP *)&v12, 0x18u);
      }
    }
  }
LABEL_19:
  ClearFlagInterlocked((unsigned int *)(a2 + 24), 0x80000000);
  if ( v7 )
  {
    NtfsReleaseVcb(a1, a2);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v4);
  }
  return (unsigned int)v6;
}
