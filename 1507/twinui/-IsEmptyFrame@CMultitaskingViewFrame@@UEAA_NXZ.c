/*
 * XREFs of ?IsEmptyFrame@CMultitaskingViewFrame@@UEAA_NXZ @ 0x18038D520
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CMultitaskingViewFrame::IsEmptyFrame(CMultitaskingViewFrame *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 299);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 400LL))(*((_QWORD *)this + 299));
  else
    return 1;
}
