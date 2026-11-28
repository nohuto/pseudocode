/*
 * XREFs of ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C000A8A8
 * Callers:
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000A98C (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     ?Format@SC_TABLE@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z @ 0x1C000AA9C (-Format@SC_TABLE@@SAPEAEPEBVSC_FIELD@@KPEAXPEAE@Z.c)
 */

void __fastcall SC_DRIVE_HEADER::Format(SC_DRIVE_HEADER *this, unsigned int a2, unsigned __int8 **a3)
{
  __int16 v3; // di
  unsigned __int8 *v5; // r9
  __int64 v7; // rbx
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // rbx
  ULONG v11; // eax
  unsigned __int8 *v12; // r9
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int16 v14; // [rsp+28h] [rbp-40h]
  __int16 v15; // [rsp+2Ah] [rbp-3Eh]
  ULONG v16; // [rsp+2Ch] [rbp-3Ch]

  v3 = *((_WORD *)this + 16);
  v5 = *a3;
  v16 = 0;
  v7 = a2;
  v14 = a2;
  v13 = 0x5350414345444220LL;
  v15 = 512;
  v8 = SC_TABLE::Format((const struct SC_FIELD *)&unk_1C000B4F8, 4u, &v13, v5);
  *((_WORD *)this + 16) &= word_1C000B568[2 * v7];
  v9 = SC_TABLE::Format(
         (const struct SC_FIELD *)qword_1C000B530[2 * (unsigned int)v7],
         dword_1C000B528[4 * (unsigned int)v7],
         this,
         v8);
  *((_WORD *)this + 16) = v3;
  v10 = v9;
  v11 = RtlComputeCrc32(0, *a3, 0x200u);
  v12 = *a3;
  v16 = v11;
  SC_TABLE::Format((const struct SC_FIELD *)&unk_1C000B4F8, 4u, &v13, v12);
  *a3 = v10;
}
