/*
 * XREFs of ??0MeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??0MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$atomic@_N@std@@QEAA@_N@Z
 *     ??0?$producers_base@UPenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UIPenMenuSystemTrayManager@@@std@@@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::MeetAndChatIris(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r8
  _QWORD *v7; // r9
  _QWORD *result; // rax

  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager,std::tuple<IPenMenuSystemTrayManager>>::producers_base<winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager,std::tuple<IPenMenuSystemTrayManager>>(
    this,
    a2,
    a3,
    (__int64)this);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)(v3 + 16), 1LL);
  *(_QWORD *)v4 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatIris>::`vftable'{for `winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::MeetAndChatIris,std::tuple<IInspectable>>'};
  *(_QWORD *)(v4 + 8) = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatIris>::`vftable'{for `winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatIris,IInspectable>'};
  std::atomic<bool>::atomic<bool>((_BYTE *)(v4 + 24), 0);
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 40) = 0LL;
  *(_DWORD *)(v5 + 48) = 0;
  *(_QWORD *)(v5 + 56) = 0LL;
  *(_QWORD *)(v5 + 64) = 0LL;
  std::atomic<bool>::atomic<bool>((_BYTE *)(v5 + 72), 0);
  v7[10] = v6;
  result = v7;
  v7[11] = v6;
  v7[12] = v6;
  v7[13] = v6;
  v7[14] = v6;
  v7[15] = v6;
  v7[16] = v6;
  v7[17] = v6;
  return result;
}
