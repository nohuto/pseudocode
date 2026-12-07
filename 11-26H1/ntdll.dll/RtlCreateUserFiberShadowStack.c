/*
 * XREFs of RtlCreateUserFiberShadowStack
 * Callers:
 *     <none>
 * Callees:
 *     NtSetInformationProcess
 */

NTSTATUS __fastcall RtlCreateUserFiberShadowStack(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  NTSTATUS result; // eax
  unsigned __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  _DWORD v13[3]; // [rsp+34h] [rbp-14h] BYREF

  if ( HIBYTE(a2) > 0x40u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = a1[2];
  memset(v13, 0, sizeof(v13));
  if ( v5 < a1[4] || v5 < a1[3] )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  v6 = v5 - a1[4];
  if ( v6 < 0x1000 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v6 & 0xFFF) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = v5 - a1[3];
  if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 || v7 > v6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = HIBYTE(a2);
  v11 = (v7 / 5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v8 = v11 + 0x2000;
  if ( v6 >= v11 + 0x2000 )
  {
    v8 = v6;
  }
  v10 = v8;
  result = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFiberShadowStackAllocation, &v10, 0x20u);
  if ( result >= 0 )
  {
    *a3 = *(_QWORD *)&v13[1];
  }
  return result;
}
