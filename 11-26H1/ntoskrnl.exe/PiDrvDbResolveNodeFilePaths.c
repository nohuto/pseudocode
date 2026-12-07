/*
 * XREFs of PiDrvDbResolveNodeFilePaths
 * Callers:
 *     PiDrvDbSetupNodeHive
 * Callees:
 *     _PnpCtxRegOpenKey
 *     CmIsStateSeparationEnabled
 *     ExAllocatePool2
 *     PiDrvDbGetNodeSystemRoot
 *     PiDrvDbResolveFilePathKeyValues
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     ZwClose
 */

__int64 __fastcall PiDrvDbResolveNodeFilePaths(__int64 a1, __int64 a2)
{
  char v4; // di
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ecx
  int NodeSystemRoot; // eax
  const UNICODE_STRING *v11; // r9
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  const UNICODE_STRING *v14; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+30h] BYREF

  Handle = 0LL;
  v14 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v4 = 1;
  if ( (*(_DWORD *)(a1 + 492) & 1) == 0
    || (v6 = PnpCtxRegOpenKey(0LL, a2, L"Setup\\ResolveFilePaths", 0, 0x20019u, &Handle), v5 = v6, v6 == -1073741772) )
  {
    v5 = 0;
    goto LABEL_18;
  }
  if ( v6 >= 0 )
  {
    v8 = *(unsigned int *)(a1 + 64);
    if ( (v8 & 1) == 0 && (unsigned __int8)CmIsStateSeparationEnabled(v8, v7) )
    {
      v4 = 3;
    }
    if ( (v8 & 8) == 0 )
    {
      if ( !RtlCreateUnicodeString(&DestinationString, L"\\SystemRoot") )
      {
LABEL_10:
        v5 = -1073741670;
        goto LABEL_18;
      }
LABEL_15:
      NodeSystemRoot = PiDrvDbGetNodeSystemRoot(a1, &v14);
      v11 = v14;
      if ( NodeSystemRoot < 0 )
      {
        v11 = 0LL;
      }
      v5 = PiDrvDbResolveFilePathKeyValues(a2, v4, &DestinationString, v11);
      goto LABEL_18;
    }
    v9 = *(unsigned __int16 *)(a1 + 18) + 38;
    if ( v9 > 0xFFFE )
    {
      v5 = -2147483643;
      goto LABEL_18;
    }
    DestinationString.MaximumLength = *(_WORD *)(a1 + 18) + 38;
    DestinationString.Length = 0;
    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'grtS');
    if ( !DestinationString.Buffer )
    {
      goto LABEL_10;
    }
    v5 = RtlUnicodeStringPrintf(&DestinationString, L"%ws\\%wZ", L"\\DriverStore\\Nodes", a1 + 16);
    if ( v5 >= 0 )
    {
      goto LABEL_15;
    }
  }
LABEL_18:
  RtlFreeAnsiString(&DestinationString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v5;
}
