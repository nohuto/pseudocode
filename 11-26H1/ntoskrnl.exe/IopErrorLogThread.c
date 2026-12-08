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

char IopErrorLogThread()
{
  __int64 Entry; // rax
  __int64 v1; // rbx
  __int64 v2; // r12
  int v3; // r13d
  unsigned __int16 Length; // si
  wchar_t *Buffer; // rdi
  wchar_t *v6; // rcx
  __int16 v7; // ax
  const WCHAR *v8; // rdx
  UNICODE_STRING *v9; // r14
  volatile signed __int64 *v10; // rcx
  char v11; // r15
  wchar_t *v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // r8
  wchar_t *v15; // rcx
  wchar_t *v16; // rcx
  wchar_t *v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  void *v20; // rcx
  int v21; // eax
  UNICODE_STRING *Pool2; // rax
  __int16 v23; // ax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING v29; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v30; // [rsp+80h] [rbp-80h] BYREF
  _BYTE P[272]; // [rsp+190h] [rbp+90h] BYREF
  wchar_t Str1[256]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _WORD v33[256]; // [rsp+4A0h] [rbp+3A0h] BYREF

  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  v27 = 0;
  v29 = 0LL;
  v28 = 0LL;
  LOBYTE(Entry) = IopErrorLogConnectSession();
  if ( (_BYTE)Entry )
  {
    while ( 1 )
    {
      LODWORD(NumberOfBytes) = 0;
      Entry = IopErrorLogGetEntry();
      v1 = Entry;
      if ( !Entry )
      {
        return Entry;
      }
      v2 = *(_QWORD *)(Entry + 24);
      v3 = *(unsigned __int16 *)(Entry - 6);
      if ( !v2 )
      {
        break;
      }
      RtlInitUnicodeString(&DestinationString, 0LL);
      if ( *(_QWORD *)(v2 + 64) )
      {
        DestinationString = *(UNICODE_STRING *)(v2 + 56);
      }
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        LODWORD(NumberOfBytes) = 0;
        if ( (int)ObQueryNameStringMode((volatile signed __int64 *)v2, (__int64)&v30, 0x110u, &NumberOfBytes, 0) >= 0
          && (_DWORD)NumberOfBytes )
        {
          Length = v30.Length;
          Buffer = v30.Buffer;
          DestinationString = v30;
LABEL_16:
          if ( !Length )
          {
            goto LABEL_17;
          }
          goto LABEL_8;
        }
        v8 = &word_140B9AE10;
LABEL_15:
        RtlInitUnicodeString(&DestinationString, v8);
        Length = DestinationString.Length;
        Buffer = DestinationString.Buffer;
        goto LABEL_16;
      }
      Buffer = DestinationString.Buffer;
LABEL_8:
      v6 = &Buffer[((unsigned __int64)Length >> 1) - 1];
      if ( *v6 == 92 )
      {
        goto LABEL_12;
      }
      do
      {
        if ( v6 == Buffer )
        {
          break;
        }
        --v6;
      }
      while ( *v6 != 92 );
      if ( *v6 == 92 )
      {
LABEL_12:
        ++v6;
      }
      Buffer = v6;
      v7 = LOWORD(DestinationString.Buffer) - (_WORD)v6;
      DestinationString.Buffer = v6;
      Length += v7;
      DestinationString.Length = Length;
LABEL_17:
      LODWORD(NumberOfBytes) = 0;
      v9 = (UNICODE_STRING *)P;
      v10 = *(volatile signed __int64 **)(v1 + 16);
      v11 = 0;
      if ( v10
        && ((v21 = ObQueryNameStringMode(v10, (__int64)P, 0x110u, &NumberOfBytes, 0), v21 != -1073741820)
         || (Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  oI'),
             v11 = 0,
             (v9 = Pool2) != 0LL)
         && (v11 = 1,
             v21 = ObQueryNameStringMode(
                     *(volatile signed __int64 **)(v1 + 16),
                     (__int64)Pool2,
                     NumberOfBytes,
                     &NumberOfBytes,
                     0),
             v21 != -1073741820))
        && v21 >= 0
        && (_DWORD)NumberOfBytes )
      {
        v29 = *v9;
      }
      else
      {
        RtlInitUnicodeString(&v29, &word_140B9AE10);
      }
      Str1[0] = 0;
      v33[0] = 0;
      if ( Buffer )
      {
        v12 = Str1;
        v13 = (unsigned __int64)Length >> 1;
        v14 = 256LL;
        do
        {
          if ( !v13 )
          {
            break;
          }
          if ( !*Buffer )
          {
            break;
          }
          *v12++ = *Buffer++;
          --v13;
          --v14;
        }
        while ( v14 );
        v15 = v12 - 1;
        if ( v14 )
        {
          v15 = v12;
        }
        *v15 = 0;
      }
      v16 = v29.Buffer;
      if ( v29.Buffer )
      {
        v17 = v33;
        v18 = (unsigned __int64)v29.Length >> 1;
        v19 = 256LL;
        do
        {
          if ( !v18 )
          {
            break;
          }
          if ( !*v16 )
          {
            break;
          }
          *v17++ = *v16++;
          --v18;
          --v19;
        }
        while ( v19 );
        v16 = v17 - 1;
        if ( v19 )
        {
          v16 = v17;
        }
        *v16 = 0;
      }
      if ( v11 == 1 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      if ( (unsigned int)(*(_DWORD *)(v1 + 52) - 1074004004) <= 1 && !wcsicmp(Str1, L"NTFS") )
      {
        v28 = v1 + 120;
        v23 = *(_WORD *)(v1 + 84);
        *(_WORD *)(v1 + 42) -= v23;
        LOWORD(v27) = v23;
      }
      if ( (int)EtwWriteErrorLogEntry((__int64)v16, v1 + 40, v3 - 48, v1 + 32, (__int64)Str1, (__int64)v33, v27, v28) < 0 )
      {
        IopErrorLogRequeueEntry((_QWORD *)v1);
        LOBYTE(Entry) = IopErrorLogQueueRequest();
        return Entry;
      }
      _InterlockedAdd(&IopErrorLogAllocation, -*(unsigned __int16 *)(v1 - 6));
      v20 = *(void **)(v1 + 16);
      if ( v20 )
      {
        ObfDereferenceObject(v20);
      }
      if ( v2 )
      {
        ObfDereferenceObject(*(PVOID *)(v1 + 24));
      }
      ExFreePoolWithTag((PVOID)(v1 - 8), 0);
    }
    v8 = L"Application Popup";
    goto LABEL_15;
  }
  return Entry;
}
