/*
 * XREFs of ?Format@SC_DRIVE_HEADER@@QEAAXPEAPEAEK@Z @ 0x1400102C0
 * Callers:
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x14001056C (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 * Callees:
 *     RtlComputeCrc32_0 @ 0x14000A9BD (RtlComputeCrc32_0.c)
 *     ?Format@SC_FORMAT@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z @ 0x1400116EC (-Format@SC_FORMAT@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

void __fastcall SC_DRIVE_HEADER::Format(SC_DRIVE_HEADER *this, unsigned __int8 **a2)
{
  __int16 v2; // di
  unsigned __int8 *v3; // r9
  unsigned __int8 *v6; // rax
  __int64 v7; // r10
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rbx
  ULONG v10; // eax
  unsigned __int8 *v11; // r9
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int16 v13; // [rsp+28h] [rbp-30h]
  __int16 v14; // [rsp+2Ah] [rbp-2Eh]
  ULONG v15; // [rsp+2Ch] [rbp-2Ch]

  v2 = *((_WORD *)this + 18);
  v3 = *a2;
  v12 = 0x5350414345444220LL;
  v13 = *(_WORD *)this;
  v14 = 512;
  v15 = 0;
  v6 = SC_FORMAT::Format((const struct SC_FIELD *)&unk_1400153F8, 4u, &v12, v3);
  v7 = *(unsigned __int16 *)this;
  *((_WORD *)this + 18) &= word_1400153E8[2 * v7];
  v8 = SC_FORMAT::Format((const struct SC_FIELD *)qword_1400141B8[2 * v7], dword_1400141B0[4 * v7], this, v6);
  *((_WORD *)this + 18) = v2;
  v9 = v8;
  v10 = RtlComputeCrc32_0(0, *a2, 0x200u);
  v11 = *a2;
  v15 = v10;
  SC_FORMAT::Format((const struct SC_FIELD *)&unk_1400153F8, 4u, &v12, v11);
  *a2 = v9;
}
