/*
 * XREFs of OpenCombinedClassesRoot @ 0x18004DE8C
 * Callers:
 *     OpenClassesRootInternal @ 0x18004DD70 (OpenClassesRootInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004EB10 (Wow64NtOpenKey.c)
 */

NTSTATUS __fastcall OpenCombinedClassesRoot(unsigned int a1, _QWORD *a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v7; // eax
  int v8; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  _UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  __int128 v15; // [rsp+70h] [rbp-10h]

  result = RtlFormatCurrentUserKeyPath(&KeyPath);
  if ( result >= 0 )
  {
    DestinationString.MaximumLength = KeyPath.MaximumLength + 18;
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                       NtCurrentPeb()->ProcessHeap,
                                       0,
                                       (unsigned __int16)(KeyPath.MaximumLength + 18));
    if ( DestinationString.Buffer )
    {
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      v12 = 0LL;
      v11 = 48;
      v14 = 64;
      p_DestinationString = &DestinationString;
      v15 = 0LL;
      if ( a3 )
        v7 = Wow64NtOpenKey(a2, a1, &v11, 0LL, a3);
      else
        v7 = Wow64NtOpenKey(a2, a1, &v11, 0LL, 0LL);
      v8 = v7;
      RtlFreeUnicodeString(&DestinationString);
      RtlFreeUnicodeString(&KeyPath);
      if ( v8 >= 0 )
        *a2 |= 2uLL;
      return v8;
    }
    else
    {
      RtlFreeUnicodeString(&KeyPath);
      return -1073741670;
    }
  }
  return result;
}
