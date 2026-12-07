/*
 * XREFs of PnpLogDuplicateDevice
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     IoAllocateGenericErrorLogEntry
 *     IoWriteErrorLogEntry
 *     memmove
 *     RtlInitUnicodeString
 */

void __fastcall PnpLogDuplicateDevice(PCWSTR SourceString, PCWSTR a2)
{
  unsigned __int16 Length; // ax
  unsigned __int16 v4; // dx
  UNICODE_STRING *p_DestinationString; // rbx
  __int64 v6; // rcx
  __int64 p_Buffer; // r15
  size_t v8; // r14
  unsigned __int64 v9; // rcx
  _WORD *GenericErrorLogEntry; // rax
  _WORD *v11; // rdi
  char *v12; // rsi
  __int64 v13; // rbx
  const void *v14; // rdx
  wchar_t *Buffer; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v17; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v17 = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  RtlInitUnicodeString(&v17, a2);
  if ( (unsigned __int64)v17.MaximumLength + 2 > 0xF0 )
  {
    v4 = 238;
    Length = 0;
  }
  else
  {
    if ( v17.MaximumLength + (unsigned int)DestinationString.MaximumLength <= 0xF0 )
    {
      Length = DestinationString.Length;
      v4 = v17.Length;
      goto LABEL_7;
    }
    Length = 238 - v17.MaximumLength;
    v4 = v17.Length;
  }
  DestinationString.Length = Length;
LABEL_7:
  if ( Length )
  {
    p_DestinationString = &DestinationString;
    v6 = Length + 44LL;
    p_Buffer = (__int64)&DestinationString.Buffer;
  }
  else
  {
    v6 = 42LL;
    p_DestinationString = 0LL;
    p_Buffer = 8LL;
  }
  v8 = v4;
  v9 = v4 + v6;
  if ( v9 <= 0xF0 )
  {
    GenericErrorLogEntry = IoAllocateGenericErrorLogEntry(v9);
    v11 = GenericErrorLogEntry;
    if ( GenericErrorLogEntry )
    {
      GenericErrorLogEntry[1] = 0;
      *((_DWORD *)GenericErrorLogEntry + 3) = -1073479624;
      v12 = (char *)(GenericErrorLogEntry + 20);
      *((_DWORD *)GenericErrorLogEntry + 5) = -1073479624;
      GenericErrorLogEntry[3] = 40;
      if ( p_DestinationString )
      {
        v13 = p_DestinationString->Length;
        v14 = *(const void **)p_Buffer;
        GenericErrorLogEntry[2] = 1;
        memmove(GenericErrorLogEntry + 20, v14, (unsigned int)v13);
        *(_WORD *)&v12[v13] = 0;
        v12 += v13 + 2;
      }
      Buffer = v17.Buffer;
      ++v11[2];
      memmove(v12, Buffer, v8);
      *(_WORD *)&v12[v8] = 0;
      IoWriteErrorLogEntry(v11);
    }
  }
}
