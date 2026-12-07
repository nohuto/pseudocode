/*
 * XREFs of ?LogPermissionChange@DMMVIDPNTOPOLOGY@@UEAAXEW4ActionPermission_T@ProtectableFromChange@@_KE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DMMVIDPNTOPOLOGY::LogPermissionChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v7; // rcx
  _QWORD *result; // rax
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx

  if ( (_DWORD)a3 == 1 )
  {
    if ( (_BYTE)a2 )
    {
      if ( (unsigned __int8)a2 == 1 )
      {
        result = (_QWORD *)WdLogNewEntry5_WdTrace((unsigned int)(unsigned __int8)a2 - 1, a2, a3);
        result[3] = a4;
        result[4] = a1 - 56;
        WdLogGlobalForLineNumber = 1424;
      }
      else
      {
        v7 = (unsigned int)(unsigned __int8)a2 - 2;
        if ( (unsigned __int8)a2 == 2 )
        {
          result = (_QWORD *)WdLogNewEntry5_WdTrace(v7, a2, a3);
          result[4] = a5;
          result[5] = a1 - 56;
          result[3] = a4;
          WdLogGlobalForLineNumber = 1431;
        }
        else if ( (unsigned __int8)a2 == 3 )
        {
          result = (_QWORD *)WdLogNewEntry5_WdTrace(v7, a2, a3);
          result[3] = a4;
          result[4] = a1 - 56;
          WdLogGlobalForLineNumber = 1438;
        }
        else
        {
          result = (_QWORD *)WdLogSingleEntry1(2LL, (unsigned __int8)a2);
          WdLogGlobalForLineNumber = 1445;
        }
      }
    }
    else
    {
      result = (_QWORD *)WdLogNewEntry5_WdTrace((unsigned __int8)a2, a2, a3);
      result[3] = a4;
      result[4] = a1 - 56;
      WdLogGlobalForLineNumber = 1417;
    }
  }
  else if ( (_DWORD)a3 == 2 )
  {
    v13 = (unsigned __int8)a2;
    if ( (_BYTE)a2 )
    {
      if ( (unsigned __int8)a2 == 1 )
      {
        v11 = WdLogNewEntry5_WdTrace((unsigned int)(unsigned __int8)a2 - 1, a2, a3);
        *(_QWORD *)(v11 + 24) = a1 - 56;
        if ( v13 >= *(_QWORD *)(a1 + 80) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 74;
        }
        result = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 8 * v13);
        *(_QWORD *)(v11 + 32) = result;
        WdLogGlobalForLineNumber = 1467;
      }
      else
      {
        v14 = (unsigned int)(unsigned __int8)a2 - 2;
        if ( (unsigned __int8)a2 == 2 )
        {
          v10 = WdLogNewEntry5_WdTrace(v14, a2, a3);
          *(_QWORD *)(v10 + 24) = a1 - 56;
          if ( v13 >= *(_QWORD *)(a1 + 80) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 74;
          }
          result = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 8 * v13);
          *(_QWORD *)(v10 + 32) = result;
          WdLogGlobalForLineNumber = 1474;
        }
        else if ( (unsigned __int8)a2 == 3 )
        {
          v9 = WdLogNewEntry5_WdTrace(v14, a2, a3);
          *(_QWORD *)(v9 + 24) = a1 - 56;
          if ( v13 >= *(_QWORD *)(a1 + 80) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 74;
          }
          result = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 8 * v13);
          *(_QWORD *)(v9 + 32) = result;
          WdLogGlobalForLineNumber = 1481;
        }
        else
        {
          result = (_QWORD *)WdLogSingleEntry1(2LL, (unsigned __int8)a2);
          WdLogGlobalForLineNumber = 1488;
        }
      }
    }
    else
    {
      v12 = WdLogNewEntry5_WdTrace((unsigned __int8)a2, a2, a3);
      *(_QWORD *)(v12 + 24) = a1 - 56;
      if ( v13 >= *(_QWORD *)(a1 + 80) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 74;
      }
      result = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 8 * v13);
      *(_QWORD *)(v12 + 32) = result;
      WdLogGlobalForLineNumber = 1460;
    }
  }
  else
  {
    result = (_QWORD *)WdLogSingleEntry1(2LL, (int)a3);
    WdLogGlobalForLineNumber = 1499;
  }
  return result;
}
