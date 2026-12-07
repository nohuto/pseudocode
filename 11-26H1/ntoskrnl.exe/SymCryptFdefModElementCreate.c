/*
 * XREFs of SymCryptFdefModElementCreate
 * Callers:
 *     SymCryptModElementCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefModElementCreate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = (unsigned int)((*(_DWORD *)(a3 + 4) << 6) - 64);
  *(_QWORD *)(v3 + a1) = 0LL;
  *(_QWORD *)((v3 | 8) + a1) = 0LL;
  *(_QWORD *)(((unsigned int)v3 | 0x10LL) + a1) = 0LL;
  *(_QWORD *)(((unsigned int)v3 | 0x18LL) + a1) = 0LL;
  *(_QWORD *)(((unsigned int)v3 | 0x20LL) + a1) = 0LL;
  *(_QWORD *)(((unsigned int)v3 | 0x28LL) + a1) = 0LL;
  v4 = (unsigned int)v3 | 0x38LL;
  *(_QWORD *)(((unsigned int)v3 | 0x30LL) + a1) = 0LL;
  result = a1;
  *(_QWORD *)(v4 + a1) = 0LL;
  return result;
}
