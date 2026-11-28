/*
 * XREFs of ?OnListenedEvent@CBarricadePage@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803E1490
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000FB90 (ShellConstructMessageStringW.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBarricadePage::OnListenedEvent(
        CBarricadePage *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v5)(char *); // rbx
  __int64 (__fastcall *v6)(char *); // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, &v6) && *(_QWORD *)a3 == *((_QWORD *)this + 6) )
    {
      v6 = 0LL;
      v5 = (__int64 (__fastcall *)(char *))ShellConstructMessageStringW(
                                             (__int64)&_ImageBase,
                                             9204LL,
                                             L"ms-windows-store:Search?query=");
      LocalFree(0LL);
      v6 = v5;
      if ( v5 )
        ShellExecuteW(0LL, L"open", (LPCWSTR)v5, 0LL, 0LL, 1);
      LocalFree(v5);
    }
  }
}
