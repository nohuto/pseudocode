/*
 * XREFs of NtfsCheckIndexForAddOrDelete
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 * Callees:
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAccessCheck
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, PIRP a2, _QWORD *a3, unsigned int a4, __int64 a5)
{
  __int64 v8; // r12
  char v9; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  UCHAR MajorFunction; // al
  char RequestorMode; // di
  unsigned int v13; // r14d
  __int64 v14; // rax
  __int64 v15; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  int v17; // edx
  ULONG Options; // r8d
  unsigned __int64 v19; // rax
  __int64 v20; // r9
  int v21; // [rsp+84h] [rbp-34h] BYREF
  __int64 v22; // [rsp+88h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+C8h] [rbp+10h] BYREF

  v8 = 0LL;
  v21 = 0;
  v23 = 0;
  v9 = 0;
  v22 = 0LL;
  if ( a2 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( !CurrentStackLocation->MajorFunction )
    {
      goto LABEL_3;
    }
    switch ( MajorFunction )
    {
      case 0xDu:
        if ( a2->RequestorMode || CurrentStackLocation->MinorFunction != 4 )
        {
LABEL_29:
          RequestorMode = 1;
          break;
        }
        RequestorMode = 0;
        break;
      case 6u:
        Options = CurrentStackLocation->Parameters.Create.Options;
        if ( Options != 10 )
        {
          v19 = Options - 11;
          if ( (unsigned int)v19 > 0x3D || (v20 = 0x2040000000000001LL, !_bittest64(&v20, v19)) )
          {
            if ( Options != 71 )
            {
              goto LABEL_4;
            }
LABEL_3:
            if ( (CurrentStackLocation->Flags & 1) == 0 )
            {
LABEL_4:
              RequestorMode = a2->RequestorMode;
              break;
            }
            goto LABEL_29;
          }
        }
        RequestorMode = (CurrentStackLocation->Flags & 1) == 0;
        break;
      case 5u:
        if ( CurrentStackLocation->Parameters.Create.Options != 71 )
        {
          goto LABEL_4;
        }
        RequestorMode = 1;
        if ( (CurrentStackLocation->Flags & 1) == 0 )
        {
          goto LABEL_4;
        }
        break;
      default:
        goto LABEL_4;
    }
  }
  else
  {
    RequestorMode = ExGetPreviousMode();
  }
  v13 = a4 & 0xFFFFFFB9;
  if ( (*(_BYTE *)(a5 + 104) & 0x10) == 0 )
  {
    v13 = a4;
  }
  if ( v13 )
  {
    if ( !a3[26] )
    {
      NtfsLoadSecurityDescriptor((_QWORD *)a1, (__int64)a3);
    }
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
    v9 = 1;
    v14 = *(_QWORD *)(a1 + 400);
    if ( v14 )
    {
      v8 = *(_QWORD *)(v14 + 232);
    }
    v15 = *(_QWORD *)(a1 + 208);
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             (_QWORD *)a1,
                             v8,
                             a3,
                             v15,
                             1u,
                             1,
                             v13,
                             0,
                             (__int64)&v22,
                             (__int64)FileObjectGenericMapping,
                             RequestorMode,
                             (__int64)&v21,
                             0LL,
                             (__int64)&v23,
                             0LL) )
    {
      v17 = v23;
      if ( NtfsStatusDebugFlags
        && v23 != 294
        && v23
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 != -1073741807
        && v23 + 2147483643 > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 0x1F0F18u);
        v17 = v23;
      }
      NtfsRaiseStatusInternal(a1, v17, 0, 0, 2035480LL);
    }
  }
  if ( v9 )
  {
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
  }
}
