/*
 * XREFs of NtDxgkEnumProcesses
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtDxgkEnumProcesses(volatile void *Source)
{
  DXGADAPTER *v2; // rsi
  __int64 v4; // rbx
  struct _LUID v5; // rcx
  _DWORD *v6; // rdi
  _QWORD *v7; // r14
  int ProcessID; // eax
  __int64 v9; // rdi
  unsigned int v10; // r14d
  DXGADAPTER *v11; // [rsp+50h] [rbp-58h] BYREF
  struct _LUID v12[2]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp-38h]

  *(_OWORD *)&v12[0].LowPart = 0LL;
  v13 = 0LL;
  RtlCopyFromUser(v12, Source, 0x18uLL);
  v11 = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)&v11, v12);
  v2 = v11;
  if ( !v11 )
  {
    WdLogSingleEntry2(2LL, v12[0].HighPart, v12[0].LowPart);
    WdLogGlobalForLineNumber = 7024;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NtDxgkEnumProcesses: Invalid Adapter (0x%I64x-0x%I64x) specified",
      v12[0].HighPart,
      v12[0].LowPart,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v4 = *((_QWORD *)v11 + 405);
  if ( !v4 )
  {
    WdLogSingleEntry2(3LL, v12[0].HighPart, v12[0].LowPart);
    WdLogGlobalForLineNumber = 7033;
LABEL_16:
    DXGADAPTER::ReleaseReference(v2);
    return 3221225485LL;
  }
  if ( v13 > 0x3FFFFFFF )
  {
    WdLogSingleEntry1(3LL, v13);
    WdLogGlobalForLineNumber = 7045;
    goto LABEL_16;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 72), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 88));
  v5 = v12[1];
  if ( *(_QWORD *)&v12[1] && v13 >= *(unsigned int *)(v4 + 312) )
  {
    v6 = (_DWORD *)v12[1];
    v7 = *(_QWORD **)(v4 + 296);
    while ( v7 != (_QWORD *)(v4 + 296) )
    {
      ProcessID = (unsigned int)DXGPROCESS::GetProcessID((DXGPROCESS *)*(v7 - 3));
      RtlWriteULongToUser(v6++, ProcessID);
      v7 = (_QWORD *)*v7;
      v5 = v12[1];
    }
    v9 = ((__int64)v6 - *(_QWORD *)&v5) >> 2;
    v10 = 0;
  }
  else
  {
    v10 = -1073741789;
    v9 = *(unsigned int *)(v4 + 312);
  }
  RtlWriteULong64ToUser((_QWORD *)Source + 2, v9);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 88));
  ExReleasePushLockSharedEx((PULONG_PTR)(v4 + 72), 0);
  KeLeaveCriticalRegion();
  if ( v2 )
  {
    DXGADAPTER::ReleaseReference(v2);
  }
  return v10;
}
