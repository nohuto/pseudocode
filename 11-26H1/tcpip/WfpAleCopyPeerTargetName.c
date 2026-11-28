/*
 * XREFs of WfpAleCopyPeerTargetName @ 0x1400ED65C
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x140152FCC (IPsecPopulateAleDiscardState.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x140176220 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x140176314 (WfpAleExtractPeerNameFromFilter.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleFreePeerTargetName @ 0x1400ED7EC (WfpAleFreePeerTargetName.c)
 *     WfpAlepCopyByteBlob @ 0x1400ED87C (WfpAlepCopyByteBlob.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64),
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        char a5,
        _QWORD *a6)
{
  int v6; // r14d
  _OWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // r9d
  _OWORD *v14; // rdi
  __int64 v15; // rbx

  v6 = (int)a1;
  v10 = (_OWORD *)a1(64LL, 32LL, 1414556737LL);
  v14 = v10;
  if ( v10 )
  {
    v15 = 0LL;
    *v10 = 0LL;
    v10[1] = 0LL;
    if ( !*a2
      || (LOBYTE(v13) = a5, LOBYTE(v12) = a4, (v15 = WfpAlepCopyByteBlob(v6, (_DWORD)a2, v12, v13, (__int64)v10)) == 0) )
    {
      if ( !*a3
        || (LOBYTE(v13) = a5,
            LOBYTE(v12) = a4,
            (v15 = WfpAlepCopyByteBlob(v6, (_DWORD)a3, v12, v13, (__int64)(v14 + 1))) == 0) )
      {
        *a6 = v14;
        return v15;
      }
    }
  }
  else
  {
    v15 = WfpReportSysErrorAsNtStatus(v11, (int)"peerInfoAllocate", -1073741801);
    if ( !v15 )
      goto LABEL_3;
  }
  WfpAleFreePeerTargetName(v14);
LABEL_3:
  if ( v15 )
    WfpReportError(v15, "WfpAleCopyPeerTargetName");
  return v15;
}
