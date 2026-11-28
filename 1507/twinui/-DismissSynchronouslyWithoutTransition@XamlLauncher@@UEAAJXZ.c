/*
 * XREFs of ?DismissSynchronouslyWithoutTransition@XamlLauncher@@UEAAJXZ @ 0x18036CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::DismissSynchronouslyWithoutTransition(XamlLauncher *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 26);
  if ( !v1 )
    return 2147943568LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 88LL))(v1) )
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 64LL))(*((_QWORD *)this + 26), 7LL);
  return 0LL;
}
