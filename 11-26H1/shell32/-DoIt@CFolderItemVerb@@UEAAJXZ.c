/*
 * XREFs of ?DoIt@CFolderItemVerb@@UEAAJXZ @ 0x18054F630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemVerb::DoIt(CFolderItemVerb *this)
{
  unsigned __int16 v1; // ax
  _QWORD v3[3]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v4; // [rsp+38h] [rbp-30h]
  __m128i si128; // [rsp+48h] [rbp-20h]

  v1 = *((_WORD *)this + 40) - 1;
  v3[0] = 56LL;
  v3[1] = 0LL;
  v4 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v3[2] = v1;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(*((_QWORD *)this + 9) + 96LL) + 32LL))(
           *(_QWORD *)(*((_QWORD *)this + 9) + 96LL),
           v3);
}
