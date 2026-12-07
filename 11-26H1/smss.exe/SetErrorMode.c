/*
 * XREFs of SetErrorMode
 * Callers:
 *     GetLongPathNameW
 * Callees:
 *     BaseSetLastNTError
 */

UINT SetErrorMode(UINT uMode)
{
  int v2; // eax
  UINT v3; // ebx
  char v4; // r10
  UINT v5; // r8d
  UINT v6; // edi
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int ProcessInformation; // [rsp+48h] [rbp+10h] BYREF

  ProcessInformation = 0;
  v8 = 0;
  v2 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &v8, 4u, 0LL);
  if ( v2 >= 0 )
  {
    if ( (v8 & 1) != 0 )
    {
      v3 = v8 & 0xFFFFFFFE;
    }
    else
    {
      v3 = v8 | 1;
    }
  }
  else
  {
    BaseSetLastNTError(v2);
    v3 = 0;
  }
  v4 = uMode;
  v5 = uMode | 1;
  v6 = uMode & 0xFFFFFFFE;
  if ( (v4 & 1) == 0 )
  {
    v6 = v5;
  }
  ProcessInformation = v6 | v3 & 4;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  return v3;
}
