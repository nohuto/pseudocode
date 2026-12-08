/*
 * XREFs of PiDrvDbResolveSystemFilePath
 * Callers:
 *     PiDrvDbResolveFilePathKeyValues
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     memmove
 *     PiDrvDbFindSystemFilePathToken
 *     RtlAppendUnicodeStringToString
 *     RtlEqualUnicodeString
 */

__int64 __fastcall PiDrvDbResolveSystemFilePath(
        UNICODE_STRING *a1,
        char a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
        const UNICODE_STRING *String1,
        PUNICODE_STRING Destination)
{
  bool v7; // r14
  NTSTATUS appended; // ebx
  const UNICODE_STRING *v10; // r15
  BOOLEAN v11; // al
  PWCHAR v12; // rdi
  PWCHAR SystemFilePathToken; // rax
  PWCHAR v14; // rax
  PWCHAR v15; // rax
  unsigned __int16 v16; // r8
  unsigned __int16 v17; // r14
  wchar_t *v18; // r9
  unsigned __int16 v19; // r8
  unsigned __int16 v20; // dx
  unsigned int v21; // ebx
  PVOID Pool2; // rdi
  wchar_t *Buffer; // rdx
  unsigned int Length; // [rsp+20h] [rbp-30h]
  bool v26; // [rsp+24h] [rbp-2Ch]
  bool v27; // [rsp+28h] [rbp-28h]
  int v28; // [rsp+2Ch] [rbp-24h]
  UNICODE_STRING Source; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING v30; // [rsp+40h] [rbp-10h]
  char v32; // [rsp+98h] [rbp+48h]
  int v33; // [rsp+98h] [rbp+48h]
  char Destinationa; // [rsp+B8h] [rbp+68h]

  v32 = a2;
  Destinationa = 0;
  Length = 0;
  v7 = 0;
  v27 = 0;
  v26 = 0;
  v28 = a2 & 2;
  appended = 0;
  v30 = 0LL;
  v10 = 0LL;
  if ( (a2 & 2) != 0 && a3 )
  {
    v11 = RtlEqualUnicodeString(a3, &PiDrvDbSystemRootNt, 1u);
    a2 = v32;
    v7 = v11 != 0;
    v27 = v11 != 0;
  }
  v33 = a2 & 1;
  if ( (a2 & 1) != 0 && String1 && a4 )
  {
    v26 = RtlEqualUnicodeString(String1, a4, 1u) != 0;
  }
  Destination->Length = 0;
  for ( Source = *a1; *Source.Buffer; Source = v30 )
  {
    v12 = 0LL;
    if ( v28 )
    {
      if ( a3 && !v7 )
      {
        SystemFilePathToken = PiDrvDbFindSystemFilePathToken(&Source, &PiDrvDbSystemRootNt);
        if ( SystemFilePathToken )
        {
          v10 = a3;
          v12 = SystemFilePathToken;
          Length = 22;
        }
        else
        {
          v27 = 1;
        }
      }
      if ( a4 && !Destinationa )
      {
        v14 = PiDrvDbFindSystemFilePathToken(&Source, &PiDrvDbSystemRootWin32);
        if ( v14 )
        {
          if ( !v12 || v14 < v12 )
          {
            v12 = v14;
            Length = 24;
            v10 = a4;
          }
        }
        else
        {
          Destinationa = 1;
        }
      }
    }
    if ( v33 && a4 && !v26 && String1 && String1->Length > 2u )
    {
      v15 = PiDrvDbFindSystemFilePathToken(&Source, String1);
      if ( v15 )
      {
        if ( !v12 || v15 < v12 )
        {
          v12 = v15;
          Length = String1->Length;
          v10 = a4;
        }
        goto LABEL_31;
      }
      v26 = 1;
    }
    if ( !v12 )
    {
      break;
    }
LABEL_31:
    v16 = a1->Length;
    v17 = 2 * (v12 - Source.Buffer);
    v18 = &v12[(unsigned __int64)Length >> 1];
    Source.Length = v17;
    v30.Buffer = v18;
    v19 = v16 - 2 * ((__int64)((unsigned int)v12 + 2 * (Length >> 1) - LODWORD(a1->Buffer)) >> 1);
    v20 = v19;
    v30.Length = v19;
    v30.MaximumLength = v19 + 2;
    if ( *v18 )
    {
      if ( *v18 != 92 )
      {
        goto LABEL_46;
      }
      if ( v10->Buffer[((unsigned __int64)v10->Length >> 1) - 1] == 92 )
      {
        v30.MaximumLength = v19;
        v20 = v19 - 2;
        v30.Buffer = v18 + 1;
        v30.Length = v19 - 2;
      }
    }
    v21 = v17 + v20 + Destination->Length + v10->Length + 2;
    if ( v21 > 0xFFFE )
    {
      return (unsigned int)-2147483643;
    }
    if ( v21 > Destination->MaximumLength )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'grtS');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      Buffer = Destination->Buffer;
      if ( Buffer )
      {
        if ( Destination->Length )
        {
          memmove(Pool2, Buffer, Destination->Length);
        }
        ExFreePool(Destination->Buffer);
      }
      Destination->Buffer = (wchar_t *)Pool2;
      Destination->MaximumLength = v21;
    }
    if ( v17 )
    {
      appended = RtlAppendUnicodeStringToString(Destination, &Source);
      if ( appended < 0 )
      {
        return (unsigned int)appended;
      }
    }
    appended = RtlAppendUnicodeStringToString(Destination, v10);
    if ( appended < 0 )
    {
      return (unsigned int)appended;
    }
LABEL_46:
    v7 = v27;
  }
  if ( Destination->Length )
  {
    if ( Source.Length )
    {
      return (unsigned int)RtlAppendUnicodeStringToString(Destination, &Source);
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)appended;
}
