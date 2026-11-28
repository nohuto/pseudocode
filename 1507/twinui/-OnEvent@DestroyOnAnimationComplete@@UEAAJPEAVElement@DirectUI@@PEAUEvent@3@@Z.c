/*
 * XREFs of ?OnEvent@DestroyOnAnimationComplete@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804319E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

__int64 __fastcall DestroyOnAnimationComplete::OnEvent(
        DestroyOnAnimationComplete *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v7)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 4 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( operator==((_QWORD *)a3 + 1, &v7) && *((_DWORD *)a3 + 9) == *((_DWORD *)this + 4) )
      DirectUI::Element::Destroy(a2, 1);
  }
  return 0LL;
}
