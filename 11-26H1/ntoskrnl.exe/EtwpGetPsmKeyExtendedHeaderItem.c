/*
 * XREFs of EtwpGetPsmKeyExtendedHeaderItem
 * Callers:
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwpQueryPsmKey
 *     memset_0
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeSecurityAttributePresent
 */

void *__fastcall EtwpGetPsmKeyExtendedHeaderItem(__int64 a1)
{
  size_t v2; // rdi
  _KPROCESS *Process; // r15
  __int64 v4; // r14
  ULONG_PTR v5; // rbp
  char v6; // bl
  int v7; // eax
  size_t v9; // [rsp+60h] [rbp+8h] BYREF

  LOWORD(v2) = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = 8LL;
  v5 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  v6 = SeSecurityAttributePresent(v5, (const UNICODE_STRING *)&PspSysAppIdClaim);
  SeSecurityAttributePresent(v5, (const UNICODE_STRING *)&PspPackagedAppClaim);
  if ( v6 )
  {
    v9 = 466LL;
    v7 = EtwpQueryPsmKey(v5, (wchar_t *)(a1 + 8), &v9);
    v2 = v9;
    if ( v7 < 0 )
    {
      v2 = 0LL;
    }
    v4 = v2 + 8;
  }
  ObFastDereferenceObject((signed __int64 *)&Process[1].ActiveProcessors, v5, 0x746C6644u);
  *(_DWORD *)(a1 + 2) = 9;
  *(_WORD *)(a1 + 6) = v2;
  *(_WORD *)a1 = (v4 + 7) & 0xFFF8;
  return memset_0((void *)(v4 + a1), 0, (((_DWORD)v4 + 7) & 0xFFFFFFF8) - v4);
}
