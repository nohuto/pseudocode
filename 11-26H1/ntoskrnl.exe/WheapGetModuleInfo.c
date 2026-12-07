/*
 * XREFs of WheapGetModuleInfo
 * Callers:
 *     WheaInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlEqualString
 *     RtlInitAnsiString
 *     ZwQuerySystemInformation
 */

__int64 __fastcall WheapGetModuleInfo(__int64 a1, _QWORD *a2, __int64 a3)
{
  ULONG v3; // edi
  unsigned int *Pool2; // rbx
  NTSTATUS v6; // eax
  unsigned int v7; // edi
  unsigned int i; // esi
  const char *v9; // rbp
  STRING String2; // [rsp+20h] [rbp-38h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+18h] BYREF
  int v14; // [rsp+74h] [rbp+1Ch]

  v14 = HIDWORD(a3);
  ReturnLength = 0;
  v3 = 0;
  DestinationString = 0LL;
  Pool2 = 0LL;
  String2 = 0LL;
  while ( 1 )
  {
    v6 = ZwQuerySystemInformation(SystemModuleInformation, Pool2, v3, &ReturnLength);
    v7 = v6;
    if ( v6 >= 0 )
    {
LABEL_7:
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v7 = -1073741772;
      RtlInitAnsiString(&DestinationString, "pshed.dll");
      for ( i = 0; i < *Pool2; ++i )
      {
        v9 = (const char *)&Pool2[74 * i];
        RtlInitAnsiString(&String2, &v9[*((unsigned __int16 *)v9 + 23) + 48]);
        if ( RtlEqualString(&DestinationString, &String2, 1u) )
        {
          if ( a2 )
          {
            *a2 = *((_QWORD *)v9 + 3);
          }
          v7 = 0;
          goto LABEL_18;
        }
      }
      goto LABEL_18;
    }
    if ( v6 != STATUS_INFO_LENGTH_MISMATCH )
    {
      break;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'aehW');
    }
    v3 = ReturnLength;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, 'aehW');
    if ( !Pool2 )
    {
      goto LABEL_7;
    }
  }
  if ( !Pool2 )
  {
    return v7;
  }
LABEL_18:
  ExFreePoolWithTag(Pool2, 'aehW');
  return v7;
}
