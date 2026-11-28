/*
 * XREFs of EdppIsExcludedName @ 0x1C01E7A54
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00FA6C8 (EfspFileRequiresEncryption.c)
 * Callees:
 *     IsExcludedExtension @ 0x1C004BD00 (IsExcludedExtension.c)
 *     EdppGetExtensionLocation @ 0x1C01E79A0 (EdppGetExtensionLocation.c)
 */

char __fastcall EdppIsExcludedName(unsigned __int16 *a1)
{
  WCHAR *v3; // rdi
  WCHAR *v4; // rcx
  UNICODE_STRING String2; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v7; // [rsp+50h] [rbp+10h] BYREF
  WCHAR *v8; // [rsp+58h] [rbp+18h] BYREF

  if ( !EdppGetExtensionLocation((__int64)a1, (_WORD *)(*((_QWORD *)a1 + 1) + *a1), &v8, &v7) )
    return 0;
  v3 = v8;
  String2.Buffer = v8;
  String2.Length = 2 * v7;
  String2.MaximumLength = 2 * v7;
  RtlInitUnicodeString(&DestinationString, L"partial");
  if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    v4 = v3;
  }
  else
  {
    if ( !EdppGetExtensionLocation((__int64)a1, v3 - 1, &v8, &v7)
      || !EdppGetExtensionLocation((__int64)a1, v8 - 1, &v8, &v7) )
    {
      return 0;
    }
    v4 = v8;
  }
  return IsExcludedExtension(v4, v7);
}
