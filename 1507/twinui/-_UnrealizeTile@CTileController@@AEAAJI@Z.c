/*
 * XREFs of ?_UnrealizeTile@CTileController@@AEAAJI@Z @ 0x180591F80
 * Callers:
 *     _lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator() @ 0x18058B094 (_lambda_4032dcdcedce6ccc2bd29f4d43866cb5_--operator().c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CTileController::_UnrealizeTile(CTileController *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *((_QWORD *)this + 12);
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, a2, &pv);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v5, &Grid_Controller_UnrealizeTile_Start, (const wchar_t *)pv);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 224LL))(*((_QWORD *)this + 10), a2, 0LL);
  CSet<unsigned int>::Remove((_QWORD *)this + 26, (__int64)&v9);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v6, &Grid_Controller_UnrealizeTile_Stop, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return 0LL;
}
