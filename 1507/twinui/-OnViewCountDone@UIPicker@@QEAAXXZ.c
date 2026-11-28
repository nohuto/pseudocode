/*
 * XREFs of ?OnViewCountDone@UIPicker@@QEAAXXZ @ 0x18043A604
 * Callers:
 *     ?OnViewCountDone@CPickerController@@UEAAJXZ @ 0x180417A60 (-OnViewCountDone@CPickerController@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall UIPicker::OnViewCountDone(UIPicker *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 52);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, const wchar_t *, __int64, __int64))(*(_QWORD *)v1 + 24LL))(
      *((_QWORD *)this + 52),
      L"ViewCountDone",
      1LL,
      1LL);
}
