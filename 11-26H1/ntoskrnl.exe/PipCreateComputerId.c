/*
 * XREFs of PipCreateComputerId
 * Callers:
 *     PipInitComputerIds
 * Callees:
 *     __security_check_cookie
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlGenerateClass5Guid
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfExW
 *     ZwSetValueKey
 */

__int64 __fastcall PipCreateComputerId(void *a1, void *a2, __int64 a3, unsigned int a4, GUID *a5)
{
  unsigned __int16 v6; // ax
  unsigned int v9; // r8d
  unsigned __int16 v10; // dx
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  ULONG DataSize; // r15d
  PVOID Pool2; // rax
  void *Data; // rsi
  NTSTATUS Class5Guid; // ebx
  _WORD *v17; // rdi
  unsigned int v18; // ebx
  const void **v19; // rdx
  GUID *v20; // rbp
  GUID *v21; // r9
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-118h] BYREF
  GUID *Guid; // [rsp+50h] [rbp-108h]
  HANDLE KeyHandle; // [rsp+58h] [rbp-100h]
  WCHAR SourceString[40]; // [rsp+60h] [rbp-F8h] BYREF
  wchar_t pszDest[48]; // [rsp+B0h] [rbp-A8h] BYREF

  Guid = a5;
  KeyHandle = a1;
  v6 = 0;
  v9 = 0;
  DestinationString = 0LL;
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  do
  {
    v10 = v6 + 2;
    if ( !v9 )
    {
      v10 = v6;
    }
    v11 = v9++;
    v12 = **(_WORD **)(a3 + 8 * v11) + v10;
    v6 = v12;
  }
  while ( v9 < a4 );
  if ( v12 > 2u )
  {
    DataSize = (unsigned __int16)(v12 + 2);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v12 + 2), 'nipP');
    Data = Pool2;
    if ( Pool2 )
    {
      v17 = Pool2;
      v18 = 0;
      do
      {
        if ( v18 )
        {
          *v17++ = 38;
        }
        v19 = *(const void ***)(a3 + 8LL * v18);
        if ( *(_WORD *)v19 )
        {
          memmove(v17, v19[1], *(unsigned __int16 *)v19);
          v17 += (unsigned __int64)**(unsigned __int16 **)(a3 + 8LL * v18) >> 1;
        }
        ++v18;
      }
      while ( v18 < a4 );
      v20 = Guid;
      v21 = Guid;
      *v17 = 0;
      Class5Guid = RtlGenerateClass5Guid(&NamespaceGuid, Data, DataSize - 2, v21);
      if ( Class5Guid >= 0 )
      {
        Class5Guid = PnpStringFromGuid((int *)v20, SourceString);
        if ( Class5Guid >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          Class5Guid = ZwSetValueKey(KeyHandle, &DestinationString, 0, 1u, Data, DataSize);
          if ( Class5Guid >= 0 )
          {
            if ( a2 )
            {
              Class5Guid = RtlStringCbPrintfExW(
                             pszDest,
                             0x5CuLL,
                             0LL,
                             0LL,
                             0x800u,
                             L"%ws_%ws",
                             SourceString,
                             L"amd64",
                             *(_QWORD *)&DestinationString.Length,
                             DestinationString.Buffer);
              if ( Class5Guid >= 0 )
              {
                RtlInitUnicodeString(&DestinationString, pszDest);
                Class5Guid = ZwSetValueKey(a2, &DestinationString, 0, 1u, 0LL, 0);
              }
            }
          }
        }
      }
      ExFreePoolWithTag(Data, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)Class5Guid;
}
