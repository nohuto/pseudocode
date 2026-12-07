/*
 * XREFs of LdrpHandleInvalidUserCallTarget
 * Callers:
 *     LdrpDispatchUserCallTarget
 *     LdrpDispatchUserCallTargetES
 *     LdrpValidateUserCallTarget
 *     LdrpValidateUserCallTargetES
 * Callees:
 *     RtlpHandleInvalidUserCallTarget
 */

__int64 __fastcall LdrpHandleInvalidUserCallTarget(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax
  char v5; // zf
  __int64 (__fastcall *v7)(__int64, __int64, __int64, __int64); // [rsp+60h] [rbp-38h]

  v7 = v4;
  RtlpHandleInvalidUserCallTarget(v4);
  if ( v5 )
  {
    return (__int64)v7;
  }
  else
  {
    return v7(a1, a2, a3, a4);
  }
}
