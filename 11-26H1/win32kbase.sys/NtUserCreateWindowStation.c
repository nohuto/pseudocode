/*
 * XREFs of NtUserCreateWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS NtUserCreateWindowStation(
        POBJECT_ATTRIBUTES ObjectAttributes,
        ACCESS_MASK DesiredAccess,
        HANDLE KeyboardLayoutHandle,
        PVOID KeyboardLayoutOffset,
        PVOID NlsTableOffset,
        PVOID KeyboardDescriptor,
        PCUNICODE_STRING LanguageIdString,
        ULONG KeyboardLocale)
{
  unsigned int v8; // ebx
  __int64 v12; // r10
  NTSTATUS result; // eax
  __int64 (__fastcall *v14)(POBJECT_ATTRIBUTES, _QWORD, HANDLE, _QWORD, _DWORD, PVOID, PCUNICODE_STRING, ULONG, _DWORD); // r11

  v8 = (unsigned int)KeyboardLayoutOffset;
  v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(ObjectAttributes) + 48);
  result = 0;
  v14 = *(__int64 (__fastcall **)(POBJECT_ATTRIBUTES, _QWORD, HANDLE, _QWORD, _DWORD, PVOID, PCUNICODE_STRING, ULONG, _DWORD))(v12 + 712);
  if ( v14 )
  {
    return v14(
             ObjectAttributes,
             DesiredAccess,
             KeyboardLayoutHandle,
             v8,
             (_DWORD)NlsTableOffset,
             KeyboardDescriptor,
             LanguageIdString,
             KeyboardLocale,
             0);
  }
  return result;
}
