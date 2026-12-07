/*
 * XREFs of PopPdcUpdateDeviceCompliance
 * Callers:
 *     PopPdcCsDeviceNotification
 * Callees:
 *     PopAcquirePolicyLock
 *     PopDiagTraceDeviceComplianceUpdate
 *     PopReleasePolicyLock
 */

__int64 PopPdcUpdateDeviceCompliance()
{
  _DWORD *v0; // rdx
  __int64 v1; // rbx
  int v2; // edi
  int v3; // esi
  int v4; // edx
  int v6; // ecx
  int v7; // eax
  bool v8; // zf

  v0 = PopPdcDeviceList;
  v1 = 0LL;
  v2 = 0;
  v3 = 0;
  while ( v0 != (_DWORD *)&PopPdcDeviceList )
  {
    v6 = v0[6];
    v3 |= 1 << v6;
    v7 = v2 | (1 << v6);
    v8 = *((_BYTE *)v0 + 32) == 0;
    v0 = *(_DWORD **)v0;
    if ( v8 )
    {
      v7 = v2;
    }
    v2 = v7;
  }
  PopAcquirePolicyLock();
  do
  {
    if ( ((1 << v1) & v2) != 0 )
    {
      v4 = 1;
    }
    else
    {
      v4 = -((v3 & (1 << v1)) != 0);
    }
    if ( v4 != PopCsDeviceCompliance[v1] )
    {
      PopCsDeviceCompliance[v1] = v4;
      PopDiagTraceDeviceComplianceUpdate(v1, v4);
    }
    v1 = (unsigned int)(v1 + 1);
  }
  while ( (unsigned int)v1 < 5 );
  return PopReleasePolicyLock();
}
