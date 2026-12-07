/*
 * XREFs of ?CommitTo@CDS_JOURNAL@@QEBAJPEAVCCD_TOPOLOGY@@_NPEAG@Z
 * Callers:
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?_IsUnextend@CDS_JOURNAL@@CA_NAEBU_ENTRY@1@@Z
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBUD3DKMT_HASH@@@Z
 */

__int64 __fastcall CDS_JOURNAL::CommitTo(CDS_JOURNAL *this, struct CCD_TOPOLOGY *a2, __int64 a3, unsigned __int16 *a4)
{
  const struct CDS_JOURNAL::_ENTRY **v4; // rsi
  __int64 result; // rax
  unsigned int v9; // ebx
  const struct CDS_JOURNAL::_ENTRY *i; // r14
  const struct CDS_JOURNAL::_ENTRY *v11; // rcx
  int v12; // eax
  const struct CDS_JOURNAL::_ENTRY *j; // r14
  const struct CDS_JOURNAL::_ENTRY *v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  __int16 v17; // r10
  const struct CDS_JOURNAL::_ENTRY *v18; // r9
  __int16 v19; // r8
  bool IsUnextend; // al
  __int16 v21; // r8
  const struct CDS_JOURNAL::_ENTRY **v22; // r9
  __int16 v23; // cx
  unsigned __int16 v24; // r8
  __int64 v25; // rax
  unsigned __int16 v26; // r9
  unsigned __int16 v27; // dx

  v4 = (const struct CDS_JOURNAL::_ENTRY **)((char *)this + 24);
  if ( *v4 == (const struct CDS_JOURNAL::_ENTRY *)v4 )
  {
    return 0LL;
  }
  v9 = -1073741823;
  if ( *(_DWORD *)this == 1 )
  {
    v9 = CCD_TOPOLOGY::VerifyConnectivityHash(a2, this);
    if ( v9 == -1073741266 )
    {
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)a2, *((_QWORD *)a2 + 8));
      WdLogGlobalForLineNumber = 606;
      return 0LL;
    }
  }
  for ( i = *v4; i != (const struct CDS_JOURNAL::_ENTRY *)v4; i = *(const struct CDS_JOURNAL::_ENTRY **)i )
  {
    if ( CDS_JOURNAL::_IsUnextend(i) )
    {
      v12 = CDS_JOURNAL::_CommitEntry(v11, a2);
      v9 = v12;
      if ( v12 < 0 )
      {
        WdLogSingleEntry4(2LL, v12, (__int64)i, (__int64)a2, *((_QWORD *)a2 + 8));
        WdLogGlobalForLineNumber = 635;
        return v9;
      }
    }
  }
  for ( j = *v4; j != (const struct CDS_JOURNAL::_ENTRY *)v4; j = *(const struct CDS_JOURNAL::_ENTRY **)j )
  {
    if ( !CDS_JOURNAL::_IsUnextend(j) )
    {
      v15 = CDS_JOURNAL::_CommitEntry(v14, a2);
      v9 = v15;
      if ( v15 == -1073741789 )
      {
        v16 = *((_QWORD *)a2 + 8);
        if ( v16 )
        {
          v17 = *(_WORD *)(v16 + 20);
        }
        else
        {
          v17 = 0;
        }
        v18 = *v4;
        v19 = 0;
        while ( v18 != (const struct CDS_JOURNAL::_ENTRY *)v4 )
        {
          IsUnextend = CDS_JOURNAL::_IsUnextend(v18);
          v18 = *v22;
          v23 = v21 + 1;
          if ( IsUnextend )
          {
            v23 = v21;
          }
          v19 = v23;
        }
        v24 = v17 + v19;
        if ( a4 )
        {
          *a4 = v24;
        }
        v25 = *((_QWORD *)a2 + 8);
        if ( v25 )
        {
          v26 = *(_WORD *)(v25 + 20);
          v27 = *(_WORD *)(v25 + 22);
        }
        else
        {
          v26 = 0;
          v27 = 0;
        }
        WdLogSingleEntry5(3LL, (__int64)a2, *((_QWORD *)a2 + 8), v26, v27, v24);
        result = 3221225507LL;
        WdLogGlobalForLineNumber = 672;
        return result;
      }
      if ( v15 < 0 )
      {
        WdLogSingleEntry4(2LL, v15, (__int64)j, (__int64)a2, *((_QWORD *)a2 + 8));
        WdLogGlobalForLineNumber = 682;
        return v9;
      }
    }
  }
  return v9;
}
