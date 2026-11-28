/*
 * XREFs of ?OnListenedInput@CPickerController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180416410
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPickerController::OnListenedInput(
        CPickerController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  struct DirectUI::Element *v3; // r15
  __int64 *v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rbx

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 68);
  if ( a2 == v3 && *((_DWORD *)a3 + 4) == 3 && *((_DWORD *)a3 + 3) <= 1u && *((_DWORD *)a3 + 5) == 1 )
  {
    v5 = (__int64 *)*((_QWORD *)this + 98);
    if ( v5 )
    {
      v6 = *v5;
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 360LL))(*((_QWORD *)this + 68));
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(v6 + 88))(v5, *((unsigned int *)a3 + 10), v7);
    }
  }
}
