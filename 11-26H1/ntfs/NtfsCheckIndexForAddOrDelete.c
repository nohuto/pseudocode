/*
 * XREFs of NtfsCheckIndexForAddOrDelete @ 0x140191BE0
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x1401939C0 (TxfAccessCheck.c)
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v8; // r12
  char v9; // r15
  char *v10; // rcx
  char v11; // al
  char PreviousMode; // di
  unsigned int v13; // r14d
  __int64 v14; // rax
  __int64 v15; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v17; // rdx
  int v18; // r8d
  unsigned __int64 v19; // rax
  __int64 v20; // r9
  int v21; // [rsp+84h] [rbp-34h] BYREF
  __int64 v22; // [rsp+88h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+C8h] [rbp+10h] BYREF

  LODWORD(v8) = 0;
  v21 = 0;
  v23 = 0;
  v9 = 0;
  v22 = 0LL;
  if ( a2 )
  {
    v10 = *(char **)(a2 + 184);
    v11 = *v10;
    if ( !*v10 )
      goto LABEL_3;
    switch ( v11 )
    {
      case 13:
        if ( *(_BYTE *)(a2 + 64) || v10[1] != 4 )
        {
LABEL_29:
          PreviousMode = 1;
          break;
        }
        PreviousMode = 0;
        break;
      case 6:
        v18 = *((_DWORD *)v10 + 4);
        if ( v18 != 10 )
        {
          v19 = (unsigned int)(v18 - 11);
          if ( (unsigned int)v19 > 0x3D || (v20 = 0x2040000000000001LL, !_bittest64(&v20, v19)) )
          {
            if ( v18 != 71 )
              goto LABEL_4;
LABEL_3:
            if ( (v10[2] & 1) == 0 )
            {
LABEL_4:
              PreviousMode = *(_BYTE *)(a2 + 64);
              break;
            }
            goto LABEL_29;
          }
        }
        PreviousMode = (v10[2] & 1) == 0;
        break;
      case 5:
        if ( *((_DWORD *)v10 + 4) != 71 )
          goto LABEL_4;
        PreviousMode = 1;
        if ( (v10[2] & 1) == 0 )
          goto LABEL_4;
        break;
      default:
        goto LABEL_4;
    }
  }
  else
  {
    PreviousMode = ExGetPreviousMode();
  }
  v13 = a4 & 0xFFFFFFB9;
  if ( (*(_BYTE *)(a5 + 104) & 0x10) == 0 )
    v13 = a4;
  if ( v13 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
    v9 = 1;
    v14 = *(_QWORD *)(a1 + 400);
    if ( v14 )
      v8 = *(_QWORD *)(v14 + 232);
    v15 = *(_QWORD *)(a1 + 208);
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             a1,
                             v8,
                             a3,
                             v15,
                             1,
                             1,
                             v13,
                             0,
                             (__int64)&v22,
                             (__int64)FileObjectGenericMapping,
                             PreviousMode,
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
      NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 2035480LL);
    }
  }
  if ( v9 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
}
