/*
 * XREFs of ?ConvertPathPreferredScalingToAdapterDefault@@YAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 * Callers:
 *     ?ReplacePreferredScaling@@YAJPEBUD3DKMT_GETPATHSMODALITY@@PEAU1@@Z
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ConvertPathPreferredScalingToAdapterDefault(struct D3DKMT_PATHMODALITY_DESCRIPTOR *a1)
{
  __int64 DxgkWin32kInterface; // rax
  int v3; // eax

  if ( (*(_QWORD *)a1 & 0x40000000000LL) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13645;
  }
  if ( (*(_DWORD *)a1 & 0x10000) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13646;
  }
  if ( *((_DWORD *)a1 + 35) == 253 )
  {
    if ( !_bittest64((const signed __int64 *)a1, 0x2Cu) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 13650;
    }
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
    (*(void (__fastcall **)(char *, char *))(DxgkWin32kInterface + 312))((char *)a1 + 16, (char *)a1 + 140);
  }
  v3 = *((_DWORD *)a1 + 35);
  *(_QWORD *)a1 |= 0x40000000000uLL;
  *((_DWORD *)a1 + 34) = v3;
}
