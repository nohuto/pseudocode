/*
 * XREFs of BaseRegOpenClassKeyRoot @ 0x18004C994
 * Callers:
 *     BaseRegMapClassRegistrationKey @ 0x18004C874 (BaseRegMapClassRegistrationKey.c)
 * Callees:
 *     BaseRegTranslateToUserClassKey @ 0x18004C7D4 (BaseRegTranslateToUserClassKey.c)
 *     BaseRegTranslateToMachineClassKey @ 0x18004E400 (BaseRegTranslateToMachineClassKey.c)
 *     Wow64NtOpenKey @ 0x18004EB10 (Wow64NtOpenKey.c)
 */

__int64 __fastcall BaseRegOpenClassKeyRoot(__int64 a1, __int64 a2, _UNICODE_STRING *a3, int a4, __int64 a5)
{
  WCHAR *Heap; // rax
  WCHAR *v10; // rsi
  NTSTATUS v12; // eax
  unsigned int v13; // ebx
  USHORT v14; // bx
  int v15; // eax
  unsigned int v16; // edi
  WCHAR *v17; // rdx
  __int16 v18; // ax
  __int16 v19; // cx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  USHORT v21; // [rsp+40h] [rbp-40h] BYREF
  PWCH Buffer; // [rsp+48h] [rbp-38h]
  int v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h]
  USHORT *v25; // [rsp+60h] [rbp-20h]
  int v26; // [rsp+68h] [rbp-18h]
  __int128 v27; // [rsp+70h] [rbp-10h]
  USHORT v28; // [rsp+B0h] [rbp+30h] BYREF

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a3->MaximumLength);
  v10 = Heap;
  if ( !Heap )
    return 3221225626LL;
  SourceString.Buffer = Heap;
  SourceString.MaximumLength = a3->MaximumLength;
  if ( a4 )
    v12 = BaseRegTranslateToMachineClassKey(a1, &SourceString, &v28);
  else
    v12 = BaseRegTranslateToUserClassKey(a1, &SourceString, &v28);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v24 = 0LL;
    v14 = v28;
    Buffer = SourceString.Buffer;
    v21 = v28;
    v25 = &v21;
    v23 = 48;
    v26 = 64;
    v27 = 0LL;
    if ( a5 )
      v15 = Wow64NtOpenKey(a2, 0x2000000LL, &v23, 0LL, a5);
    else
      v15 = Wow64NtOpenKey(a2, 0x2000000LL, &v23, 0LL, 0LL);
    v16 = v15;
    if ( v15 >= 0 )
    {
      v17 = &SourceString.Buffer[(unsigned __int64)v14 >> 1];
      v18 = SourceString.Length - v14;
      v19 = SourceString.MaximumLength - v14;
      SourceString.Length -= v14;
      SourceString.MaximumLength -= v14;
      SourceString.Buffer = v17;
      if ( *v17 == 92 )
      {
        SourceString.Length = v18 - 2;
        SourceString.Buffer = v17 + 1;
        SourceString.MaximumLength = v19 - 2;
      }
      RtlCopyUnicodeString(a3, &SourceString);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v16;
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v13;
  }
}
