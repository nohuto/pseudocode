/*
 * XREFs of MiCreatePatchSectionRequest
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     _tlgKeywordOn
 *     MiFindProcessImageHotPatchRecord
 *     MiGetVadForHotPatchInProgress
 *     MiLogHotPatchOperationStatus
 *     MiOpenHotPatchFile
 *     MiUnlockAndDereferenceVad
 *     MiWriteVadFlags
 *     MmCreateSectionForHotpatch
 *     ObCloseHandle
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiCreatePatchSectionRequest(__int64 a1, char a2)
{
  HANDLE v4; // r15
  signed int VadForHotPatchInProgress; // ebx
  __int64 v6; // r10
  unsigned __int64 v8; // rcx
  ULONG_PTR v9; // rdi
  __int64 v10; // r8
  int v11; // esi
  int v12; // ebx
  int ProcessImageHotPatchRecord; // eax
  int v14; // eax
  ULONG_PTR v15; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-40h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-38h] BYREF
  int v18; // [rsp+90h] [rbp+8h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h]
  HANDLE Handle; // [rsp+A8h] [rbp+20h] BYREF

  v19 = 0LL;
  v18 = 0;
  BugCheckParameter2 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  UnicodeString = 0LL;
  Handle = 0LL;
  RtlInitUnicodeString(&UnicodeString, 0LL);
  if ( *(_DWORD *)a1 == 1
    && !*(_DWORD *)(a1 + 4)
    && (v8 = *(_QWORD *)(a1 + 24)) != 0
    && (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
    && (*(_DWORD *)(a1 + 12) & 0xF0) != 0 )
  {
    VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(v8, 0, &BugCheckParameter2, &v18);
    if ( VadForHotPatchInProgress >= 0 )
    {
      v9 = BugCheckParameter2;
      v10 = *(_QWORD *)(***(_QWORD ***)(BugCheckParameter2 + 80) + 56LL);
      v12 = *(_DWORD *)(v10 + 72);
      LODWORD(v19) = *(_DWORD *)(v10 + 60);
      v11 = v19;
      HIDWORD(v19) = v12;
      MiWriteVadFlags(BugCheckParameter2, 4, v18);
      MiUnlockAndDereferenceVad(v9);
      ProcessImageHotPatchRecord = MiFindProcessImageHotPatchRecord(
                                     (__int64)KeGetCurrentThread()->ApcState.Process,
                                     v11,
                                     v12,
                                     0,
                                     &UnicodeString);
      VadForHotPatchInProgress = ProcessImageHotPatchRecord;
      if ( ProcessImageHotPatchRecord >= 0 )
      {
        v14 = MiOpenHotPatchFile(&UnicodeString, 0LL, 0LL, (HANDLE *)&v15, 0LL, 0LL, 0LL, 0LL);
        v4 = (HANDLE)v15;
        VadForHotPatchInProgress = v14;
        if ( v14 >= 0 )
        {
          VadForHotPatchInProgress = MmCreateSectionForHotpatch(
                                       v15,
                                       *(_DWORD *)(a1 + 8),
                                       *(_DWORD *)(a1 + 12),
                                       *(_DWORD *)(a1 + 16),
                                       a2,
                                       &Handle);
          if ( VadForHotPatchInProgress >= 0 )
          {
            VadForHotPatchInProgress = 0;
            *(_QWORD *)(a1 + 32) = Handle;
            Handle = 0LL;
            goto LABEL_7;
          }
        }
      }
      else if ( ProcessImageHotPatchRecord == -1073741275 )
      {
        VadForHotPatchInProgress = -1073740588;
      }
    }
  }
  else
  {
    VadForHotPatchInProgress = -1073741811;
  }
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
  {
    MiLogHotPatchOperationStatus(v6, v19, HIDWORD(v19), &UnicodeString, VadForHotPatchInProgress, 7);
  }
LABEL_7:
  if ( v4 )
  {
    ObCloseHandle(v4, 0);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, a2);
  }
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)VadForHotPatchInProgress;
}
