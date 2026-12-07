/*
 * XREFs of PspSetBackgroundJobTree
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExReleaseFastResourceExclusive
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

__int64 __fastcall PspSetBackgroundJobTree(char *Object, char a2)
{
  char *v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+44h] [rbp+Ch]

  v2 = Object + 56;
  v9 = 0;
  v8 = 0;
  ExAcquireFastResourceExclusive((ULONG_PTR)(Object + 56), 0LL, 1);
  v5 = *((_DWORD *)Object + 388) & 0x400;
  if ( a2 )
  {
    if ( v5 )
    {
      goto LABEL_3;
    }
    _interlockedbittestandset((volatile signed __int32 *)Object + 388, 0xAu);
LABEL_6:
    LOBYTE(v8) = a2;
    PspEnumJobsAndProcessesInJobHierarchy(
      Object,
      (__int64)PspSetJobBackgroundCountCallback,
      0LL,
      (__int64)PspSetProcessBackgroundCountCallback,
      (__int64)&v8,
      5);
    v6 = 0;
    goto LABEL_7;
  }
  if ( v5 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)Object + 388, 0xAu);
    goto LABEL_6;
  }
LABEL_3:
  v6 = -1073741811;
LABEL_7:
  ExReleaseFastResourceExclusive((ULONG_PTR)v2);
  return v6;
}
