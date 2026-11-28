/*
 * XREFs of EQoSOpenUserPolicyRootKey @ 0x1402667F8
 * Callers:
 *     EQoSIsUserLoggedOn @ 0x14025B660 (EQoSIsUserLoggedOn.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1402662D0 (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x140093B7C (RtlStringCbPrintfW.c)
 *     EQoSAllocatePoolWithTagPriority @ 0x14012EC48 (EQoSAllocatePoolWithTagPriority.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

NTSTATUS __fastcall EQoSOpenUserPolicyRootKey(PSID Sid, NTSTRSAFE_PCWSTR pszFormat, PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  __int64 v6; // rcx
  size_t v7; // r14
  wchar_t *v8; // rax
  wchar_t *v9; // rbx
  NTSTATUS v10; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  DestinationString = 0LL;
  UnicodeString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  result = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( result >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( pszFormat[v6] );
    v7 = (unsigned int)UnicodeString.MaximumLength + 2 + 2 * (_DWORD)v6;
    v8 = (wchar_t *)EQoSAllocatePoolWithTagPriority(256LL, v7, 1884508485LL);
    v9 = v8;
    if ( v8 )
    {
      memset(v8, 0, v7);
      RtlStringCbPrintfW(v9, v7, pszFormat, UnicodeString.Buffer);
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v9);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v10 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v10 < 0 )
        *KeyHandle = 0LL;
      RtlFreeUnicodeString(&UnicodeString);
      ExFreePoolWithTag(v9, 0x70535145u);
      return v10;
    }
    else
    {
      RtlFreeUnicodeString(&UnicodeString);
      return -1073741801;
    }
  }
  return result;
}
