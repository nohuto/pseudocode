/*
 * XREFs of ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callers:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?AddPath@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEAU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ?Add@?$Set@VDMMVIDPNPRESENTPATH@@@@QEAAEQEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?OnModifyingActionCompletion@ProtectableFromChange@@QEAAXE@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::AddPath(DMMVIDPNTOPOLOGY *this, struct DMMVIDPNPRESENTPATH *a2, __int64 a3)
{
  __int64 v3; // rbp
  _QWORD *v6; // rbx
  __int64 v7; // r15
  DMMVIDPNTOPOLOGY *v8; // r14
  DMMVIDPNTOPOLOGY *v9; // r10
  _QWORD *v10; // rdx
  __int64 v11; // r9
  char *v12; // r8
  __int64 v13; // r11
  __int64 result; // rax
  __int64 v15; // rax
  char v16; // r12
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  DMMVIDPNTOPOLOGY *v20; // rcx
  DMMVIDPNTOPOLOGY *v21; // rcx
  DMMVIDPNTOPOLOGY *v22; // rcx
  __int64 v23; // rdx

  v3 = (int)a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 546;
  }
  v6 = (_QWORD *)WdLogNewEntry5_WdTrace(this, a2, a3);
  v6[3] = *(unsigned int *)(*((_QWORD *)a2 + 11) + 24LL);
  v6[4] = *(unsigned int *)(*((_QWORD *)a2 + 12) + 24LL);
  v6[5] = *((int *)a2 + 26);
  v6[6] = ContainedBy<DMMVIDPN>::GetContainer((__int64)this + 160);
  v6[7] = v3;
  WdLogGlobalForLineNumber = 550;
  if ( *((_BYTE *)this + 76) <= 1u )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 243;
  }
  if ( (*((_BYTE *)this + 78) & 2) == 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3221225506LL;
    WdLogGlobalForLineNumber = 555;
    return result;
  }
  v7 = *((_QWORD *)a2 + 12);
  v8 = (DMMVIDPNTOPOLOGY *)((char *)this + 24);
  v9 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)this + 3);
  v10 = 0LL;
  v11 = *(unsigned int *)(v7 + 24);
  v12 = (char *)v9 - 8;
  v13 = *(unsigned int *)(*((_QWORD *)a2 + 11) + 24LL);
  if ( v9 != (DMMVIDPNTOPOLOGY *)((char *)this + 24) )
  {
    v10 = (_QWORD *)((char *)v9 - 8);
  }
  if ( v10 )
  {
    do
    {
      if ( *(_DWORD *)(v10[11] + 24LL) == (_DWORD)v13 && *(_DWORD *)(v10[12] + 24LL) == (_DWORD)v11 )
      {
        break;
      }
      v20 = (DMMVIDPNTOPOLOGY *)v10[1];
      v10 = (_QWORD *)((char *)v20 - 8);
      if ( v20 == v8 )
      {
        v10 = 0LL;
      }
    }
    while ( v10 );
    if ( v10 )
    {
      WdLogSingleEntry2(3LL, (__int64)a2, (__int64)this);
      result = 3223192339LL;
      WdLogGlobalForLineNumber = 565;
      return result;
    }
  }
  if ( v9 != v8 )
  {
    while ( v12 )
    {
      if ( *(_DWORD *)(*((_QWORD *)v12 + 12) + 24LL) == (_DWORD)v11 )
      {
        WdLogSingleEntry3(7LL, (__int64)a2, (__int64)this, v11);
        result = 3223192320LL;
        WdLogGlobalForLineNumber = 585;
        return result;
      }
      v21 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v12 + 1);
      v12 = (char *)v21 - 8;
      if ( v21 == v8 )
      {
        v12 = 0LL;
      }
    }
  }
  v15 = *(_QWORD *)(v7 + 96);
  v16 = *(_BYTE *)(v15 + 406);
  if ( !*(_QWORD *)(v15 + 112) )
  {
    if ( (_DWORD)v3 == 1 )
    {
      WdLogSingleEntry2(7LL, v13, *(unsigned int *)(v7 + 24));
      WdLogGlobalForLineNumber = 610;
    }
    else
    {
      if ( (_DWORD)v3 == 2 )
      {
        WdLogSingleEntry3(7LL, (__int64)a2, (__int64)this, v11);
        result = 3223192376LL;
        WdLogGlobalForLineNumber = 602;
        return result;
      }
      if ( (unsigned int)(v3 - 1) > 1 )
      {
        WdLogSingleEntry0(1LL, v10, v12, v11);
        WdLogGlobalForLineNumber = 619;
      }
    }
  }
  v17 = 0LL;
  if ( *(DMMVIDPNTOPOLOGY **)v8 != v8 )
  {
    v17 = *(_QWORD *)v8 - 8LL;
  }
  while ( v17 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v17 + 88) + 24LL) == *(_DWORD *)(*((_QWORD *)a2 + 11) + 24LL) )
    {
      if ( v16 )
      {
        WdLogSingleEntry2(3LL, v7, -1071774975LL);
        WdLogGlobalForLineNumber = 636;
        return 3223192321LL;
      }
      v23 = *(_QWORD *)(v17 + 96);
      if ( *(_BYTE *)(*(_QWORD *)(v23 + 96) + 406LL) )
      {
        WdLogSingleEntry2(3LL, v23, -1071774975LL);
        WdLogGlobalForLineNumber = 646;
        return 3223192321LL;
      }
    }
    if ( *(_DWORD *)(v17 + 104) == *((_DWORD *)a2 + 26) )
    {
      WdLogSingleEntry4(3LL, (__int64)a2, *((int *)a2 + 26), v7, (__int64)this);
      WdLogGlobalForLineNumber = 657;
    }
    v22 = *(DMMVIDPNTOPOLOGY **)(v17 + 8);
    v17 = (__int64)v22 - 8;
    if ( v22 == v8 )
    {
      v17 = 0LL;
    }
  }
  if ( Set<DMMVIDPNPRESENTPATH>::Add(this, a2) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 702;
  }
  if ( *((_QWORD *)a2 + 6) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 86;
  }
  *((_QWORD *)a2 + 6) = this;
  LOBYTE(v18) = 1;
  *((_DWORD *)this + 49) |= 1 << (*((_DWORD *)a2 + 26) - 1);
  ProtectableFromChange::OnModifyingActionCompletion((DMMVIDPNTOPOLOGY *)((char *)this + 56), v18, v19);
  return 0LL;
}
