/*
 * XREFs of PnpGetDriverNameFromString
 * Callers:
 *     PnpDeviceCompletionRoutine
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToAnsiString
 */

__int64 __fastcall PnpGetDriverNameFromString(unsigned __int16 *a1, char **a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  PVOID Pool2; // r14
  unsigned int v9; // eax
  const void *v10; // rdx
  NTSTATUS v11; // ebx
  int Length; // ecx
  STRING v13; // [rsp+20h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF

  DestinationString = 0LL;
  v13 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v6 = 48;
  if ( *a1 < 0x30u )
  {
    v6 = *a1;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6 + 2LL, 'uspP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v9 = *a1;
  if ( v9 <= v6 )
  {
    v10 = (const void *)*((_QWORD *)a1 + 1);
  }
  else
  {
    v10 = (const void *)(*((_QWORD *)a1 + 1) + v9 - v6);
  }
  memmove(Pool2, v10, v6);
  *((_WORD *)Pool2 + ((unsigned __int64)v6 >> 1)) = 0;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2);
  v11 = RtlUnicodeStringToAnsiString(&v13, &DestinationString, 1u);
  if ( v11 >= 0 && v13.Buffer )
  {
    *a2 = v13.Buffer;
    Length = v13.Length;
  }
  else
  {
    *a2 = 0LL;
    Length = 0;
  }
  *a3 = Length;
  ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v11;
}
