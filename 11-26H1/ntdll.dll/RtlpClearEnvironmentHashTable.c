/*
 * XREFs of RtlpClearEnvironmentHashTable
 * Callers:
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 * Callees:
 *     RtlFreeHeap_0
 */

_QWORD *RtlpClearEnvironmentHashTable()
{
  _QWORD **v0; // rbx
  _QWORD **i; // rdi
  _QWORD *v2; // rdx
  _QWORD *result; // rax
  void *v4; // r8

  v0 = (_QWORD **)*((_QWORD *)&RtlpEnvironmentHashTable + 1);
  i = (_QWORD **)*((_QWORD *)&RtlpEnvironmentHashTable + 1);
  *((_QWORD *)&xmmword_1801C88B0 + 1) = 0LL;
  LOBYTE(xmmword_1801C88B0) = 0;
  while ( i )
  {
    v2 = *i;
    if ( ((unsigned __int8)*i & 1) != 0 )
    {
      break;
    }
LABEL_7:
    result = v2;
    if ( !v2 )
    {
      return result;
    }
    for ( i = v0; ((unsigned __int8)*i & 1) == 0; i = (_QWORD **)*i )
    {
      if ( *i == v2 )
      {
        v4 = v2;
        *i = (_QWORD *)*v2;
        LODWORD(RtlpEnvironmentHashTable) = RtlpEnvironmentHashTable - 1;
        *v2 |= 0x8000000000000002uLL;
        goto LABEL_12;
      }
    }
    i = (_QWORD **)v2;
    v4 = 0LL;
LABEL_12:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  ++v0;
  result = (_QWORD *)*((_QWORD *)&RtlpEnvironmentHashTable + 1);
  while ( (unsigned __int64)v0 < *((_QWORD *)&RtlpEnvironmentHashTable + 1)
                               + 8 * ((unsigned __int64)DWORD1(RtlpEnvironmentHashTable) >> 5) )
  {
    v2 = *v0;
    if ( ((unsigned __int8)*v0 & 1) == 0 )
    {
      goto LABEL_7;
    }
    ++v0;
  }
  return result;
}
