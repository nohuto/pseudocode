/*
 * XREFs of ?DoIt@CFolderItemVerb@@UEAAJXZ @ 0x180529FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderItemVerb::DoIt(CFolderItemVerb *this)
{
  unsigned __int16 v1; // ax
  __int64 v2; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+38h] [rbp-30h]
  __m128i si128; // [rsp+48h] [rbp-20h]

  v1 = *((_WORD *)this + 40) - 1;
  SecuritySet[1] = 0;
  v5 = 0LL;
  v6 = v1;
  v2 = *((_QWORD *)this + 9);
  v7 = 0LL;
  SecuritySet[0] = 56;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  return (*(__int64 (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)(v2 + 96) + 32LL))(*(_QWORD *)(v2 + 96), SecuritySet);
}
