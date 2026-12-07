/*
 * XREFs of IopErrorLogThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     EtwWriteErrorLogEntry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopErrorLogConnectSession
 *     IopErrorLogGetEntry
 *     IopErrorLogQueueRequest
 *     IopErrorLogRequeueEntry
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     RtlInitUnicodeString
 */

char __fastcall IopErrorLogThread(__int64 a1, __int64 a2)
{
  __int64 Entry; // rax
  __int64 v3; // rbx
  __int64 v4; // r12
  int v5; // r13d
  unsigned __int16 Length; // si
  wchar_t *Buffer; // rdi
  wchar_t *v8; // rcx
  __int16 v9; // ax
  const WCHAR *v10; // rdx
  UNICODE_STRING *v11; // r14
  volatile signed __int64 *v12; // rcx
  char v13; // r15
  wchar_t *v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  wchar_t *v17; // rcx
  wchar_t *v18; // rcx
  wchar_t *v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // r8
  void *v22; // rcx
  int v23; // eax
  UNICODE_STRING *Pool2; // rax
  __int16 v25; // ax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING v31; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v32; // [rsp+80h] [rbp-80h] BYREF
  _BYTE P[272]; // [rsp+190h] [rbp+90h] BYREF
  wchar_t Str1[256]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _WORD v35[256]; // [rsp+4A0h] [rbp+3A0h] BYREF

  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  v29 = 0;
  v31 = 0LL;
  v30 = 0LL;
  LOBYTE(Entry) = IopErrorLogConnectSession(a1, a2);
  if ( (_BYTE)Entry )
  {
    while ( 1 )
    {
      LODWORD(NumberOfBytes) = 0;
      Entry = IopErrorLogGetEntry();
      v3 = Entry;
      if ( !Entry )
      {
        return Entry;
      }
      v4 = *(_QWORD *)(Entry + 24);
      v5 = *(unsigned __int16 *)(Entry - 6);
      if ( !v4 )
      {
        break;
      }
      RtlInitUnicodeString(&DestinationString, 0LL);
      if ( *(_QWORD *)(v4 + 64) )
      {
        DestinationString = *(UNICODE_STRING *)(v4 + 56);
      }
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        LODWORD(NumberOfBytes) = 0;
        if ( (int)ObQueryNameStringMode((volatile signed __int64 *)v4, (__int64)&v32, 0x110u, &NumberOfBytes, 0) >= 0
          && (_DWORD)NumberOfBytes )
        {
          Length = v32.Length;
          Buffer = v32.Buffer;
          DestinationString = v32;
LABEL_16:
          if ( !Length )
          {
            goto LABEL_17;
          }
          goto LABEL_8;
        }
        v10 = &word_140B9AE10;
LABEL_15:
        RtlInitUnicodeString(&DestinationString, v10);
        Length = DestinationString.Length;
        Buffer = DestinationString.Buffer;
        goto LABEL_16;
      }
      Buffer = DestinationString.Buffer;
LABEL_8:
      v8 = &Buffer[((unsigned __int64)Length >> 1) - 1];
      if ( *v8 == 92 )
      {
        goto LABEL_12;
      }
      do
      {
        if ( v8 == Buffer )
        {
          break;
        }
        --v8;
      }
      while ( *v8 != 92 );
      if ( *v8 == 92 )
      {
LABEL_12:
        ++v8;
      }
      Buffer = v8;
      v9 = LOWORD(DestinationString.Buffer) - (_WORD)v8;
      DestinationString.Buffer = v8;
      Length += v9;
      DestinationString.Length = Length;
LABEL_17:
      LODWORD(NumberOfBytes) = 0;
      v11 = (UNICODE_STRING *)P;
      v12 = *(volatile signed __int64 **)(v3 + 16);
      v13 = 0;
      if ( v12
        && ((v23 = ObQueryNameStringMode(v12, (__int64)P, 0x110u, &NumberOfBytes, 0), v23 != -1073741820)
         || (Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  oI'),
             v13 = 0,
             (v11 = Pool2) != 0LL)
         && (v13 = 1,
             v23 = ObQueryNameStringMode(
                     *(volatile signed __int64 **)(v3 + 16),
                     (__int64)Pool2,
                     NumberOfBytes,
                     &NumberOfBytes,
                     0),
             v23 != -1073741820))
        && v23 >= 0
        && (_DWORD)NumberOfBytes )
      {
        v31 = *v11;
      }
      else
      {
        RtlInitUnicodeString(&v31, &word_140B9AE10);
      }
      Str1[0] = 0;
      v35[0] = 0;
      if ( Buffer )
      {
        v14 = Str1;
        v15 = (unsigned __int64)Length >> 1;
        v16 = 256LL;
        do
        {
          if ( !v15 )
          {
            break;
          }
          if ( !*Buffer )
          {
            break;
          }
          *v14++ = *Buffer++;
          --v15;
          --v16;
        }
        while ( v16 );
        v17 = v14 - 1;
        if ( v16 )
        {
          v17 = v14;
        }
        *v17 = 0;
      }
      v18 = v31.Buffer;
      if ( v31.Buffer )
      {
        v19 = v35;
        v20 = (unsigned __int64)v31.Length >> 1;
        v21 = 256LL;
        do
        {
          if ( !v20 )
          {
            break;
          }
          if ( !*v18 )
          {
            break;
          }
          *v19++ = *v18++;
          --v20;
          --v21;
        }
        while ( v21 );
        v18 = v19 - 1;
        if ( v21 )
        {
          v18 = v19;
        }
        *v18 = 0;
      }
      if ( v13 == 1 )
      {
        ExFreePoolWithTag(v11, 0);
      }
      if ( (unsigned int)(*(_DWORD *)(v3 + 52) - 1074004004) <= 1 && !wcsicmp(Str1, L"NTFS") )
      {
        v30 = v3 + 120;
        v25 = *(_WORD *)(v3 + 84);
        *(_WORD *)(v3 + 42) -= v25;
        LOWORD(v29) = v25;
      }
      if ( (int)EtwWriteErrorLogEntry((__int64)v18, v3 + 40, v5 - 48, v3 + 32, (__int64)Str1, (__int64)v35, v29, v30) < 0 )
      {
        IopErrorLogRequeueEntry((_QWORD *)v3);
        LOBYTE(Entry) = IopErrorLogQueueRequest();
        return Entry;
      }
      _InterlockedAdd(&IopErrorLogAllocation, -*(unsigned __int16 *)(v3 - 6));
      v22 = *(void **)(v3 + 16);
      if ( v22 )
      {
        ObfDereferenceObject(v22);
      }
      if ( v4 )
      {
        ObfDereferenceObject(*(PVOID *)(v3 + 24));
      }
      ExFreePoolWithTag((PVOID)(v3 - 8), 0);
    }
    v10 = L"Application Popup";
    goto LABEL_15;
  }
  return Entry;
}
