/*
 * XREFs of CmpAddRemoveRMLogContainer
 * Callers:
 *     CmpTransWriteLog
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpQueryNameString
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall CmpAddRemoveRMLogContainer(__int64 a1)
{
  NTSTATUS v2; // ebx
  UNICODE_STRING *p_UnicodeString; // r14
  unsigned int i; // esi
  int v5; // eax
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+60h] [rbp-9h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  if ( (PVOID)a1 == CmRmSystem )
  {
    v2 = RtlStringFromGUIDEx((PGUID)(*(_QWORD *)(qword_140E09B30 + 64) + 112LL), &GuidString, 1u);
    if ( v2 >= 0 )
    {
      p_UnicodeString = (UNICODE_STRING *)&CmpLogPath;
      goto LABEL_7;
    }
  }
  else
  {
    v2 = CmpQueryNameString(*(void **)(*(_QWORD *)(a1 + 80) + 1544LL), &UnicodeString);
    if ( v2 < 0 )
    {
      goto LABEL_20;
    }
    v2 = RtlStringFromGUIDEx((PGUID)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 64LL) + 112LL), &GuidString, 1u);
    if ( v2 >= 0 )
    {
      p_UnicodeString = &UnicodeString;
LABEL_7:
      for ( i = *(_DWORD *)(a1 + 68); i < 0x100; ++i )
      {
        v5 = CmpAddRemoveContainerToCLFSLog(
               *(PLOG_FILE_OBJECT *)(a1 + 88),
               p_UnicodeString,
               &GuidString,
               &CmpLogExt,
               &CmpContainerSuffix,
               i,
               (PULONGLONG)(a1 + 72));
        v2 = v5;
        if ( v5 != -1073741771 && v5 != -1073741635 )
        {
          if ( v5 >= 0 )
          {
            ++*(_DWORD *)(a1 + 68);
          }
          goto LABEL_18;
        }
      }
      if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 1LL) )
      {
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)&byte_140059D77,
          0LL,
          0LL,
          2u,
          &v9);
      }
      v2 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
LABEL_18:
  if ( GuidString.Buffer )
  {
    RtlFreeAnsiString(&GuidString);
  }
LABEL_20:
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  return (unsigned int)v2;
}
