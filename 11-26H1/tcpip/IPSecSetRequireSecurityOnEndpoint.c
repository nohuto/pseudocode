/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x14019C834
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x140019EF4 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x140042188 (WfpAleProcessPostClassifySocketOptions.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14019C408 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x140268E00 (IPSecAleConnectCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetRequireSecurityOnEndpoint(__int64 a1)
{
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 200));
  result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(a1 + 200), 4u);
  if ( (result & 4) == 0 )
    _InterlockedIncrement(&gIPSecRequireSecurityConnectionCount);
  return result;
}
