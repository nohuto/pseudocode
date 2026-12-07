/*
 * XREFs of ndisEtwRegisterGuids
 * Callers:
 *     ndisDriverSystemDispatch
 * Callees:
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ndisEtwRegisterGuids(char *a1, unsigned int a2, unsigned int *a3)
{
  int Length; // r14d
  unsigned int v7; // edi
  __int64 result; // rax
  GUID v9; // xmm0
  __int64 v10; // rcx
  char v11[4]; // [rsp+28h] [rbp-20h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_ce2236d9402e332d9fc244d3ef4316e6_Traceguids);
  }
  if ( !a3 || !a1 || a2 < 4 )
  {
    return 3221225485LL;
  }
  Length = ndisRegistryPath.Length;
  v7 = ndisRegistryPath.Length + 90;
  if ( v7 <= a2 )
  {
    memset(a1, 0, v7);
    *(_DWORD *)a1 = v7;
    *((_DWORD *)a1 + 3) = Length + 58;
    *((_DWORD *)a1 + 4) = 1;
    *((_DWORD *)a1 + 2) = 56;
    v9 = ndisControlGuid;
    *((_DWORD *)a1 + 10) |= 0x81000u;
    *((_DWORD *)a1 + 11) = 0;
    *(GUID *)(a1 + 24) = v9;
    *((_QWORD *)a1 + 6) = 0LL;
    *((_WORD *)a1 + 28) = ndisRegistryPath.Length;
    memmove(a1 + 58, ndisRegistryPath.Buffer, ndisRegistryPath.Length);
    v10 = *((unsigned int *)a1 + 3);
    *a3 = v7;
    *(_WORD *)&a1[v10] = 30;
    *(_OWORD *)&a1[v10 + 2] = *(_OWORD *)L"MofResourceName";
    *(_QWORD *)&a1[v10 + 18] = *(_QWORD *)L"rceName";
    *(_DWORD *)&a1[v10 + 26] = *(_DWORD *)L"ame";
    *(_WORD *)&a1[v10 + 30] = aMofresourcenam[14];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = 0;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0xBu,
        (LPGUID)&WPP_ce2236d9402e332d9fc244d3ef4316e6_Traceguids,
        *(_DWORD *)v11);
    }
    return 0LL;
  }
  else
  {
    *(_DWORD *)a1 = v7;
    result = 3221225507LL;
    *a3 = 4;
  }
  return result;
}
