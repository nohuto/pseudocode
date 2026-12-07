/*
 * XREFs of IvtCancelPageRequests
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IvtCancelPageRequests(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r10
  __int64 result; // rax
  __int64 v6; // r11
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 i; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx

  v4 = a1[18];
  result = a1[1];
  v6 = a1[20] >> 5;
  v7 = a3;
  v8 = (*(_QWORD *)(result + 200) >> 5) & 0x3FFFLL;
  for ( i = (*(_QWORD *)(result + 192) >> 5) & 0x3FFFLL;
        (_DWORD)i != (_DWORD)v8;
        LODWORD(i) = ((int)i + 1) % (unsigned int)v6 )
  {
    v10 = 32LL * (unsigned int)i;
    v11 = *(_QWORD *)(v4 + v10);
    if ( (v11 & 0x100) != 0 && (HIDWORD(v11) & 0xFFFFF) == v7 && *(unsigned __int16 *)(v4 + v10 + 2) == a2 )
    {
      *(_QWORD *)(v4 + v10 + 8) &= 0xFFFFFFFFFFFFFFFCuLL;
    }
    result = ((int)i + 1) / (unsigned int)v6;
  }
  return result;
}
