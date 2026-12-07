/*
 * XREFs of NtDxgkOutputDuplPresentToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDxgkOutputDuplPresentToHwQueue(volatile void *Source)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *v7; // r15
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  unsigned int v11; // edx
  char *v12; // r14
  struct _D3DKMT_MOVE_RECT *v13; // rbx
  unsigned int v14; // ebx
  __int64 CurrentProcess; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-F0h]
  volatile void *Destination[9]; // [rsp+50h] [rbp-C8h] BYREF
  PVOID P; // [rsp+98h] [rbp-80h] BYREF
  _BYTE v21[16]; // [rsp+A0h] [rbp-78h] BYREF
  int v22; // [rsp+B0h] [rbp-68h]
  PVOID v23; // [rsp+B8h] [rbp-60h] BYREF
  _BYTE v24[16]; // [rsp+C0h] [rbp-58h] BYREF
  int v25; // [rsp+D0h] [rbp-48h]

  memset(Destination, 0, 0x40uLL);
  Current = DXGPROCESS::GetCurrent(v3, v2);
  v7 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3427;
    v18 = PsGetCurrentProcess(v17, v16);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v18,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*((_DWORD *)Current + 102) & 4) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3434;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Function can only be called from DWM process",
      3434LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  Destination[8] = Current;
  P = 0LL;
  v22 = 0;
  RtlCopyFromUser(Destination, Source, 0x40uLL);
  if ( !LODWORD(Destination[1]) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3446;
    if ( P != v21 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v22 = 0;
    return 3221225485LL;
  }
  if ( !PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&P, (unsigned int)Destination[1]) )
  {
    if ( P != v21 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    P = 0LL;
    v22 = 0;
    return 3221225495LL;
  }
  RtlCopyFromUser(P, Destination[2], 4LL * LODWORD(Destination[1]));
  Destination[2] = P;
  v9 = 16LL * LODWORD(Destination[3]);
  if ( v9 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3471;
    goto LABEL_28;
  }
  v10 = 24LL * LODWORD(Destination[5]);
  if ( v10 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3478;
LABEL_28:
    if ( P != v21 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 3221225621LL;
  }
  v11 = v10 + v9;
  if ( (int)v10 + (int)v9 < (unsigned int)v10 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3485;
    goto LABEL_28;
  }
  v23 = 0LL;
  v25 = 0;
  if ( !v11 )
  {
    Destination[4] = 0LL;
    Destination[6] = 0LL;
LABEL_24:
    v14 = OutputDuplPresentToHwQueue((struct _D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE *)Destination, v7);
    if ( v23 != v24 && v23 )
    {
      ExFreePoolWithTag(v23, 0);
    }
    v23 = 0LL;
    v25 = 0;
    if ( P != v21 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v14;
  }
  v12 = (char *)PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&v23, v11);
  if ( v12 )
  {
    v13 = (struct _D3DKMT_MOVE_RECT *)&v12[16 * LODWORD(Destination[3])];
    if ( LODWORD(Destination[3]) )
    {
      RtlCopyFromUser(v12, Destination[4], (unsigned int)v9);
      Destination[4] = v12;
    }
    else
    {
      Destination[4] = 0LL;
    }
    if ( LODWORD(Destination[5]) )
    {
      ProbeForRead(Destination[6], (unsigned int)v10, 1u);
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(
        (int)Destination[5],
        (const struct _D3DKMT_MOVE_RECT *)Destination[6],
        v13);
      Destination[6] = v13;
    }
    else
    {
      Destination[6] = 0LL;
    }
    goto LABEL_24;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 3497;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to alloc buffer for kernel copy of meta data.",
    3497LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v23 != v24 && v23 )
  {
    ExFreePoolWithTag(v23, 0);
  }
  v23 = 0LL;
  v25 = 0;
  if ( P != v21 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 3221225495LL;
}
