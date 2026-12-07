/*
 * XREFs of RtlWow64PopCrossProcessWorkFromFreeList
 * Callers:
 *     <none>
 * Callees:
 *     RtlRaiseStatus
 */

_DWORD *__fastcall RtlWow64PopCrossProcessWorkFromFreeList(volatile signed __int64 *a1)
{
  signed __int64 v1; // r9
  _DWORD *v3; // r8
  unsigned __int64 v4; // rdx
  bool v5; // zf
  signed __int64 v6; // rax
  signed __int64 v7; // [rsp+48h] [rbp+10h]
  signed __int64 i; // [rsp+50h] [rbp+18h]

  v1 = *a1;
  for ( i = *a1; ; HIDWORD(i) = HIDWORD(v6) )
  {
    if ( (v1 & 0x7FFFFFFF) == 0 )
    {
      return 0LL;
    }
    v3 = (_DWORD *)((char *)a1 + (v1 & 0x7FFFFFFF));
    v4 = ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL) + 0x4000;
    if ( v4 <= ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL)
      || v3 + 10 < v3
      || (unsigned __int64)v3 < ((unsigned __int64)a1 & 0xFFFFFFFFFFFFF000uLL)
      || (unsigned __int64)(v3 + 10) > v4 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER);
    }
    HIDWORD(v7) = HIDWORD(i) + 1;
    LODWORD(v7) = *v3 & 0x7FFFFFFF | v1 & 0x80000000;
    v6 = _InterlockedCompareExchange64(a1, v7, v1);
    v5 = v1 == v6;
    v1 = v6;
    if ( v5 )
    {
      break;
    }
  }
  *v3 = 0;
  return v3;
}
