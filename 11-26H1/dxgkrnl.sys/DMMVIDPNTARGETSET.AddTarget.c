/*
 * XREFs of ?AddTarget@DMMVIDPNTARGETSET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGET@@@@@Z
 * Callers:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DMMVIDPNTARGETSET::AddTarget(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // r10
  _QWORD *v5; // r9
  _QWORD *v6; // r11
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v13; // rcx

  if ( !*a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1005;
  }
  v4 = *a2;
  v5 = a1 + 3;
  v6 = (_QWORD *)a1[3];
  v7 = 0LL;
  v8 = v6 - 1;
  if ( v6 != a1 + 3 )
  {
    v7 = v6 - 1;
  }
  if ( v7 )
  {
    while ( *((_DWORD *)v7 + 6) != *(_DWORD *)(v4 + 24) )
    {
      v9 = (_QWORD *)v7[1];
      v7 = v9 - 1;
      if ( v9 == v5 )
      {
        v7 = 0LL;
      }
      if ( !v7 )
      {
        goto LABEL_10;
      }
    }
    if ( v7 == (_QWORD *)v4 )
    {
      goto LABEL_21;
    }
    WdLogSingleEntry3(2LL, *(unsigned int *)(v4 + 24), *a2, (__int64)a1);
    WdLogGlobalForLineNumber = 1036;
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
    return 3223192370LL;
  }
  else
  {
LABEL_10:
    if ( v6 != v5 )
    {
      v7 = v6 - 1;
      if ( v6 != (_QWORD *)8 )
      {
        while ( v7 != (_QWORD *)v4 )
        {
          v10 = (_QWORD *)v7[1];
          v7 = v10 - 1;
          if ( v10 == v5 )
          {
            v7 = 0LL;
          }
          if ( !v7 )
          {
            goto LABEL_16;
          }
        }
LABEL_21:
        WdLogSingleEntry2(2LL, *a2, (__int64)a1);
        WdLogGlobalForLineNumber = 1027;
        auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
        return 3223192344LL;
      }
    }
LABEL_16:
    if ( v4 && v6 != v5 )
    {
      while ( v8 )
      {
        if ( v8 == (_QWORD *)v4 )
        {
          WdLogSingleEntry0(1LL, v7);
          WdLogGlobalForLineNumber = 108;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"bInsertTailStatus == TRUE",
            108LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_28;
        }
        v13 = (_QWORD *)v8[1];
        v8 = v13 - 1;
        if ( v13 == v5 )
        {
          v8 = 0LL;
        }
      }
    }
    v11 = (_QWORD *)a1[4];
    if ( (_QWORD *)*v11 != v5 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v4 + 16) = v11;
    *(_QWORD *)(v4 + 8) = v5;
    *v11 = v4 + 8;
    a1[4] = v4 + 8;
    ++a1[5];
LABEL_28:
    *a2 = 0LL;
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
    return 0LL;
  }
}
