/*
 * XREFs of PmEtwControlStart @ 0x1C00164FC
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0001FD0 (PmFilterDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     Template_qq @ 0x1C0007C38 (Template_qq.c)
 */

NTSTATUS __fastcall PmEtwControlStart(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  NTSTATUS result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h]
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v8.Data1 = 0;
  *(_QWORD *)&v8.Data2 = 0LL;
  *(_DWORD *)&v8.Data4[4] = 0;
  result = IoGetActivityIdIrp(a2, &v8);
  if ( result >= 0 )
  {
    result = Microsoft_Windows_PartitionEnableBits;
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    {
      LODWORD(v7) = *(_DWORD *)(v2 + 24);
      return Template_qq(v6, v5, &v8, *(_DWORD *)(a1 + 168), v7);
    }
  }
  return result;
}
