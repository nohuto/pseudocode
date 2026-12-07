/*
 * XREFs of TtmiPurgeSessionPowerRequestEntries
 * Callers:
 *     TtmiSessionTerminalListWorker
 * Callees:
 *     ExFreePoolWithTag
 */

_QWORD *__fastcall TtmiPurgeSessionPowerRequestEntries(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *v3; // rbx
  _QWORD *result; // rax
  _QWORD *i; // rdi
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx

  v1 = *(_QWORD **)(a1 + 280);
  v3 = v1;
  while ( v3 )
  {
    v3 = (_QWORD *)*v3;
    if ( ((unsigned __int8)v3 & 1) != 0 )
    {
      break;
    }
LABEL_8:
    result = v3;
    if ( !v3 )
    {
      return result;
    }
    for ( i = (_QWORD *)v3[6]; i != v3 + 6; i = (_QWORD *)*i )
    {
      if ( ((*(char *)(((unsigned __int64)*((unsigned int *)i - 2) >> 3) + *(_QWORD *)(a1 + 64)) >> (*(_DWORD *)(i - 1) & 7)) & 1) == 0 )
      {
        v6 = (_QWORD *)*i;
        if ( *(_QWORD **)(*i + 8LL) != i || (v7 = (_QWORD *)i[1], (_QWORD *)*v7 != i) )
        {
          __fastfail(3u);
        }
        *v7 = v6;
        v8 = i - 1;
        v6[1] = v7;
        i = v7;
        ExFreePoolWithTag(v8, 'RPtT');
      }
    }
  }
  ++v1;
  result = *(_QWORD **)(a1 + 280);
  while ( v1 < &result[(unsigned __int64)*(unsigned int *)(a1 + 276) >> 5] )
  {
    v3 = (_QWORD *)*v1;
    if ( (*v1 & 1) == 0 )
    {
      goto LABEL_8;
    }
    ++v1;
  }
  return result;
}
