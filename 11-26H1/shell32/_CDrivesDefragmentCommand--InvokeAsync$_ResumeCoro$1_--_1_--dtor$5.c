/*
 * XREFs of _CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1805D54F2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801AC328 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 */

void __fastcall CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 144) = *(_QWORD *)(a2 + 64) + 88LL;
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(*(LPVOID **)(a2 + 144));
}
