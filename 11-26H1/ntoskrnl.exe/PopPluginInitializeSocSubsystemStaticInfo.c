/*
 * XREFs of PopPluginInitializeSocSubsystemStaticInfo
 * Callers:
 *     PopFxInitializeSocSubsystemStaticInfo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 *     PopFxValidateReturnedUnicodeString
 *     wcsncmp
 */

char __fastcall PopPluginInitializeSocSubsystemStaticInfo(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  const wchar_t *v3; // rsi
  unsigned int v5; // ebp
  const wchar_t *v6; // r14
  const wchar_t **v7; // rdi
  char v8; // si

  v2 = *(unsigned __int16 *)(a2 + 18);
  v3 = *(const wchar_t **)(a2 + 24);
  v5 = *(unsigned __int16 *)(a2 + 34);
  v6 = *(const wchar_t **)(a2 + 40);
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(37LL) )
  {
    PopFxBugCheck(0x605uLL, 0x25uLL, PopFxProcessorPlugin, 0LL);
  }
  if ( !PopFxValidateReturnedUnicodeString((unsigned __int16 *)(a2 + 16), v3, v2) )
  {
    PopFxBugCheck(0x706uLL, 0x25uLL, 0x504E616DuLL, a2 + 24);
  }
  v7 = (const wchar_t **)(a2 + 40);
  v8 = PopFxValidateReturnedUnicodeString((unsigned __int16 *)(a2 + 32), v6, v5);
  if ( !v8 )
  {
    PopFxBugCheck(0x706uLL, 0x25uLL, 0x534E616DuLL, (ULONG_PTR)v7);
  }
  if ( !wcsncmp(*v7, *(const wchar_t **)(a2 + 24), 0x40uLL) )
  {
    PopFxBugCheck(0x706uLL, 0x25uLL, 0x4E616D65uLL, (ULONG_PTR)v7);
  }
  if ( *(_DWORD *)(a2 + 48) > 0x3E8u )
  {
    PopFxBugCheck(0x706uLL, 0x25uLL, 0x4D436F75uLL, a2 + 48);
  }
  return v8;
}
