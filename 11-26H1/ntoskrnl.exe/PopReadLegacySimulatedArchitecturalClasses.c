/*
 * XREFs of PopReadLegacySimulatedArchitecturalClasses
 * Callers:
 *     PopReadSimulatedArchitecturalClasses
 * Callees:
 *     __security_check_cookie
 *     KeCheckProcessorAffinityEx
 *     memset_0
 *     ZwQueryValueKey
 */

char __fastcall PopReadLegacySimulatedArchitecturalClasses(__int64 a1, unsigned __int16 a2, void *a3, unsigned int a4)
{
  char v8; // si
  __int64 v9; // rcx
  __int64 i; // rbx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-C8h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v16[33]; // [rsp+68h] [rbp-98h] BYREF

  ResultLength = 0;
  *(_QWORD *)&ValueName.Length = 2490404LL;
  ValueName.Buffer = L"SmallProcessorMask";
  memset_0(v16, 0, 0x100uLL);
  v15 = 2097153LL;
  v8 = 0;
  KeyValueInformation = 0LL;
  memset_0(v16, 0, 0x100uLL);
  if ( ZwQueryValueKey(a3, &ValueName, KeyValuePartialInformationAlign64, &KeyValueInformation, 0x10u, &ResultLength) < 0
    || (_DWORD)KeyValueInformation != 4 && (_DWORD)KeyValueInformation != 11 )
  {
    return v8;
  }
  if ( DWORD1(KeyValueInformation) == 4 )
  {
    v9 = DWORD2(KeyValueInformation);
    *((_QWORD *)&KeyValueInformation + 1) = DWORD2(KeyValueInformation);
  }
  else
  {
    if ( DWORD1(KeyValueInformation) != 8 )
    {
      return v8;
    }
    v9 = *((_QWORD *)&KeyValueInformation + 1);
  }
  v8 = 1;
  if ( !a1 )
  {
    return v8;
  }
  if ( (unsigned __int16)v15 <= a2 )
  {
    if ( WORD1(v15) <= a2 )
    {
      goto LABEL_13;
    }
    LOWORD(v15) = a2 + 1;
  }
  v16[a2] |= v9;
LABEL_13:
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    *(_BYTE *)(a1 + i) = (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)&v15, i) == 0;
  }
  return v8;
}
