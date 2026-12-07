/*
 * XREFs of ?Release@?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEAAXXZ
 * Callers:
 *     ??1?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEAA@XZ
 *     ?SetObject@?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@AEAAXPE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_UNKNOWN **__fastcall Platform::Agile<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,1>::Release(
        __int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rdi
  HRESULT ContextToken; // eax
  __int64 v5; // rax
  __int64 *v6; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  ULONG_PTR v8; // [rsp+30h] [rbp+8h] BYREF

  result = &retaddr;
  v3 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    v8 = 0LL;
    ContextToken = CoGetContextToken(&v8);
    __abi_ThrowIfFailed(ContextToken);
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 && (v6 = (__int64 *)(a1 + 8), *(_QWORD *)(a1 + 8)) && v5 != v8 )
    {
      Platform::Details::ReleaseInContextImpl(v3);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      v6 = (__int64 *)(a1 + 8);
    }
    result = (_UNKNOWN **)Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 2;
  }
  return result;
}
