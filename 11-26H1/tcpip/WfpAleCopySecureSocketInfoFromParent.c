/*
 * XREFs of WfpAleCopySecureSocketInfoFromParent @ 0x140019EF4
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     IPSecSetRequireSecurityOnEndpoint @ 0x14019C834 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleCopySecureSocketInfoFromParent(_DWORD *a1, __int64 a2)
{
  _DWORD *v2; // r9
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rax
  volatile signed __int32 *v6; // rcx

  v2 = a1;
  v3 = a2;
  if ( (a1[12] & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x4000u);
  if ( (a1[13] & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 52), 1u);
  if ( (a1[13] & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 52), 2u);
  if ( a1 )
  {
    if ( (a1[50] & 4) != 0 )
      IPSecSetRequireSecurityOnEndpoint(a2);
    if ( (v2[50] & 0x1000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(v3 + 200), 0x1000000u);
    if ( (v2[50] & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)(v3 + 200), 0x10u);
  }
  if ( (v2[12] & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v3 + 48), 0x10000u);
  result = *((_QWORD *)v2 + 20);
  if ( result )
  {
    *(_QWORD *)(v3 + 160) = result;
    _InterlockedIncrement((volatile signed __int32 *)result);
    if ( !*(_QWORD *)(v3 + 256) )
    {
      v5 = *((_QWORD *)v2 + 32);
      if ( v5 )
      {
        *(_QWORD *)(v3 + 256) = v5;
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 24));
      }
    }
    result = *(_QWORD *)(v3 + 160);
    v6 = *(volatile signed __int32 **)(result + 112);
    if ( v6 )
      _InterlockedIncrement(v6);
  }
  return result;
}
