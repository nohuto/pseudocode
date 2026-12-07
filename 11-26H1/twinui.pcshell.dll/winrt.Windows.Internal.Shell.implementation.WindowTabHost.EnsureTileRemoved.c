/*
 * XREFs of ?EnsureTileRemoved@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUITileNotification@Tiles@456@@Z
 * Callers:
 *     ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?HideFromTaskbar@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?Id@?$consume_Windows_Internal_Tiles_ITileNotification@UITileNotification@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::EnsureTileRemoved(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Internal::Tiles::ITileNotification *a2)
{
  RTL_SRWLOCK *v3; // rbp
  _QWORD *Ptr; // r14
  _QWORD *i; // rbx
  _QWORD *v6; // rsi
  _QWORD *j; // rdi
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF

  winrt::impl::consume_Windows_Internal_Tiles_ITileNotification<winrt::Windows::Internal::Tiles::ITileNotification>::Id(
    (__int64 *)a2,
    &v10);
  v3 = this + 77;
  AcquireSRWLockExclusive(this + 77);
  Ptr = this[79].Ptr;
  for ( i = (_QWORD *)*Ptr; i != Ptr; i = (_QWORD *)*i )
  {
    v6 = (_QWORD *)i[7];
    for ( j = (_QWORD *)*v6; j != v6; j = (_QWORD *)*j )
    {
      v8 = j[4];
      v9 = *(_QWORD *)(v8 + 72) - v10;
      if ( !v9 )
      {
        v9 = _mm_srli_si128(*(__m128i *)(v8 + 72), 8).m128i_u64[0] - *((_QWORD *)&v10 + 1);
      }
      if ( !v9 )
      {
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::HideFromTaskbar((winrt::Windows::Internal::Shell::implementation::TabProxyWindow *)v8);
      }
    }
  }
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
