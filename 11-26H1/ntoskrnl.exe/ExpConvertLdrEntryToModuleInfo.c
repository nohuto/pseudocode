/*
 * XREFs of ExpConvertLdrEntryToModuleInfo
 * Callers:
 *     ExpQueryModuleInformationImageEx
 *     ExpQuerySingleModuleInformation
 * Callees:
 *     RtlUnicodeStringToAnsiString
 */

__int64 __fastcall ExpConvertLdrEntryToModuleInfo(int a1, __int64 a2, __int16 a3, int a4, __int64 a5)
{
  __int64 v7; // rax
  __int16 v8; // cx
  char *v9; // rax
  char v10; // dl
  __int16 v11; // r8
  __int64 result; // rax
  STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  *(_QWORD *)(a5 + 16) = 0LL;
  if ( a1 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 48);
  }
  *(_QWORD *)(a5 + 24) = v7;
  *(_DWORD *)(a5 + 32) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a5 + 36) = *(_DWORD *)(a2 + 104);
  *(_WORD *)(a5 + 44) = *(_WORD *)(a2 + 108);
  *(_WORD *)(a5 + 42) = 0;
  *(_WORD *)(a5 + 40) = a3;
  DestinationString.Buffer = (char *)(a5 + 48);
  *(_DWORD *)&DestinationString.Length = 0x1000000;
  RtlUnicodeStringToAnsiString(&DestinationString, (PCUNICODE_STRING)(a2 + 72), 0);
  v8 = LOWORD(DestinationString.Buffer) + DestinationString.Length;
  v9 = &DestinationString.Buffer[DestinationString.Length];
  while ( v9 > DestinationString.Buffer )
  {
    v8 = (_WORD)v9 - 1;
    v10 = *(v9 - 1);
    if ( !v10 )
    {
      break;
    }
    v11 = (__int16)v9--;
    if ( v10 == 92 )
    {
      v8 = v11;
      break;
    }
  }
  *(_WORD *)(a5 + 46) = v8 - LOWORD(DestinationString.Buffer);
  *(_DWORD *)(a5 + 304) = *(_DWORD *)(a2 + 120);
  if ( a4 )
  {
    result = 0LL;
  }
  else
  {
    result = *(unsigned int *)(a2 + 156);
  }
  *(_DWORD *)(a5 + 308) = result;
  *(_QWORD *)(a5 + 312) = 0LL;
  return result;
}
