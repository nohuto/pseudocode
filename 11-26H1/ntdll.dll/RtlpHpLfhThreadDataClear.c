/*
 * XREFs of RtlpHpLfhThreadDataClear
 * Callers:
 *     RtlpHpLfhTlsCleanup
 * Callees:
 *     RtlpHpEnvTlsSetValue
 */

__int64 __fastcall RtlpHpLfhThreadDataClear(__int64 a1)
{
  unsigned int v1; // ecx
  __int64 result; // rax
  unsigned __int64 v3; // rdx
  __int64 v4; // r8

  v1 = *(_DWORD *)(a1 + 76);
  if ( (v1 & 0xFFC0) != 0 )
  {
    result = (__int64)NtCurrentTeb();
    v4 = *(_QWORD *)(result + 6016);
    if ( !v4 )
    {
      return result;
    }
    result = (unsigned int)(unsigned __int16)v1 - 64;
    v3 = *(_QWORD *)(v4 + 8 * result);
  }
  else
  {
    result = 8 * (unsigned int)(unsigned __int16)v1 + 5248;
    v3 = __readgsqword(8 * (unsigned int)(unsigned __int16)v1 + 5248);
  }
  if ( v3 )
  {
    return RtlpHpEnvTlsSetValue(v1, 0LL);
  }
  return result;
}
