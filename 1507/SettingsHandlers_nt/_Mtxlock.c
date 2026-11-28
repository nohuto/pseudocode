/*
 * XREFs of _Mtxlock @ 0x180011CB8
 * Callers:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800112B0 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}
