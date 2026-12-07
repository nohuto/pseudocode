/*
 * XREFs of ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBUD3DKMT_HASH@@@Z
 * Callers:
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?CommitTo@CDS_JOURNAL@@QEBAJPEAVCCD_TOPOLOGY@@_NPEAG@Z
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBVCCD_SET_STRING_ID@@@Z
 * Callees:
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 */

__int64 __fastcall CCD_TOPOLOGY::VerifyConnectivityHash(CCD_TOPOLOGY *this, const struct D3DKMT_HASH *a2)
{
  _DWORD *v4; // rax
  __int64 v6; // rax

  if ( *(_DWORD *)a2 != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3471;
  }
  v4 = (_DWORD *)*((_QWORD *)this + 8);
  if ( v4 && *v4 == 1 )
  {
    return RtlCompareMemory(a2, *((const void **)this + 8), 0x14uLL) != 20 ? 0xC000022E : 0;
  }
  WdLogSingleEntry2(3LL, (__int64)this, *((_QWORD *)this + 8));
  v6 = *((_QWORD *)this + 8);
  WdLogGlobalForLineNumber = 3478;
  if ( v6 )
  {
    LOWORD(v6) = *(_WORD *)(v6 + 20);
  }
  DxgkLogCodePointPacket(0x40u, (unsigned __int16)v6, 0, 0, 0LL);
  return 0LL;
}
