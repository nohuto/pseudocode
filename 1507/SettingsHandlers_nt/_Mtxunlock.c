/*
 * XREFs of _Mtxunlock @ 0x180011CC8
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ @ 0x180011340 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}
