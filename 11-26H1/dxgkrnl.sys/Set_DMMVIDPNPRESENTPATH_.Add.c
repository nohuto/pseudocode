/*
 * XREFs of ?Add@?$Set@VDMMVIDPNPRESENTPATH@@@@QEAAEQEAVDMMVIDPNPRESENTPATH@@@Z
 * Callers:
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall Set<DMMVIDPNPRESENTPATH>::Add(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r9
  _QWORD *v3; // r10
  _QWORD *v4; // rdi
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v10; // rcx

  v2 = 0LL;
  v3 = a1 + 3;
  v4 = (_QWORD *)a1[3];
  v6 = v4 - 1;
  if ( v4 != a1 + 3 )
  {
    v2 = v4 - 1;
  }
  if ( v2 )
  {
    do
    {
      if ( *(_DWORD *)(v2[11] + 24LL) == *(_DWORD *)(a2[11] + 24LL)
        && *(_DWORD *)(v2[12] + 24LL) == *(_DWORD *)(a2[12] + 24LL) )
      {
        break;
      }
      v10 = (_QWORD *)v2[1];
      v2 = v10 - 1;
      if ( v10 == v3 )
      {
        v2 = 0LL;
      }
    }
    while ( v2 );
    if ( v2 )
    {
      return 0;
    }
  }
  if ( a2 && v4 != v3 )
  {
    while ( v6 )
    {
      if ( v6 == a2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 108;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
        return 1;
      }
      v8 = (_QWORD *)v6[1];
      v6 = v8 - 1;
      if ( v8 == v3 )
      {
        v6 = 0LL;
      }
    }
  }
  v7 = (_QWORD *)a1[4];
  if ( (_QWORD *)*v7 != v3 )
  {
    __fastfail(3u);
  }
  a2[2] = v7;
  a2[1] = v3;
  *v7 = a2 + 1;
  a1[4] = a2 + 1;
  ++a1[5];
  return 1;
}
