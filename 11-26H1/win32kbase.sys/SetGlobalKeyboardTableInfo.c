/*
 * XREFs of SetGlobalKeyboardTableInfo
 * Callers:
 *     ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxChangeForegroundKeyboardTable
 * Callees:
 *     <none>
 */

__int64 __fastcall SetGlobalKeyboardTableInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 result; // rax

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
  *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 15072) = v4;
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 15232) != a1 )
  {
    *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 15232) = a1;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL);
  *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 15216) = v11;
  LODWORD(v11) = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 40LL);
  *(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 15224) = v11;
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 48LL);
  result = W32GetUserSessionState(v17, v16, v18);
  *(_QWORD *)(result + 15080) = v15;
  return result;
}
