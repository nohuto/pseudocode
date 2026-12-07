/*
 * XREFs of ?RetrieveActiveTopologyNoRetryNeeded@CCD_BTL@@SAJ_N00PEAVCCD_TOPOLOGY@@@Z
 * Callers:
 *     ?GetUnusedVidpnSourceId@@YAIPEAVCCD_TOPOLOGY@@AEBU_LUID@@@Z
 * Callees:
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CCD_BTL::RetrieveActiveTopologyNoRetryNeeded(__int64 a1, __int64 a2, char a3, void **a4)
{
  __int64 v5; // r8
  unsigned __int16 v6; // bx
  __int64 result; // rax
  int v8; // esi
  unsigned __int16 i; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(i) = a3;
  CCD_TOPOLOGY::Clear(a4);
  v6 = 8;
  for ( i = 8; ; v6 = i )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)a4, v6, v5) < v6 )
    {
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 1137;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reserve the memory for active topology. (RequiredPathsCount = %I64u)",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = -1073741801;
      goto LABEL_8;
    }
    result = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)a4, 1, 0, 1, &i);
    v8 = result;
    if ( (_DWORD)result != -1073741789 )
    {
      break;
    }
  }
  if ( (int)result >= 0 )
  {
    return result;
  }
LABEL_8:
  WdLogSingleEntry1(2LL, v8);
  WdLogGlobalForLineNumber = 1149;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Unable to retrieve active topology. (Status = 0x%I64x)",
    v8,
    0LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v8;
}
