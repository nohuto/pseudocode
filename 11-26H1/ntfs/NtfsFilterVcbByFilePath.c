/*
 * XREFs of NtfsFilterVcbByFilePath @ 0x140116DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall NtfsFilterVcbByFilePath(__int64 a1, __int64 a2, __int64 a3)
{
  USHORT v3; // cx
  USHORT v4; // ax
  WCHAR *v5; // rax
  UNICODE_STRING v7; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_WORD *)(a2 + 7856);
  v4 = *(_WORD *)a3;
  *(_DWORD *)(&v8.MaximumLength + 1) = 0;
  v7 = 0LL;
  if ( v4 < v3 )
    v3 = v4;
  v5 = *(WCHAR **)(a2 + 7864);
  v7.Length = v3;
  v7.MaximumLength = v3;
  v7.Buffer = v5;
  v8.Buffer = *(PWCH *)(a3 + 8);
  v8.Length = v3;
  v8.MaximumLength = v3;
  return RtlCompareUnicodeString(&v8, &v7, 1u) == 0;
}
