/*
 * XREFs of IdpEnumResultsPushState @ 0x1401A1CFC
 * Callers:
 *     IdpEnumStateEntries @ 0x1401A1E00 (IdpEnumStateEntries.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall IdpEnumResultsPushState(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 v6; // rbx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  unsigned __int64 v9; // rcx
  __int128 v11; // [rsp+40h] [rbp-28h]

  v4 = (unsigned int)*a4;
  if ( (unsigned int)(a3 - v4) >= 0x38 )
  {
    v6 = 0LL;
    v7 = *(_OWORD *)(a1 + 24);
    v11 = *(_OWORD *)(a1 + 256);
    v8 = *(_OWORD *)(a1 + 40);
    v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(a1 + 224);
    *(_OWORD *)(v4 + a2) = v7;
    *(_OWORD *)(v4 + a2 + 16) = v8;
    *(_OWORD *)(v4 + a2 + 32) = v11;
    *a4 = v4 + 56;
    *(_QWORD *)(v4 + a2 + 48) = (unsigned int)(v9 / 0x3E8);
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"IdpEnumResultsPushState", -1073741789);
    v6 = v5;
    if ( v5 )
      WfpReportError(v5, "IdpEnumResultsPushState");
  }
  return v6;
}
