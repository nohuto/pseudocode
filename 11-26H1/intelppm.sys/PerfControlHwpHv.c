/*
 * XREFs of PerfControlHwpHv
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PerfControlHwpHv(__int64 *a1, __int64 *a2, char a3, char a4)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( a4 || a3 )
  {
    if ( !*((_BYTE *)a1 + 137) || a4 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, __int64 *))qword_1400196D8)(
        *(unsigned int *)(*a1 + 84),
        *((unsigned int *)a1 + 39),
        &v10);
      *((_BYTE *)a1 + 137) = 1;
    }
    else
    {
      v10 = a1[22];
    }
    v6 = *a2;
    v7 = *((unsigned int *)a1 + 39);
    HIDWORD(v10) = HIDWORD(v10) & 0xFFFFFBFF | (*((_BYTE *)a2 + 73) != 0 ? 0x400 : 0);
    v8 = *a1;
    v10 = v10 & ~a1[23] | a1[23] & v6;
    ((void (__fastcall *)(_QWORD, __int64))qword_1400196E0)(*(unsigned int *)(v8 + 84), v7);
    result = v10;
    a1[22] = v10;
  }
  return result;
}
