/*
 * XREFs of NtfsCommonQuerySecurityInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsQuerySecurity
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, PIRP a2)
{
  int v4; // r14d
  _FILE_OBJECT *FileObject; // rdi
  _QWORD *FsContext; // rsi
  __int64 FsContext2; // r13
  _QWORD *v8; // r12
  int v9; // ecx
  char v10; // cl
  int v11; // edi
  __int64 v12; // rcx
  BOOL v13; // eax
  ULONG *p_Options; // rsi
  PVOID v15; // rax
  int Security; // eax
  __int64 v17; // rsi
  int v18; // edx
  int v19; // edx
  bool v20; // sf
  BOOL v22; // [rsp+98h] [rbp+10h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+A0h] [rbp+18h]

  v4 = 0;
  v22 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v8 = (_QWORD *)FsContext[23];
    v9 = *(_DWORD *)(FsContext[24] + 4LL);
    if ( (v9 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v10 = *(_BYTE *)(FsContext2 + 88);
      if ( ((v10 - 2) & 0xFA) == 0 && v10 != 7 )
      {
        NtfsAcquireSharedFcb((GUID *)a1, (__int64)v8, 0LL, 0);
        if ( *(int *)(FsContext2 + 4) >= 0 )
        {
          v11 = TxfSetupTransactionContextFromCcb(a1, FileObject, 0, 0, 0LL);
          if ( v11 )
          {
LABEL_36:
            NtfsReleaseFcbEx(a1, (__int64)v8, 0);
            if ( v22 )
            {
              TxfDereferenceForDefaultReader(FsContext2);
            }
            goto LABEL_38;
          }
          v12 = *(_QWORD *)(FsContext2 + 80);
          v13 = v12 && (*(_DWORD *)(v12 + 4) & 2) != 0 && *(_DWORD *)(v12 + 36);
          v22 = v13;
        }
        if ( !v8[26] )
        {
          NtfsReleaseFcbEx(a1, (__int64)v8, 0);
          NtfsAcquireExclusiveFcb(a1, (__int64)v8, 0LL, 0);
        }
        if ( (FsContext[64] & 0x10000) != 0 )
        {
          v11 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2000A4u);
          }
        }
        else
        {
          p_Options = &CurrentStackLocation->Parameters.Create.Options;
          v15 = NtfsMapUserBuffer(a2, 16);
          Security = NtfsQuerySecurity(
                       (_QWORD *)a1,
                       FsContext2,
                       v8,
                       (ULONG *)&CurrentStackLocation->Parameters,
                       v15,
                       &CurrentStackLocation->Parameters.Create.Options);
          v11 = Security;
          if ( Security < 0 )
          {
            if ( Security == -1073741789 )
            {
              a2->IoStatus.Information = *p_Options;
              v11 = -2147483643;
            }
          }
          else
          {
            a2->IoStatus.Information = *p_Options;
          }
          v17 = *(_QWORD *)(a1 + 144);
          if ( a1 != v17 && *(_BYTE *)(a1 + 32) == 3 )
          {
            v17 = a1;
          }
          v18 = *(_DWORD *)(v17 + 24);
          if ( v18 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v18, 0, 0, 0LL);
          }
          if ( v11 < 0 && *(_DWORD *)(v17 + 28) )
          {
            NtfsRaiseStatusInternal(a1, v11, 0, 0, 0LL);
          }
          if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v19 = *(_DWORD *)(v17 + 24);
            if ( v19 < 0 )
            {
              NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
            }
          }
        }
        goto LABEL_36;
      }
    }
  }
  v11 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200071u);
  }
LABEL_38:
  if ( NtfsStatusDebugFlags )
  {
    v20 = v11 < 0;
    if ( !v11 )
    {
      goto LABEL_40;
    }
    if ( v11 != 294
      && (unsigned int)(v11 - 298) > 1
      && (unsigned int)v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x2000DAu);
    }
  }
  v20 = v11 < 0;
LABEL_40:
  LOBYTE(v4) = !v20;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, a2 != 0LL, v4);
  return (unsigned int)v11;
}
