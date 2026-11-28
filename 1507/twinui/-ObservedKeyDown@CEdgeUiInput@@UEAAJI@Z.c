/*
 * XREFs of ?ObservedKeyDown@CEdgeUiInput@@UEAAJI@Z @ 0x180008740
 * Callers:
 *     _lambda_9b9742a638eab3370aaa6a3e307cdf55_::operator() @ 0x18000A888 (_lambda_9b9742a638eab3370aaa6a3e307cdf55_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedKeyDown(CEdgeUiInput *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 6), a2);
  return 0LL;
}
