/*
 * XREFs of WmipInitializeDataStructs
 * Callers:
 *     WmipDriverEntry
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WmipAddDataSource
 *     WmipAddMofResource
 *     WmipAllocRegEntry
 */

__int64 WmipInitializeDataStructs()
{
  _QWORD *v0; // rbx
  int v1; // ecx
  __int64 v2; // rcx
  __int64 *i; // rax
  char v5[16]; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v6[24]; // [rsp+40h] [rbp-19h] BYREF

  v5[0] = 0;
  memset_0(v6, 0, 0x58uLL);
  WmipDSHeadPtr = (__int64)&WmipDSHead;
  qword_140F046C8 = (__int64)&WmipDSHead;
  WmipDSHead = (__int64)&WmipDSHead;
  WmipGEHeadPtr = (__int64)&WmipGEHead;
  qword_140F046D8 = (__int64)&WmipGEHead;
  WmipGEHead = (__int64)&WmipGEHead;
  WmipMRHeadPtr = (__int64)&WmipMRHead;
  qword_140F046A8 = (__int64)&WmipMRHead;
  WmipMRHead = (__int64)&WmipMRHead;
  v0 = WmipAllocRegEntry(-1LL, 1342177280);
  if ( v0 )
  {
    memset_0(v6, 0, 0x58uLL);
    v6[0] = 88;
    v6[4] = 2;
    v6[6] = -943770160;
    v6[7] = 298953435;
    v6[8] = -1610593601;
    v6[9] = 271124169;
    v6[14] = -471861315;
    v6[15] = 298989845;
    v6[16] = -1073740911;
    v6[17] = -1567049393;
    v1 = WmipAddDataSource((__int64)v0, (__int64)v6, 0x58u, 0LL, 0LL);
    if ( v1 >= 0 )
    {
      v2 = WmipGEHeadPtr;
      for ( i = *(__int64 **)WmipGEHeadPtr; i != (__int64 *)v2; i = (__int64 *)*i )
      {
        *((_DWORD *)i + 4) |= 1u;
      }
      v1 = WmipAddMofResource(v0[4], L"kernelbase.dll", 1, L"MofResourceName", v5);
      if ( v1 >= 0 )
      {
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v1;
}
