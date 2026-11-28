/*
 * XREFs of ConsoleInitializeServerData @ 0x18000AD4C
 * Callers:
 *     ConsoleCreateConnectionObject @ 0x18000AB3C (ConsoleCreateConnectionObject.c)
 * Callees:
 *     ConsoleCopyStringToBuffer @ 0x18000AEB8 (ConsoleCopyStringToBuffer.c)
 *     ConsoleParseReserved @ 0x18000AF1C (ConsoleParseReserved.c)
 */

__int64 __fastcall ConsoleInitializeServerData(__int64 a1)
{
  struct _PEB *v1; // rsi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  ULONG ProcessGroupId; // eax
  PWCH Buffer; // rcx
  int StandardInput; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v1 = NtCurrentPeb();
  ProcessParameters = v1->ProcessParameters;
  *(_BYTE *)(a1 + 32) = ConsoleIsConsoleApplication;
  *(_DWORD *)(a1 + 8) = ProcessParameters->WindowFlags;
  ProcessGroupId = ProcessParameters->ProcessGroupId;
  *(_DWORD *)(a1 + 28) = ProcessGroupId;
  if ( !ProcessGroupId )
    *(_DWORD *)(a1 + 28) = NtCurrentTeb()->ClientId.UniqueProcess;
  *(_BYTE *)(a1 + 33) = ProcessParameters->ConsoleHandle != (HANDLE)-3LL;
  Buffer = ProcessParameters->ShellInfo.Buffer;
  if ( Buffer )
  {
    *(_DWORD *)a1 = ConsoleParseReserved(Buffer, L"dde.");
    if ( (ProcessParameters->WindowFlags & 0x200) != 0 )
      StandardInput = (int)ProcessParameters->StandardInput;
    else
      StandardInput = ConsoleParseReserved(ProcessParameters->ShellInfo.Buffer, L"hotkey.");
    *(_DWORD *)(a1 + 4) = StandardInput;
  }
  if ( (ProcessParameters->WindowFlags & 0x10) != 0 )
    *(_WORD *)(a1 + 12) = ProcessParameters->FillAttribute;
  if ( (ProcessParameters->WindowFlags & 1) != 0 )
    *(_WORD *)(a1 + 14) = ProcessParameters->ShowWindowFlags;
  if ( (ProcessParameters->WindowFlags & 8) != 0 )
  {
    *(_WORD *)(a1 + 16) = ProcessParameters->CountCharsX;
    *(_WORD *)(a1 + 18) = ProcessParameters->CountCharsY;
  }
  if ( (ProcessParameters->WindowFlags & 2) != 0 )
  {
    *(_WORD *)(a1 + 20) = ProcessParameters->CountX;
    *(_WORD *)(a1 + 22) = ProcessParameters->CountY;
  }
  if ( (ProcessParameters->WindowFlags & 4) != 0 )
  {
    *(_WORD *)(a1 + 24) = ProcessParameters->StartingX;
    *(_WORD *)(a1 + 26) = ProcessParameters->StartingY;
  }
  if ( ProcessParameters->WindowTitle.Buffer )
    DestinationString = ProcessParameters->WindowTitle;
  else
    RtlInitUnicodeString(&DestinationString, L"Command Prompt");
  ((void (__fastcall *)(__int64, __int64, __int64, _UNICODE_STRING *))ConsoleCopyStringToBuffer)(
    a1 + 34,
    a1 + 36,
    522LL,
    &DestinationString);
  ConsoleCopyStringToBuffer(
    a1 + 558,
    a1 + 560,
    256LL,
    &v1->Ldr->InLoadOrderModuleList.Flink[5].Blink,
    *(_QWORD *)&DestinationString.Length,
    DestinationString.Buffer);
  return ConsoleCopyStringToBuffer(
           a1 + 816,
           a1 + 818,
           522LL,
           &ProcessParameters->CurrentDirectory,
           *(_QWORD *)&DestinationString.Length,
           DestinationString.Buffer);
}
