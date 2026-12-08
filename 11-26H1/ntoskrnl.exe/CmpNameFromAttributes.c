/*
 * XREFs of CmpNameFromAttributes
 * Callers:
 *     CmLoadDifferencingKey
 *     NtReplaceKey
 * Callees:
 *     __security_check_cookie
 *     CmpCaptureUnicodeString
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoConvertFileHandleToKernelHandle
 *     RtlAppendUnicodeStringToString
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlInitUnicodeString
 *     RtlReadUShortFromUser
 *     ZwClose
 *     ZwQueryObject
 */

__int64 __fastcall CmpNameFromAttributes(volatile void *Source, char a2, UNICODE_STRING *a3)
{
  wchar_t *v6; // rsi
  __int16 UShortFromUser; // r14
  int appended; // ebx
  unsigned __int16 v9; // r15
  wchar_t *Pool2; // rax
  char *v12; // rcx
  unsigned __int16 v13; // r14
  unsigned int v14; // edx
  wchar_t *v15; // rax
  unsigned __int16 Length; // r14
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-2D8h] BYREF
  wchar_t *v18; // [rsp+40h] [rbp-2C8h]
  volatile void *Sourcea[2]; // [rsp+48h] [rbp-2C0h] BYREF
  __int16 v20; // [rsp+58h] [rbp-2B0h]
  ULONG ReturnLength[5]; // [rsp+5Ch] [rbp-2ACh] BYREF
  UNICODE_STRING v22; // [rsp+70h] [rbp-298h] BYREF
  UNICODE_STRING *v23; // [rsp+80h] [rbp-288h]
  _OWORD Destination[3]; // [rsp+88h] [rbp-280h] BYREF
  UNICODE_STRING ObjectInformation; // [rsp+C0h] [rbp-248h] BYREF

  v23 = a3;
  memset(Destination, 0, 44);
  *(_OWORD *)Sourcea = 0LL;
  DestinationString = 0LL;
  ReturnLength[0] = 0;
  v6 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  a3->Buffer = 0LL;
  UShortFromUser = 0;
  if ( a2 )
  {
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      goto LABEL_3;
    }
    RtlCopyFromUser(Destination, Source, 0x30uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0x30uLL);
  }
  appended = CmpCaptureUnicodeString((UNICODE_STRING *)Sourcea, *(unsigned int **)&Destination[1], a2);
  ReturnLength[4] = appended;
  if ( appended < 0 )
  {
    goto LABEL_24;
  }
  v9 = (unsigned __int16)Sourcea[0];
  if ( a2 && LOWORD(Sourcea[0]) && ((__int64)Sourcea[1] & 1) != 0 )
  {
LABEL_3:
    ExRaiseDatatypeMisalignment();
  }
  if ( Sourcea[1] && LOWORD(Sourcea[0]) >= 2u )
  {
    if ( a2 )
    {
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)Sourcea[1]);
    }
    else
    {
      UShortFromUser = *(_WORD *)Sourcea[1];
    }
    v20 = UShortFromUser;
  }
  if ( !*((_QWORD *)&Destination[0] + 1) )
  {
    if ( v9 )
    {
      DestinationString.Length = v9;
      DestinationString.MaximumLength = v9;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v9, 'nfMC');
      v6 = Pool2;
      v18 = Pool2;
      if ( Pool2 )
      {
        DestinationString.Buffer = Pool2;
        if ( a2 )
        {
          RtlCopyFromUser(Pool2, Sourcea[1], v9);
        }
        else
        {
          RtlCopyVolatileMemory(Pool2, Sourcea[1], v9);
        }
        *a3 = DestinationString;
        v6 = 0LL;
        appended = 0;
        goto LABEL_24;
      }
      goto LABEL_27;
    }
    goto LABEL_28;
  }
  if ( SDWORD2(Destination[0]) < 0 && a2 )
  {
    appended = -1073741816;
    goto LABEL_24;
  }
  if ( Sourcea[1] && v9 >= 2u && UShortFromUser == 92 )
  {
    goto LABEL_28;
  }
  appended = IoConvertFileHandleToKernelHandle(*((void **)&Destination[0] + 1), a2, 32, 1, (char *)Destination + 8);
  if ( appended >= 0 )
  {
    appended = ZwQueryObject(
                 *((HANDLE *)&Destination[0] + 1),
                 ObjectNameInformation,
                 &ObjectInformation,
                 0x200u,
                 ReturnLength);
    ZwClose(*((HANDLE *)&Destination[0] + 1));
    if ( appended >= 0 )
    {
      v22 = ObjectInformation;
      DestinationString.Length = 0;
      v14 = ObjectInformation.Length + 4 + v9;
      if ( v14 > 0xFFFF )
      {
        appended = -1073741767;
        goto LABEL_24;
      }
      DestinationString.MaximumLength = ObjectInformation.Length + 4 + v9;
      v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned __int16)v14, 'nfMC');
      v6 = v15;
      v18 = v15;
      if ( !v15 )
      {
LABEL_27:
        appended = -1073741670;
        goto LABEL_24;
      }
      DestinationString.Buffer = v15;
      appended = RtlAppendUnicodeStringToString(&DestinationString, &v22);
      Length = DestinationString.Length;
      if ( DestinationString.Length && *(wchar_t *)((char *)v6 + DestinationString.Length - 2) != 92 )
      {
        *(wchar_t *)((char *)v6 + DestinationString.Length) = 92;
        Length += 2;
        DestinationString.Length = Length;
      }
      if ( !v9 )
      {
LABEL_50:
        *v23 = DestinationString;
        return (unsigned int)appended;
      }
      *(_QWORD *)&v22.Length = (char *)v6 + Length;
      v12 = (char *)v6 + Length;
      if ( a2 )
      {
        RtlCopyFromUser(v12, Sourcea[1], v9);
      }
      else
      {
        RtlCopyVolatileMemory(v12, Sourcea[1], v9);
      }
      v13 = v9 + Length;
      DestinationString.Length = v13;
      if ( **(_WORD **)&v22.Length != 92 )
      {
        *(wchar_t *)((char *)v6 + v13) = 0;
        goto LABEL_50;
      }
LABEL_28:
      appended = -1073741765;
    }
  }
LABEL_24:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)appended;
}
