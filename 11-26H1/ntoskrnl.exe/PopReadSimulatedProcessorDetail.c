/*
 * XREFs of PopReadSimulatedProcessorDetail
 * Callers:
 *     PopReadSimulatedArchitecturalClasses
 *     PopReadSimulatedHGSClasses
 *     PopReadSimulatedWpsContainment
 * Callees:
 *     __security_check_cookie
 *     KeGetProcessorIndexFromNumber
 *     ZwEnumerateValueKey
 *     ZwQueryValueKey
 */

char __fastcall PopReadSimulatedProcessorDetail(__int64 a1, unsigned __int16 a2, void *a3, ULONG a4, int a5)
{
  char v5; // si
  int v6; // r14d
  ULONG v11; // edx
  unsigned int v12; // r10d
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int v15; // r9d
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v17; // rbx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-41h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-3Dh] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-39h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-29h] BYREF
  _OWORD v23[3]; // [rsp+58h] [rbp-19h] BYREF

  ResultLength = 0;
  v5 = 0;
  ProcNumber = 0;
  v6 = 0;
  v11 = 0;
  KeyValueInformation = 0LL;
  memset(v23, 0, 44);
  ValueName = 0LL;
  while ( ZwEnumerateValueKey(a3, v11, KeyValueBasicInformation, v23, 0x2Cu, &ResultLength) >= 0 )
  {
    v12 = 0;
    ValueName.Buffer = (wchar_t *)v23 + 6;
    ValueName.Length = WORD4(v23[0]);
    v13 = 0;
    ValueName.MaximumLength = 32;
    v14 = 64;
    if ( DWORD2(v23[0]) >> 1 )
    {
      do
      {
        v15 = *((unsigned __int16 *)v23 + v13 + 6);
        if ( (unsigned __int16)(v15 - 48) <= 9u )
        {
          v14 = v15 + 2 * (v12 + 4 * (v12 - 6));
          v12 = v14;
        }
        ++v13;
      }
      while ( v13 < DWORD2(v23[0]) >> 1 );
      if ( v14 < 0x40 )
      {
        ProcNumber.Number = v14;
        ProcNumber.Group = a2;
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
        v17 = ProcessorIndexFromNumber;
        if ( ProcessorIndexFromNumber < a4
          && ZwQueryValueKey(a3, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength) >= 0
          && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
        {
          v5 = 1;
          if ( !a1 )
          {
            return v5;
          }
          if ( a5 == 1 )
          {
            *(_BYTE *)(a1 + v17) = BYTE12(KeyValueInformation);
          }
          else if ( a5 == 4 )
          {
            *(_DWORD *)(a1 + 4 * v17) = HIDWORD(KeyValueInformation);
          }
        }
      }
    }
    v11 = ++v6;
  }
  return v5;
}
