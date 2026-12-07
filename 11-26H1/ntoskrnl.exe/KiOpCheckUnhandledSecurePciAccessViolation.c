/*
 * XREFs of KiOpCheckUnhandledSecurePciAccessViolation
 * Callers:
 *     KiPreprocessFault
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 (__fastcall *__fastcall KiOpCheckUnhandledSecurePciAccessViolation(__int64 a1, __int64 a2))()
{
  __int64 v2; // rbx
  __int64 (__fastcall *result)(); // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  _WORD v9[8]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v10; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int8 v11; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v12; // [rsp+78h] [rbp+38h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  result = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v9[0] = 0;
  if ( v2 != -1 )
  {
    result = off_140E00CC0[0];
    if ( off_140E00CC0[0] )
    {
      result = (__int64 (__fastcall *)())guard_dispatch_icall_no_overrides(v2, v9, &v10, &v11, &v12);
      if ( (_BYTE)result )
      {
        v6 = (unsigned __int64)v9[0] << 8;
        *(_DWORD *)a2 = 268435465;
        *(_DWORD *)(a2 + 24) = 4;
        *(_QWORD *)(a2 + 32) = *(unsigned __int8 *)(a1 + 56);
        v7 = v10 | v6;
        *(_QWORD *)(a2 + 48) = v2 & 0xFFF;
        v8 = v12 | (8 * (v11 | (32 * v7)));
        result = *(__int64 (__fastcall **)())(a2 + 16);
        *(_QWORD *)(a2 + 56) = result;
        *(_QWORD *)(a2 + 40) = v8;
      }
    }
  }
  return result;
}
