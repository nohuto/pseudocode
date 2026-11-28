/*
 * XREFs of IPSecCompleteAuth @ 0x14027671C
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1400270F0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x14026D4E4 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x14026D690 (IpSecAhCompleteOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecCleanupAuthContext @ 0x14027693C (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecCompleteAuth(__int64 a1, __int64 a2, UCHAR *a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // rbx
  void *v9; // rcx
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rax

  v6 = 0LL;
  if ( !a5 )
  {
    if ( *(_DWORD *)a2 )
    {
      *a6 = 1;
      return v6;
    }
    v9 = *(void **)(a2 + 8);
    *a6 = 0;
    if ( v9 )
    {
      v10 = BCryptFinishHash(v9, a3, *((_DWORD *)&unk_14022C818 + 48 * *(unsigned __int8 *)(a1 + 1)), 0);
      if ( !v10 )
      {
        IPsecCleanupAuthContext(a1, a2);
        return v6;
      }
      v13 = WfpReportSysErrorAsNtStatus(v11, (int)"BCryptFinishHash", v10);
    }
    else
    {
      v13 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecCompleteAuth", -1073741816);
    }
    v6 = v13;
    if ( v13 )
      WfpReportErrorIPSec(v13, (int)"IPSecCompleteAuth", 640);
  }
  return v6;
}
