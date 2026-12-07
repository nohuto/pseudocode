/*
 * XREFs of ?ndisReadBindPaths@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_RTL_QUERY_REGISTRY_TABLE@@PEAX@Z
 * Callers:
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 * Callees:
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisReadBindPaths(
        struct _NDIS_MINIPORT_BLOCK *a1,
        PRTL_QUERY_REGISTRY_TABLE QueryTable,
        PCWSTR Path)
{
  bool v4; // r13
  NTSTATUS v7; // r12d
  const WCHAR *v8; // rdi
  unsigned int v9; // ebx
  unsigned int v10; // esi
  unsigned int v11; // r15d
  unsigned __int64 v12; // rax
  bool v13; // zf
  _NDIS_BIND_PATHS *BindPaths; // rcx
  _NDIS_BIND_PATHS *Pool2; // rax
  ULONG v16; // r8d
  __int64 v17; // rcx
  const WCHAR *v18; // rbx
  char *v19; // rsi
  char *v20; // rdi
  NTSTATUS v21; // eax
  UNICODE_STRING v23; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  PCWSTR SourceString; // [rsp+A8h] [rbp+48h] BYREF
  __int64 Context; // [rsp+B8h] [rbp+58h] BYREF

  SourceString = 0LL;
  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xCu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  Context = 0LL;
  QueryTable->Name = L"Linkage";
  QueryTable->QueryRoutine = 0LL;
  QueryTable[1].QueryRoutine = (int (__fastcall *)(wchar_t *, unsigned int, void *, unsigned int, void *, void *))ndisReadParameter;
  QueryTable->Flags = 1;
  QueryTable[1].Name = L"RootDevice";
  QueryTable[1].Flags = 20;
  QueryTable[1].EntryContext = &SourceString;
  QueryTable[1].DefaultType = 0;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].Flags = 0;
  QueryTable[2].Name = 0LL;
  v7 = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, &Context, 0LL);
  if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v7 = 0;
  }
  else if ( v7 < 0 || (_DWORD)Context != 7 )
  {
    v4 = SourceString != 0LL;
    if ( v7 >= 0 )
    {
      v7 = STATUS_UNSUCCESSFUL;
    }
    goto LABEL_31;
  }
  if ( SourceString )
  {
    v4 = 1;
  }
  else
  {
    SourceString = a1->BaseName.Buffer;
  }
  v8 = SourceString;
  v9 = 0;
  v10 = 24;
  if ( !*SourceString )
  {
    goto LABEL_28;
  }
  do
  {
    v11 = v9;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, v8);
    ++v9;
    v10 += DestinationString.Length + ndisDeviceStr.Length + 18;
    v12 = ((unsigned __int64)DestinationString.Length + 2) >> 1;
    v13 = v8[v12] == 0;
    v8 += v12;
  }
  while ( !v13 );
  if ( v9 )
  {
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ExFreePoolWithTag(BindPaths, 0);
    }
    Pool2 = (_NDIS_BIND_PATHS *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'naDN');
    a1->BindPaths = Pool2;
    if ( Pool2 )
    {
      Pool2->Number = v9;
      if ( v9 > 1 )
      {
        a1->PnPFlags |= 0x8000000u;
        a1->InfoFlags |= 0x10000000u;
      }
      v17 = v9;
      v18 = SourceString;
      v19 = (char *)&a1->BindPaths[1] + 16 * v17;
      while ( *v18 )
      {
        v23 = 0LL;
        DestinationString = 0LL;
        RtlInitUnicodeString(&v23, v18);
        if ( v23.Length > 0x1000u )
        {
          v7 = STATUS_INSUFFICIENT_RESOURCES;
          break;
        }
        v20 = (char *)a1->BindPaths + 16 * v11;
        v18 += ((unsigned __int64)v23.Length + 2) >> 1;
        *((_WORD *)v20 + 4) = 0;
        *((_QWORD *)v20 + 2) = v19;
        *((_WORD *)v20 + 5) = ndisDeviceStr.Length + v23.Length + 2;
        DestinationString.Length = 0;
        DestinationString.Buffer = (wchar_t *)&v19[ndisDeviceStr.Length];
        DestinationString.MaximumLength = v23.Length + 2;
        RtlCopyUnicodeString((PUNICODE_STRING)(v20 + 8), &ndisDeviceStr);
        RtlUpcaseUnicodeString(&DestinationString, &v23, 0);
        *((_WORD *)v20 + 4) += DestinationString.Length;
        --v11;
        v19 += 2 * ((unsigned __int64)*((unsigned __int16 *)v20 + 5) >> 1);
      }
      if ( (a1->Flags & 0x80u) != 0 )
      {
        v21 = RtlUnicodeStringCopy(a1->BindPaths->Paths, &a1->MiniportName, v16);
        v7 = v21;
        if ( v21 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0xDu,
              (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
              a1,
              v21);
          }
        }
      }
    }
    else
    {
      v7 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
LABEL_28:
    v7 = STATUS_INVALID_PARAMETER;
  }
LABEL_31:
  if ( v4 )
  {
    ExFreePoolWithTag((PVOID)SourceString, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xEu,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      a1);
  }
  return (unsigned int)v7;
}
