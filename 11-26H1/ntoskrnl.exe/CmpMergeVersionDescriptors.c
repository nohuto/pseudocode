/*
 * XREFs of CmpMergeVersionDescriptors
 * Callers:
 *     CmpLoadSystemVersionData
 * Callees:
 *     RtlCopyUnicodeString
 */

void __fastcall CmpMergeVersionDescriptors(__int64 a1, __int64 a2)
{
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  const UNICODE_STRING *v7; // rdx

  v4 = 0;
  if ( (*(_DWORD *)(a2 + 1312) & 0x20) != 0 )
  {
    v5 = *(_DWORD *)(a2 + 8);
    v4 = 1;
    *(_DWORD *)(a1 + 1312) |= 0x20u;
    *(_DWORD *)(a1 + 8) = v5;
  }
  if ( (*(_DWORD *)(a2 + 1312) & 0x40) != 0 )
  {
    v6 = *(_DWORD *)(a2 + 12);
    v4 = 1;
    *(_DWORD *)(a1 + 1312) |= 0x40u;
    *(_DWORD *)(a1 + 12) = v6;
  }
  if ( *(_QWORD *)(a2 + 40) )
  {
    v7 = (const UNICODE_STRING *)(a2 + 32);
    if ( v7->Length )
    {
      RtlCopyUnicodeString((PUNICODE_STRING)(a1 + 32), v7);
      *(_DWORD *)(a1 + 1312) |= 0x80u;
      v4 = 1;
    }
  }
  if ( *(_QWORD *)(a2 + 56) && *(_WORD *)(a2 + 48) )
  {
    RtlCopyUnicodeString((PUNICODE_STRING)(a1 + 48), (PCUNICODE_STRING)(a2 + 48));
    *(_DWORD *)(a1 + 1312) |= 0x100u;
    v4 = 1;
  }
  if ( *(_QWORD *)(a2 + 72) && *(_WORD *)(a2 + 64) )
  {
    RtlCopyUnicodeString((PUNICODE_STRING)(a1 + 64), (PCUNICODE_STRING)(a2 + 64));
    *(_DWORD *)(a1 + 1312) |= 0x200u;
    v4 = 1;
  }
  if ( *(_QWORD *)(a2 + 88) && *(_WORD *)(a2 + 80) )
  {
    RtlCopyUnicodeString((PUNICODE_STRING)(a1 + 80), (PCUNICODE_STRING)(a2 + 80));
    *(_DWORD *)(a1 + 1312) |= 0x400u;
    v4 = 1;
  }
  if ( *(_QWORD *)(a2 + 104) && *(_WORD *)(a2 + 96) )
  {
    RtlCopyUnicodeString((PUNICODE_STRING)(a1 + 96), (PCUNICODE_STRING)(a2 + 96));
    *(_DWORD *)(a1 + 1312) |= 0x800u;
  }
  else if ( !v4 )
  {
    return;
  }
  *(_DWORD *)(a1 + 1312) |= 4u;
}
