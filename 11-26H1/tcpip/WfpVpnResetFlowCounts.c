/*
 * XREFs of WfpVpnResetFlowCounts @ 0x14017BBF4
 * Callers:
 *     WfpVpnResetNrptTriggerInternal @ 0x14017BCC4 (WfpVpnResetNrptTriggerInternal.c)
 * Callees:
 *     WfpDecrementTriggerCountAndQ @ 0x140154AEC (WfpDecrementTriggerCountAndQ.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 WfpVpnResetFlowCounts()
{
  __int64 result; // rax
  __int64 *v1; // rbx
  __int64 *v2; // rcx
  __int64 **v3; // rdx
  __int64 *v4; // r8
  __int64 *v5; // rax
  bool v6; // zf
  _QWORD v7[9]; // [rsp+20h] [rbp-48h] BYREF

  result = (__int64)memset(v7, 0, 0x40uLL);
  v1 = (__int64 *)qword_140230918;
  while ( v1 != &qword_140230918 )
  {
    v2 = (__int64 *)*v1;
    if ( *(__int64 **)(*v1 + 8) != v1 || (v3 = (__int64 **)v1[1], v4 = v1, *v3 != v1) )
      __fastfail(3u);
    *v3 = v2;
    v5 = v1;
    v2[1] = (__int64)v3;
    v1 = v2;
    *((_BYTE *)v5 + 16) = 0;
    v6 = *((_BYTE *)v4 + 17) == 0;
    v7[6] = v5 + 3;
    v7[7] = v5 + 19;
    if ( v6 )
    {
      LODWORD(vpnFlowTriggerCountv6) = vpnFlowTriggerCountv6 - 1;
      HIDWORD(v7[4]) = 28;
    }
    else
    {
      LODWORD(vpnFlowTriggerCountv4) = vpnFlowTriggerCountv4 - 1;
      HIDWORD(v7[4]) = 16;
    }
    LODWORD(v7[0]) = 10;
    LOBYTE(v7[5]) = *((_BYTE *)v4 + 18);
    result = WfpDecrementTriggerCountAndQ((__int64)(v5 + 3), (__int64)v7, 1);
  }
  return result;
}
