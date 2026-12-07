/*
 * XREFs of DpiPdoHandleQueryId
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     DpiAppendNumberToString
 *     DpiAppendStringToString
 *     memmove
 *     memset
 */

__int64 __fastcall DpiPdoHandleQueryId(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 appended; // rdi
  char v5; // si
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  const WCHAR *v10; // rax
  int v11; // eax
  const WCHAR *v12; // rdx
  __int64 v13; // r15
  unsigned __int16 *v14; // rdx
  unsigned __int16 v15; // r8
  const WCHAR *v16; // rcx
  void *v17; // rbx
  unsigned int v18; // r14d
  PVOID Pool2; // rax
  int v20; // eax
  __int64 v21; // rsi
  unsigned int v22; // ecx
  unsigned int v23; // edx
  int v24; // eax
  PVOID v25; // rax
  void *v26; // r14
  unsigned int MaximumLength; // ebx
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  DestinationString = 0LL;
  LODWORD(appended) = 0;
  v5 = 0;
  v6 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( !v6 )
  {
    v24 = *(_DWORD *)(v3 + 496);
    v14 = (unsigned __int16 *)(v3 + 512);
    if ( v24 == 1 && !*v14 )
    {
      v12 = L"DISPLAY\\Default_Monitor";
      goto LABEL_41;
    }
    v16 = L"LOGICALGPU\\";
    if ( v24 != 4 )
    {
      v16 = L"DISPLAY\\";
    }
    goto LABEL_44;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 64LL);
    if ( *(_DWORD *)(v3 + 496) != 1 )
    {
      v17 = 0LL;
      v18 = 0;
      do
      {
        if ( v17 )
        {
          ExFreePoolWithTag(v17, 0);
        }
        v18 += 256;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v18, 'trpD');
        v17 = Pool2;
        if ( !Pool2 )
        {
          LODWORD(appended) = -1073741801;
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 5783;
          return (unsigned int)appended;
        }
        memset(Pool2, 0, v18);
        v20 = RtlStringCbPrintfW(
                (unsigned __int16 *)v17,
                v18,
                L"VIDEO\\VEN_%04X&DEV_%04X&SUBSYS_%04X%04X&REV_%02X&%ws,VIDEO\\VEN_%04X&DEV_%04X&SUBSYS_%04X%04X&%ws,VIDEO"
                 "\\VEN_%04X&DEV_%04X&%ws,VIDEO\\%ws,,");
        v21 = v20;
      }
      while ( v20 == -2147483643 );
      if ( v20 < 0 )
      {
        ExFreePoolWithTag(v17, 0);
        LODWORD(appended) = -1073741823;
        WdLogSingleEntry1(2LL, v21);
        WdLogGlobalForLineNumber = 5830;
        return (unsigned int)appended;
      }
      appended = (int)DpiAppendStringToString((PCWSTR)v17, L",,", &DestinationString);
      ExFreePoolWithTag(v17, 0);
      if ( (int)appended < 0 )
      {
        WdLogSingleEntry1(2LL, appended);
        WdLogGlobalForLineNumber = 5845;
        return (unsigned int)appended;
      }
      v22 = 0;
      v23 = DestinationString.Length >> 1;
      if ( v23 )
      {
        do
        {
          if ( DestinationString.Buffer[v22] == 44 )
          {
            DestinationString.Buffer[v22] = 0;
          }
          ++v22;
        }
        while ( v22 < v23 );
      }
LABEL_46:
      v5 = 1;
      goto LABEL_47;
    }
    v14 = (unsigned __int16 *)(v3 + 512);
    v15 = *v14;
    if ( *(_QWORD *)(*(_QWORD *)(v13 + 4032) + 4940LL) )
    {
      if ( !v15 )
      {
        v12 = L"MONITOR\\Remote_Monitor";
        goto LABEL_41;
      }
      v16 = L"MONITOR\\Remote_Monitor_";
    }
    else
    {
      if ( !v15 )
      {
        v12 = L"MONITOR\\Default_Monitor";
        goto LABEL_41;
      }
      v16 = L"MONITOR\\";
    }
LABEL_44:
    v11 = DpiAppendStringToString(v16, v14, &DestinationString);
LABEL_45:
    LODWORD(appended) = v11;
    if ( v11 < 0 )
    {
      return (unsigned int)appended;
    }
    goto LABEL_46;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v10 = (const WCHAR *)(v3 + 716);
    if ( *(_DWORD *)(v3 + 496) == 1 && !*v10 )
    {
      v12 = L"*PNP09FF";
      goto LABEL_41;
    }
LABEL_11:
    v12 = v10;
LABEL_41:
    RtlInitUnicodeString(&DestinationString, v12);
    goto LABEL_47;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v10 = (const WCHAR *)(v3 + 614);
    if ( !*(_WORD *)(v3 + 614) )
    {
      v11 = DpiAppendNumberToString(L"UID", *(_DWORD *)(v3 + 504), &DestinationString);
      goto LABEL_45;
    }
    goto LABEL_11;
  }
  if ( v9 != 2 || !*(_QWORD *)(v3 + 968) )
  {
    LODWORD(appended) = *(_DWORD *)(a2 + 48);
    return (unsigned int)appended;
  }
  DestinationString = *(UNICODE_STRING *)(v3 + 960);
LABEL_47:
  v25 = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength + 2LL, 'trpD');
  v26 = v25;
  if ( v25 )
  {
    MaximumLength = DestinationString.MaximumLength;
    memset(v25, 0, DestinationString.MaximumLength + 2LL);
    memmove(v26, DestinationString.Buffer, MaximumLength);
    *(_QWORD *)(a2 + 56) = v26;
  }
  else
  {
    LODWORD(appended) = -1073741801;
  }
  if ( v5 == 1 )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  return (unsigned int)appended;
}
