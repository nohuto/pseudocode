/*
 * XREFs of _CChainingHelper::StartIdle_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?StartIdle@CChainingHelper@@QEAAXPEBVCInteractionTrackerBase@@PEBVCManipulation@@@Z
 * Callees:
 *     ?RestoreSupportedInteractionsWithBoundaries@CChainingHelper@@QEAAXW4ScrollAxis@@W4Boundary@@_N2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChainingHelper::StartIdle_::_2_::_lambda_1_::operator()(__int64 ***a1, unsigned int a2)
{
  __int64 v3; // rbp
  __int64 *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // r9
  char v9; // al
  __int64 result; // rax
  __int64 **v11; // rdx
  __int64 v12; // rcx

  v3 = (int)a2;
  v4 = **a1;
  v5 = *v4;
  (*(void (__fastcall **)(__int64 *, _QWORD))(*v4 + 232))(v4, a2);
  LODWORD(v4) = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v5 + 208))(v4, v6, (unsigned int)v3);
  v7 = (__int64)a1[1];
  LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(***a1 + 264))(**a1, (unsigned int)v3, *a1[2]);
  LOBYTE(v8) = 1;
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(***a1 + 248))(**a1, (unsigned int)v3, *a1[2], v8);
  result = CChainingHelper::RestoreSupportedInteractionsWithBoundaries(v7, v3, (int)v4, v9, v5);
  v11 = a1[1];
  v12 = 3 * v3;
  *((_BYTE *)v11 + 4 * v12) &= 0xFAu;
  *((_DWORD *)v11 + v12 + 2) = 0;
  *((_BYTE *)v11 + 36) |= 2u;
  return result;
}
