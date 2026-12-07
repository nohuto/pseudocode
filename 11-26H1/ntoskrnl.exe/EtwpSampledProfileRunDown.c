/*
 * XREFs of EtwpSampledProfileRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLogKernelEvent
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

LONG __fastcall EtwpSampledProfileRunDown(int *a1, char a2, char a3)
{
  unsigned int v3; // edi
  __int16 v4; // r14
  unsigned int v7; // ebx
  _DWORD *v8; // r15
  unsigned int v9; // r12d
  unsigned int v10; // eax
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // r8d
  LONG result; // eax
  int v17; // [rsp+30h] [rbp-49h] BYREF
  __int128 v18; // [rsp+38h] [rbp-41h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-31h]
  unsigned __int64 v20; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-21h]
  _QWORD v22[3]; // [rsp+60h] [rbp-19h] BYREF
  int v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+7Ch] [rbp+3h]

  v3 = 0;
  v20 = 0LL;
  v21 = 0;
  v19 = 0LL;
  v4 = 3914 - (a2 != 0);
  v17 = 0;
  v18 = 0LL;
  if ( a3 )
  {
    v8 = EtwpProfileObject;
    v7 = 1;
  }
  else
  {
    KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
    v7 = EtwpPmcProfile;
    v8 = qword_140F04428;
    if ( !EtwpPmcProfile )
    {
      return KeReleaseMutex(&EtwpGroupMaskMutex, 0);
    }
  }
  do
  {
    v9 = SLOWORD(v8[154 * v3 + 152]);
    LODWORD(v18) = v9;
    v17 = 0;
    if ( (int)guard_dispatch_icall_no_overrides(1LL, 24LL, &v18, &v17) < 0 )
    {
      v10 = 0;
      v11 = L"Unknown";
    }
    else
    {
      v10 = DWORD2(v18);
      v11 = v19;
    }
    v12 = L"Unknown";
    v21 = v10;
    v20 = __PAIR64__(v10, v9);
    if ( v11 )
    {
      v12 = v11;
    }
    v22[0] = &v20;
    v13 = -1LL;
    v22[1] = 12LL;
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    v22[2] = v12;
    v14 = *((_QWORD *)a1 + 170);
    v24 = 0;
    v15 = *a1;
    v23 = 2 * v13 + 2;
    result = EtwpLogKernelEvent((unsigned int)v22, v14, v15, 2, v4, 5249283);
    ++v3;
  }
  while ( v3 < v7 );
  if ( !a3 )
  {
    return KeReleaseMutex(&EtwpGroupMaskMutex, 0);
  }
  return result;
}
