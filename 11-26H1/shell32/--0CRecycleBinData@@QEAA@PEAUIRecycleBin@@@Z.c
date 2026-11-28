/*
 * XREFs of ??0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z @ 0x1804C1CB0
 * Callers:
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1804C25DC (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CRecycleBinData *__fastcall CRecycleBinData::CRecycleBinData(CRecycleBinData *this, struct IRecycleBin *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  CRecycleBinData *result; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = a2;
  (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)a2 + 8LL))(a2);
  v3 = *(_QWORD *)this;
  *((_DWORD *)this + 7) = 0;
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 192LL))(v3, (char *)this + 28);
  v4 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = *((_DWORD *)this + 7);
  v10 = 0LL;
  (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v4 + 176LL))(v4, &v10);
  v5 = *(_QWORD *)this;
  v8 = 0LL;
  v9 = 0LL;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v5 + 168LL))(v5, &v8, &v9);
  result = this;
  *((_DWORD *)this + 2) = v8 >> 20;
  *((_DWORD *)this + 3) = v9 >> 20;
  v7 = v10 >> 20;
  *((_DWORD *)this + 6) = v10 >> 20;
  *((_DWORD *)this + 4) = v7;
  return result;
}
