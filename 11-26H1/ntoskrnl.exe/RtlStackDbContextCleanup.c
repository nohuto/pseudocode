/*
 * XREFs of RtlStackDbContextCleanup
 * Callers:
 *     ObpInitStackAndObjectTables
 *     ObpStopRuntimeStackTrace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 RtlStackDbContextCleanup()
{
  _QWORD **v0; // rbx
  _QWORD **i; // rdi
  _QWORD *v2; // rdx
  _QWORD **v3; // rbx
  _QWORD **j; // rdi
  _QWORD *v5; // rdx
  __int64 result; // rax
  __int64 v7; // rbx

  v0 = (_QWORD **)qword_140F146F8;
  i = (_QWORD **)qword_140F146F8;
LABEL_2:
  while ( i )
  {
    v2 = *i;
    if ( ((unsigned __int8)*i & 1) != 0 )
    {
      break;
    }
LABEL_8:
    if ( !v2 )
    {
      goto LABEL_16;
    }
    for ( i = v0; ((unsigned __int8)*i & 1) == 0; i = (_QWORD **)*i )
    {
      if ( *i == v2 )
      {
        *i = (_QWORD *)*v2;
        LODWORD(qword_140F146F0) = qword_140F146F0 - 1;
        *v2 |= 0x8000000000000002uLL;
        guard_dispatch_icall_no_overrides((__int64)v2, qword_140F14720);
        goto LABEL_2;
      }
    }
    i = (_QWORD **)v2;
    guard_dispatch_icall_no_overrides(0LL, qword_140F14720);
  }
  for ( ++v0; (unsigned __int64)v0 < qword_140F146F8 + 8 * ((unsigned __int64)HIDWORD(qword_140F146F0) >> 5); ++v0 )
  {
    v2 = *v0;
    if ( ((unsigned __int8)*v0 & 1) == 0 )
    {
      goto LABEL_8;
    }
  }
LABEL_16:
  v3 = (_QWORD **)qword_140F146E8;
  j = (_QWORD **)qword_140F146E8;
LABEL_17:
  while ( j )
  {
    v5 = *j;
    if ( ((unsigned __int8)*j & 1) != 0 )
    {
      break;
    }
LABEL_23:
    result = (__int64)v5;
    if ( !v5 )
    {
      goto LABEL_31;
    }
    for ( j = v3; ((unsigned __int8)*j & 1) == 0; j = (_QWORD **)*j )
    {
      if ( *j == v5 )
      {
        *j = (_QWORD *)*v5;
        LODWORD(ObpStackDbContext) = ObpStackDbContext - 1;
        *v5 |= 0x8000000000000002uLL;
        guard_dispatch_icall_no_overrides((__int64)v5, qword_140F14720);
        goto LABEL_17;
      }
    }
    j = (_QWORD **)v5;
    guard_dispatch_icall_no_overrides(0LL, qword_140F14720);
  }
  ++v3;
  result = qword_140F146E8;
  while ( (unsigned __int64)v3 < qword_140F146E8 + 8 * ((unsigned __int64)HIDWORD(ObpStackDbContext) >> 5) )
  {
    v5 = *v3;
    if ( ((unsigned __int8)*v3 & 1) == 0 )
    {
      goto LABEL_23;
    }
    ++v3;
  }
LABEL_31:
  v7 = qword_140F146F8;
  if ( qword_140F146E8 )
  {
    result = guard_dispatch_icall_no_overrides(qword_140F146E8, qword_140F14720);
  }
  if ( v7 )
  {
    return guard_dispatch_icall_no_overrides(v7, qword_140F14720);
  }
  return result;
}
