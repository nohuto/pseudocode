/*
 * XREFs of RtlWow64PopAllCrossProcessWorkFromWorkList
 * Callers:
 *     <none>
 * Callees:
 *     RtlRaiseStatus
 */

char *__fastcall RtlWow64PopAllCrossProcessWorkFromWorkList(volatile signed __int64 *a1, _BYTE *a2)
{
  signed __int64 v2; // rax
  unsigned int v5; // r9d
  char *v6; // rdx
  signed __int64 v7; // rtt
  char *v8; // rax
  unsigned __int64 v9; // r11
  char *v10; // rcx
  signed __int64 v12; // [rsp+30h] [rbp+8h]

  v2 = *a1;
  do
  {
    v5 = (unsigned int)v2 >> 31;
    if ( (v2 & 0x7FFFFFFF) != 0 )
    {
      v6 = (char *)a1 + (v2 & 0x7FFFFFFF);
    }
    else
    {
      v6 = 0LL;
      if ( (int)v2 >= 0 )
      {
        goto LABEL_22;
      }
    }
    LODWORD(v12) = 0;
    HIDWORD(v12) = HIDWORD(v2) + 1;
    v7 = v2;
    v2 = _InterlockedCompareExchange64(a1, v12, v2);
  }
  while ( v7 != v2 );
  if ( !(_BYTE)v5 )
  {
    v8 = 0LL;
    if ( v6 )
    {
      while ( 1 )
      {
        v9 = ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL) + 0x4000;
        if ( v9 <= ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL)
          || v6 + 40 < v6
          || (unsigned __int64)v6 < ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL)
          || (unsigned __int64)(v6 + 40) > v9 )
        {
          RtlRaiseStatus(STATUS_INVALID_PARAMETER);
        }
        v10 = *(_DWORD *)v6 ? (char *)a1 + *(unsigned int *)v6 : 0LL;
        if ( v8 )
        {
          LODWORD(v8) = (_DWORD)v8 - (_DWORD)a1;
        }
        *(_DWORD *)v6 = (_DWORD)v8;
        v8 = v6;
        if ( !v10 )
        {
          break;
        }
        v6 = v10;
      }
    }
    v6 = v8;
  }
LABEL_22:
  *a2 = v5;
  return v6;
}
