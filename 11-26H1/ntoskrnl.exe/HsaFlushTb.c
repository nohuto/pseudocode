/*
 * XREFs of HsaFlushTb
 * Callers:
 *     <none>
 * Callees:
 *     HsaFlushTbInternal
 */

void __fastcall HsaFlushTb(
        unsigned __int64 *a1,
        int a2,
        __int64 a3,
        _EX_RUNDOWN_REF *a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7)
{
  HsaFlushTbInternal(a1, a2, *(_DWORD *)(a3 + 48), 0, a4, a5, a6, a7);
}
