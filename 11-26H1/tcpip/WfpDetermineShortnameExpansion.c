/*
 * XREFs of WfpDetermineShortnameExpansion @ 0x140042F5C
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x140041208 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpAleIsNameIpAddress @ 0x140043004 (WfpAleIsNameIpAddress.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpDetermineShortnameExpansion(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int *v5; // rcx
  unsigned int v8; // eax
  __int64 IsNameIpAddress; // rax

  v3 = 0LL;
  v5 = *(int **)(a1 + 64);
  *a2 = 0;
  if ( *v5 == v5[4] )
  {
    v8 = *v5;
    if ( RtlCompareMemory(*((const void **)v5 + 1), *((const void **)v5 + 3), v8) == v8 )
    {
      IsNameIpAddress = WfpAleIsNameIpAddress(*(_QWORD *)(a1 + 64), a3);
      v3 = IsNameIpAddress;
      if ( IsNameIpAddress )
      {
        WfpReportError(IsNameIpAddress, "WfpDetermineShortnameExpansion");
      }
      else if ( !*a3 && !wcschr(*(const wchar_t **)(*(_QWORD *)(a1 + 64) + 8LL), 0x2Eu) )
      {
        *a2 = 1;
      }
    }
  }
  return v3;
}
