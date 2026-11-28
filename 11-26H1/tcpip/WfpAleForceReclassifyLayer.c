/*
 * XREFs of WfpAleForceReclassifyLayer @ 0x1400025B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x140002A5C (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1400AA990 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall WfpAleForceReclassifyLayer(__int16 a1)
{
  __int64 v1; // rdx
  char v3; // si
  _QWORD *v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rbx
  int i; // edx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  bool v10; // zf
  unsigned int v11; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rdi
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r10
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  _QWORD *v20; // [rsp+30h] [rbp-39h] BYREF
  _QWORD **v21; // [rsp+38h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+58h] [rbp-11h] BYREF

  v1 = endpointHandleTable;
  v3 = 0;
  v4 = &v20;
  v21 = &v20;
  v5 = 0LL;
  v20 = &v20;
  memset(Enumerator, 0, 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
  {
LABEL_15:
    v11 = 0;
    while ( 1 )
    {
      if ( v4 == &v20 )
      {
        if ( (v11 & 0x80000000) != 0 )
          goto LABEL_38;
        return v11;
      }
      if ( (_QWORD **)v4[1] != &v20 )
        goto LABEL_31;
      v12 = *v4;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 )
        goto LABEL_31;
      v20 = (_QWORD *)*v4;
      *(_QWORD *)(v12 + 8) = &v20;
      v13 = v4 - 71;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((a1 - 36) & 0xFFFD) != 0 )
          goto LABEL_25;
        if ( (*((_DWORD *)v4 - 129) & 0x10) != 0 )
          v14 = *(v4 - 12);
        else
          LODWORD(v14) = 0;
        v15 = WfpAlepReauthorizeOrReclassifyPort(
                (int)v4 - 568,
                *((unsigned __int16 *)v4 - 254),
                v14,
                *((unsigned __int16 *)v4 - 253),
                0LL,
                1);
      }
      else
      {
        if ( (*((_DWORD *)v4 - 129) & 0x10) != 0 )
          v18 = *(v4 - 12);
        else
          LODWORD(v18) = 0;
        v15 = WfpAlepReauthorizeOrReclassifyListen((int)v4 - 568, v18, *((unsigned __int16 *)v4 - 253), 0, 1);
      }
      v11 = v15;
      if ( v15 < 0 )
        goto LABEL_38;
LABEL_25:
      WfpAleDereferenceEndpoint(v13, 15LL);
      v4 = v20;
    }
  }
  do
  {
    v6 = 384 * v5 + v1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 64), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v6 + 72); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v6 + 128) )
        ;
    }
    v8 = (_RTL_DYNAMIC_HASH_TABLE *)(384 * v5 + endpointHandleTable + 384);
    RtlInitEnumerationHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    Enumerator[0].HashEntry.Linkage.Flink = (_LIST_ENTRY *)v8;
    while ( 1 )
    {
      v9 = RtlEnumerateEntryHashTable(
             (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
             (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      if ( !v9 )
        break;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((a1 - 36) & 0xFFFD) == 0 && LODWORD(v9[-20].Linkage.Blink) == 17 )
        {
          v10 = (v9[-20].Signature & 0x4000000000LL) == 0;
          goto LABEL_9;
        }
      }
      else
      {
        v10 = (v9[-20].Signature & 0x2000000000LL) == 0;
LABEL_9:
        if ( v10 )
        {
          if ( (v9[-20].Signature & 0x8000) != 0 )
            v3 = 1;
        }
        else if ( (unsigned __int8)WfpAleReferenceEndpoint(&v9[-22].Signature, 15LL) )
        {
          v17 = v21;
          if ( *v21 != &v20 )
LABEL_31:
            __fastfail(3u);
          *(_QWORD *)(v16 + 56) = &v20;
          *(_QWORD *)(v16 + 64) = v17;
          *v17 = v16 + 56;
          v21 = (_QWORD **)(v16 + 56);
        }
      }
    }
    RtlEndEnumerationHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
      (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = endpointHandleTable;
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < *(_DWORD *)endpointHandleTable );
  if ( !v3 )
  {
    v4 = v20;
    goto LABEL_15;
  }
  v11 = -1073741267;
LABEL_38:
  WfpReportStatus(v11, "WfpAleForceReclassifyLayer", 5874LL);
  return v11;
}
