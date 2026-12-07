/*
 * XREFs of HalpPopulateMsiMessages
 * Callers:
 *     HalpInterruptRemap
 * Callees:
 *     HalpInterruptGenerateMessage
 */

__int64 __fastcall HalpPopulateMsiMessages(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v8; // r14
  _DWORD *v9; // rdi
  _QWORD v10[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = 0LL;
  v3 = 0;
  v10[0] = 0LL;
  for ( result = 0LL; v3 < a3; v9[13] = v10[0] )
  {
    v8 = 88LL * v3;
    v9 = (_DWORD *)(v8 + a2);
    result = HalpInterruptGenerateMessage(a1, v8 + a2, &v11, v10);
    if ( (int)result < 0 )
    {
      break;
    }
    ++v3;
    *(_QWORD *)(v8 + a2 + 44) = 0LL;
    *(_DWORD *)(v8 + a2 + 52) = 0;
    v9[11] = HIDWORD(v11);
    v9[12] = v11;
  }
  return result;
}
