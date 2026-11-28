/*
 * XREFs of EQoSUpdateActiveStoreNetPolicy @ 0x140152528
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x1401830BC (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x140152A1C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSDereferenceAppName @ 0x140152A50 (EQoSDereferenceAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x140152A74 (EQoSInsertNetPolicyBlock.c)
 *     EQoSUpdateQoSProfile @ 0x140152AFC (EQoSUpdateQoSProfile.c)
 *     EQoSGetAppName @ 0x1401801D8 (EQoSGetAppName.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1401810C8 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1401810F4 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x140181170 (EQoSpLookupOrCreatePolicyTable.c)
 *     WPP_SF__sid_d @ 0x14018238C (WPP_SF__sid_d.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall EQoSUpdateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        size_t Size,
        __int128 *a6,
        _OWORD *a7,
        __int64 a8)
{
  __int64 result; // rax
  __int128 *v11; // rcx
  PVOID *v12; // rbx
  __int64 v13; // r14
  PVOID *v14; // r13
  PVOID *v15; // rdi
  __int64 v16; // rax
  PVOID *v17; // r9
  __int64 v18; // rsi
  void *v19; // r14
  unsigned int v20; // ebx
  int PolicyTable; // edi
  __int64 v22; // rax
  PVOID **v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rcx
  _OWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rbx
  PVOID *v29; // [rsp+30h] [rbp-40h]
  __int128 v30; // [rsp+38h] [rbp-38h] BYREF
  __int64 v31; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+C0h] [rbp+50h]
  void *Buf2; // [rsp+C8h] [rbp+58h]

  Buf2 = a4;
  v34 = a3;
  v33 = 0LL;
  v31 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = 0LL;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v11 = &v30;
  if ( a6 )
    v11 = a6;
  result = EQoSGetAppName(v11, a2, &v33);
  if ( (int)result >= 0 )
  {
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    v12 = (PVOID *)EQoSPolicyTableList;
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
      goto LABEL_31;
    v13 = v34;
    do
    {
      v29 = v12;
      v14 = v12;
      v15 = v12;
      if ( a1 )
      {
        v16 = EQoSpLookupNetPolicyByCookie(v12, v13, a1);
      }
      else
      {
        v16 = EQoSpLookupNetPolicyInNetBlockListByName(v12 + 5, v13, a2);
        v17 = &EQoSPolicyTableList;
      }
      v18 = v16;
      if ( v16 )
        break;
      v12 = (PVOID *)*v12;
    }
    while ( v12 != v17 );
    v19 = Buf2;
    if ( v12 == v17 )
    {
LABEL_31:
      PolicyTable = -1073741275;
LABEL_32:
      v28 = v33;
      goto LABEL_33;
    }
    v20 = Size;
    if ( (_DWORD)Size != *((_DWORD *)v14 + 6) || Buf2 && memcmp(v14[4], Buf2, (unsigned int)Size) )
    {
      *(_QWORD *)&v30 = 0LL;
      PolicyTable = EQoSpLookupOrCreatePolicyTable(v19, v20);
      if ( PolicyTable < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF__sid_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_714794c21a4a3831b4a190373b774195_Traceguids,
            v19,
            PolicyTable);
        }
        goto LABEL_32;
      }
      v22 = v30;
      if ( (_QWORD)v30 )
      {
        v23 = *(PVOID ***)(v30 + 8);
        if ( *v23 != (PVOID *)v30 )
          goto LABEL_30;
        v15 = v29;
        *v29 = (PVOID)v30;
        v29[1] = v23;
        *v23 = v29;
        *(_QWORD *)(v22 + 8) = v29;
      }
      else
      {
        v15 = v29;
      }
    }
    v24 = *(_QWORD *)(v18 - 40);
    if ( *(_QWORD *)(v24 + 8) == v18 - 40 )
    {
      v25 = *(_QWORD **)(v18 - 32);
      if ( *v25 == v18 - 40 )
      {
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        v26 = a7;
        v27 = *(_QWORD *)(v18 + 128);
        *(_OWORD *)(v18 + 16) = *a7;
        *(_OWORD *)(v18 + 32) = v26[1];
        *(_OWORD *)(v18 + 48) = v26[2];
        *(_OWORD *)(v18 + 64) = v26[3];
        *(_OWORD *)(v18 + 80) = v26[4];
        *(_OWORD *)(v18 + 96) = v26[5];
        *(_OWORD *)(v18 + 108) = *(_OWORD *)((char *)v26 + 92);
        EQoSDereferenceAppName(v27);
        *(_QWORD *)(v18 + 128) = v33;
        v28 = 0LL;
        EQoSInsertNetPolicyBlock(v15, v18 - 40);
        EQoSUpdateQoSProfile(*(_QWORD *)(v18 + 136), a8, &v31);
        _InterlockedAdd(&EQoSpPolicyWithMinBwCount, v31);
        EQoSpIncrementPolicyEpoch();
        PolicyTable = 0;
LABEL_33:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v28 )
          EQoSDereferenceAppName(v28);
        return (unsigned int)PolicyTable;
      }
    }
LABEL_30:
    __fastfail(3u);
  }
  return result;
}
