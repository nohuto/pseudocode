/*
 * XREFs of WfpAleInsertProcessInformation @ 0x1400ABDE0
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x14017F0B8 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpAleInitializeWaitRef_0 @ 0x1400ACD28 (WfpAleInitializeWaitRef_0.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleInsertProcessInformation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  char *v10; // rbx
  __int64 v11; // rcx
  char *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  ULONG_PTR v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  _DWORD *v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-68h]
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-58h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( a6 )
    *a6 = 0LL;
  v10 = (char *)processTableLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v10[176] )
    PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v10 + 64));
  v12 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 64));
  if ( !v12 )
  {
    v13 = WfpReportSysErrorAsNtStatus(v11, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v13
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAllocateFromPerProcessorLookasideList",
        v13);
      goto LABEL_31;
    }
    if ( v13 )
    {
LABEL_31:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        LODWORD(v22) = v13;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAleInsertProcessInformation",
          v22);
      }
      return v13;
    }
  }
  memset(v12 + 8, 0, 0x78uLL);
  *(_QWORD *)v12 = a1;
  v14 = ((HIBYTE(a1)
        + 37
        * (BYTE6(a1)
         + 37
         * (BYTE5(a1)
          + 37 * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37LL * (unsigned __int8)a1))))))) << gAleNumHashEntryBits) | 3;
  RtlInitUnicodeString((PUNICODE_STRING)(v12 + 8), a3);
  *((_QWORD *)v12 + 3) = a5;
  *((_QWORD *)v12 + 4) = a2;
  *((_QWORD *)v12 + 6) = a4;
  *((_QWORD *)v12 + 15) = v14;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v15 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v15 = 4;
    }
  }
  v16 = *((_QWORD *)v12 + 15);
  v13 = 0LL;
  if ( !v16 )
  {
    v16 = -1LL;
    *((_QWORD *)v12 + 15) = -1LL;
  }
  if ( RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v12 + 104), v16, 0LL)
    || (v13 = WfpReportSysErrorAsNtStatus(v18, (int)"RtlCreateHashTable", -1073741801)) == 0 )
  {
    WfpAleInitializeWaitRef_0(v12 + 72, v17, v19, v12);
    *((_DWORD *)v12 + 18) = (*((_DWORD *)v12 + 18) + 4) ^ (*((_DWORD *)v12 + 18) ^ (*((_DWORD *)v12 + 18) + 4)) & 3;
    ObfReferenceObject(*(PVOID *)v12);
    if ( a6 )
    {
      *((_DWORD *)v12 + 18) = (*((_DWORD *)v12 + 18) + 4) ^ (*((_DWORD *)v12 + 18) ^ (*((_DWORD *)v12 + 18) + 4)) & 3;
      *a6 = v12;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpHashtableInsert",
      v13);
  }
  if ( gWfpPerProContext )
  {
    v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v20 == 4 )
      *v20 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v13 )
  {
    if ( v12 )
      PplFreeToLookasideList((__int64)processTableLookasideList, v12);
    goto LABEL_31;
  }
  return v13;
}
