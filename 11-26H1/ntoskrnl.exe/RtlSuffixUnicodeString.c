/*
 * XREFs of RtlSuffixUnicodeString
 * Callers:
 *     PiDrvDbSetupNodeHive
 * Callees:
 *     memcmp
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 */

BOOLEAN __stdcall RtlSuffixUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 *v5; // rdx
  char v6; // r10
  unsigned int Length; // ecx
  __int64 v8; // rsi
  size_t v9; // r8
  wchar_t *Buffer; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int16 *v12; // rdi
  wchar_t *v13; // rbp
  __int16 v15; // ax
  __int16 v16; // r11

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  Length = String1->Length;
  if ( *v5 < (unsigned __int16)Length )
  {
    return 0;
  }
  v8 = CurrentServerSiloGlobals[150];
  v9 = String1->Length;
  Buffer = String1->Buffer;
  v11 = (*v5 - (unsigned __int64)Length) >> 1;
  v12 = (unsigned __int16 *)(*((_QWORD *)v5 + 1) + 2 * v11);
  v13 = &Buffer[(unsigned __int64)(unsigned int)v9 >> 1];
  if ( !v6 )
  {
    return memcmp(Buffer, (const void *)(*((_QWORD *)v5 + 1) + 2 * v11), v9) == 0;
  }
  while ( Buffer < v13 )
  {
    NLS_UPCASE(v8, *v12);
    v15 = NLS_UPCASE(v8, *Buffer);
    if ( v15 != v16 )
    {
      return 0;
    }
    ++Buffer;
    ++v12;
  }
  return 1;
}
