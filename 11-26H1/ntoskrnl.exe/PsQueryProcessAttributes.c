/*
 * XREFs of PsQueryProcessAttributes
 * Callers:
 *     PspAllocateProcess
 *     PspAssignProcessToJob
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsReferencePrimaryTokenWithTag
 *     SeSecurityAttributePresent
 */

void __fastcall PsQueryProcessAttributes(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  v6 = PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  v7 = v6;
  if ( a2 )
  {
    *a2 = SeSecurityAttributePresent(v6, (const UNICODE_STRING *)&PspSysAppIdClaim);
  }
  if ( a3 )
  {
    *a3 = SeSecurityAttributePresent(v7, (const UNICODE_STRING *)&PspPackagedAppClaim);
  }
  _m_prefetchw((const void *)(a1 + 584));
  v8 = *(_QWORD *)(a1 + 584);
  do
  {
    if ( (v7 ^ (unsigned __int64)v8) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)v7, 'tlfD');
      return;
    }
    v9 = v8;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 584), v8 + 1, v8);
  }
  while ( v9 != v8 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v7 - 48, -1, 0x746C6644u);
  }
}
