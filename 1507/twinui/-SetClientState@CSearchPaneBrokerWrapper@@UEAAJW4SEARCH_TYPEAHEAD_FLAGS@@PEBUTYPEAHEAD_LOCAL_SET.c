/*
 * XREFs of ?SetClientState@CSearchPaneBrokerWrapper@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@PEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBG@Z @ 0x180451960
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::SetClientState(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 24);
  result = 0LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 32LL))(
             *(_QWORD *)(a1 + 24),
             a2,
             a3,
             a4);
  return result;
}
