/*
 * XREFs of ??1CConfirmConflictResultInfo@@QEAA@XZ @ 0x180356E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CConfirmConflictResultInfo::~CConfirmConflictResultInfo(CConfirmConflictResultInfo *this)
{
  __int128 v1; // xmm0

  v1 = *(_OWORD *)this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree((LPVOID)v1);
}
