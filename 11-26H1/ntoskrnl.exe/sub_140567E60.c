/*
 * XREFs of sub_140567E60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_no_overrides
 *     KeExitRetpoline
 */

__int64 __fastcall sub_140567E60(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = a1[3];
  v2 = a1[2] ^ v1;
  v3 = (__int64 (__fastcall *)(__int64))(a1[4] ^ v1);
  if ( (*(_DWORD *)(v2 + 2524) & 0x100000) != 0 )
  {
    KeExitRetpoline();
  }
  else
  {
    _mm_lfence();
  }
  guard_check_icall_no_overrides((__int64)v3);
  return v3(v2);
}
