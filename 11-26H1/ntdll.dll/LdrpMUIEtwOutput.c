/*
 * XREFs of LdrpMUIEtwOutput
 * Callers:
 *     LdrpLoadResourceFromAlternativeModule
 * Callees:
 *     __security_check_cookie
 *     _itow_s
 *     LdrpGetModuleInfoFromVirtualMemory
 *     LdrpTraceLoadMUIDll
 *     memset$thunk$772440563353939046
 *     RtlAppendUnicodeToString
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeString
 */

__int64 __fastcall LdrpMUIEtwOutput(PVOID BaseAddress, __int64 a2, unsigned int a3, char a4)
{
  PVOID v4; // rax
  int ModuleInfoFromVirtualMemory; // r14d
  unsigned __int8 *v9; // rdi
  __int64 v10; // rsi
  wchar_t *v11; // rdx
  unsigned __int8 *v12; // rcx
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v15; // [rsp+50h] [rbp-B0h]
  PCWSTR Source[5]; // [rsp+58h] [rbp-A8h]
  wchar_t Buffer[64]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[264]; // [rsp+100h] [rbp+0h] BYREF

  v4 = BaseAddress;
  v15 = BaseAddress;
  ModuleInfoFromVirtualMemory = 0;
  Source[0] = L"Type:";
  Source[1] = L" Name:";
  Source[2] = L" Language:";
  Source[3] = L" Item:";
  v9 = (_BYTE *)(&SharedUserData + 900);
  Destination = 0LL;
  if ( (a4 & 0xE) != 0 )
  {
    *(_DWORD *)&Destination.Length = 34078720;
    v10 = 0LL;
    Destination.Buffer = SourceString;
    RtlAppendUnicodeToString(&Destination, L"SR - ");
    do
    {
      RtlAppendUnicodeToString(&Destination, Source[v10]);
      v11 = *(wchar_t **)(a2 + 8 * v10);
      if ( (unsigned __int64)v11 < 0x10000 || (_DWORD)v10 == 3 )
      {
        itow_s((int)v11, Buffer, 0x40uLL, 10);
        v11 = Buffer;
      }
      RtlAppendUnicodeToString(&Destination, v11);
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < a3 );
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(&Destination.Length, *v12);
    memset_thunk_772440563353939046(SourceString, 0, Destination.Length);
    v4 = v15;
  }
  if ( (a4 & 1) != 0 )
  {
    ModuleInfoFromVirtualMemory = LdrpGetModuleInfoFromVirtualMemory(v4, SourceString, 0x208u, 0LL, 0LL, 0LL, 0LL);
    if ( ModuleInfoFromVirtualMemory >= 0 )
    {
      RtlInitUnicodeString(&Destination, SourceString);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      LdrpTraceLoadMUIDll(&Destination.Length, *v9);
    }
  }
  return (unsigned int)ModuleInfoFromVirtualMemory;
}
