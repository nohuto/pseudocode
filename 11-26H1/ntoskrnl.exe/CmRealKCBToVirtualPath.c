/*
 * XREFs of CmRealKCBToVirtualPath
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpReparseToVirtualPath
 *     CmpReplicateKeyToVirtual
 *     CmpReportAuditVirtualizationEvent
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     CmpConstructName
 *     CmpFreeTransientPoolWithTag
 *     CmpGetVirtualizationID
 *     ExAllocatePool2
 *     ExFreePool
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFreeAnsiString
 */

__int64 __fastcall CmRealKCBToVirtualPath(__int64 a1, UNICODE_STRING *a2, int *a3, UNICODE_STRING *a4)
{
  _QWORD *v7; // rsi
  int VirtualizationID; // ebx
  char v9; // r15
  int v10; // edx
  unsigned int v11; // ebx
  wchar_t *Buffer; // rcx
  unsigned __int16 Length; // ax
  wchar_t *Pool2; // rax
  wchar_t *v15; // rax
  UNICODE_STRING v17; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING Source; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING v19; // [rsp+40h] [rbp-10h] BYREF

  Source = 0LL;
  v17 = 0LL;
  if ( !CmpVEEnabled )
  {
    return 3221225485LL;
  }
  v7 = (_QWORD *)CmpConstructName(a1, (__int64)a2, (__int64)a3);
  if ( !v7 )
  {
    return 3221225626LL;
  }
  VirtualizationID = CmpGetVirtualizationID(&Source, a3);
  if ( VirtualizationID >= 0 )
  {
    v9 = 0;
    v10 = Source.Length + *(unsigned __int16 *)v7;
    v11 = v10 + 38;
    if ( a2 )
    {
      Buffer = a2->Buffer;
      v17 = *a2;
      if ( Buffer )
      {
        Length = v17.Length;
        if ( v17.Length )
        {
          if ( *Buffer )
          {
            if ( *Buffer == 92 )
            {
              v17.Buffer = Buffer + 1;
              Length = v17.Length - 2;
              v17.Length -= 2;
            }
            if ( Length )
            {
              v9 = 1;
              v11 = v10 + Length + 40;
            }
          }
        }
      }
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'bNMC');
    a4->Buffer = Pool2;
    if ( Pool2 )
    {
      a4->MaximumLength = v11;
      a4->Length = 0;
      VirtualizationID = RtlAppendUnicodeToString(a4, L"\\Registry\\User\\");
      if ( VirtualizationID < 0 )
      {
        goto LABEL_23;
      }
      VirtualizationID = RtlAppendUnicodeStringToString(a4, &Source);
      if ( VirtualizationID < 0 )
      {
        goto LABEL_23;
      }
      VirtualizationID = RtlAppendUnicodeToString(a4, L"\\VirtualStore");
      if ( VirtualizationID < 0
        || (v15 = (wchar_t *)(v7[1] + 18LL),
            *(_QWORD *)&v19.Length = *v7,
            v19.Buffer = v15,
            v19.Length = *(_WORD *)v7 - 18,
            VirtualizationID = RtlAppendUnicodeStringToString(a4, &v19),
            VirtualizationID < 0)
        || v9
        && ((VirtualizationID = RtlAppendUnicodeToString(a4, L"\\"), VirtualizationID < 0)
         || (VirtualizationID = RtlAppendUnicodeStringToString(a4, &v17), VirtualizationID < 0)) )
      {
LABEL_23:
        RtlFreeAnsiString(a4);
      }
    }
    else
    {
      VirtualizationID = -1073741670;
    }
  }
  CmpFreeTransientPoolWithTag(v7, 0x624E4D43u);
  if ( Source.Buffer )
  {
    ExFreePool(Source.Buffer);
  }
  return (unsigned int)VirtualizationID;
}
