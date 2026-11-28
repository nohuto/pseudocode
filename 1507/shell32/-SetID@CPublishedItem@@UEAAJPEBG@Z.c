/*
 * XREFs of ?SetID@CPublishedItem@@UEAAJPEBG@Z @ 0x18045CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPublishedItem::SetID(CPublishedItem *this, const unsigned __int16 *a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rax
  _BYTE SecuritySet[18]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+32h] [rbp-16h]
  __int16 v7; // [rsp+36h] [rbp-12h]

  v2 = (__int64 *)*((_QWORD *)this + 5);
  *(_OWORD *)&SecuritySet[2] = 0uLL;
  v6 = 0;
  v7 = 0;
  *(_WORD *)SecuritySet = 31;
  v3 = *v2;
  *(_QWORD *)&SecuritySet[8] = a2;
  return (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, _BYTE *))(v3 + 32))(v2, L"id", SecuritySet);
}
