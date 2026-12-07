/*
 * XREFs of ??1DXGCOPYPROTECTION@@QEAA@XZ
 * Callers:
 *     ??_GDXGCOPYPROTECTION@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGCOPYPROTECTION::~DXGCOPYPROTECTION(DXGCOPYPROTECTION *this)
{
  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 12), *((_QWORD *)this + 5));
  WdLogGlobalForLineNumber = 56;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
}
