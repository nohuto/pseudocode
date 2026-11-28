/*
 * XREFs of ??0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z @ 0x18043DC70
 * Callers:
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x18043E4D8 (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

CRecycleBinData *__fastcall CRecycleBinData::CRecycleBinData(CRecycleBinData *this, struct IRecycleBin *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rdi
  CRecycleBinData *result; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = a2;
  (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)a2 + 8LL))(a2);
  v3 = *(_QWORD *)this;
  *((_DWORD *)this + 7) = 0;
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 192LL))(v3, (char *)this + 28);
  v4 = *((_DWORD *)this + 7);
  v5 = *(_QWORD *)this;
  v11 = 0LL;
  *((_DWORD *)this + 5) = v4;
  (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v5 + 176LL))(v5, &v11);
  v6 = *(_QWORD *)this;
  v10 = 0LL;
  v9 = 0LL;
  (*(void (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v6 + 168LL))(v6, &v10, &v9);
  result = this;
  *((_DWORD *)this + 2) = v10 >> 20;
  *((_DWORD *)this + 3) = v9 >> 20;
  v8 = v11 >> 20;
  *((_DWORD *)this + 6) = v11 >> 20;
  *((_DWORD *)this + 4) = v8;
  return result;
}
