/*
 * XREFs of sub_1404C2F80
 * Callers:
 *     sub_1404C2F1C
 * Callees:
 *     sub_1404C3048
 *     sub_140729770
 */

__int64 __fastcall sub_1404C2F80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 result; // rax
  unsigned int *v7; // rdx
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  for ( i = a1; ; a1 = i )
  {
    result = sub_1404C3048(a1, &v8);
    if ( !(_DWORD)result )
    {
      break;
    }
    v7 = (unsigned int *)(*(_QWORD *)(i + 28) + (v8 & 0xFFFFFFF));
    sub_140729770(i, v7, v8 >> 28, a3, (unsigned int *)((char *)v7 + a2));
  }
  return result;
}
