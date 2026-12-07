/*
 * XREFs of PiSwStopDestroy
 * Callers:
 *     IopRemoveDevice
 * Callees:
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzz_EtwWriteTransfer
 *     McTemplateK0zzzd_EtwWriteTransfer
 *     PiSwCloseDevice
 *     PiSwFindPdoAssociation
 *     PiSwLock
 *     PnpConcatPWSTR
 *     RtlInitUnicodeString
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiSwStopDestroy(__int64 a1, const WCHAR *a2, __int64 a3)
{
  const WCHAR *v3; // r15
  __int64 v4; // r8
  char *v5; // rcx
  unsigned __int64 v6; // rax
  __int128 v7; // rcx
  char v8; // r14
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v13; // rsi
  _QWORD *v14; // r13
  const wchar_t *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // [rsp+30h] [rbp-40h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  _OWORD Buffer[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+40h]
  wchar_t *Str2; // [rsp+C8h] [rbp+58h] BYREF

  Str2 = 0LL;
  DestinationString = 0LL;
  v3 = a2;
  PiSwLock();
  RtlInitUnicodeString(&DestinationString, v3);
  v5 = (char *)DestinationString.Buffer;
  memset(Buffer, 0, sizeof(Buffer));
  if ( DestinationString.Buffer )
  {
    Buffer[0] = DestinationString;
    v5 = (char *)RtlLookupElementGenericTableAvl(&PiSwBusRelationsTable, Buffer);
  }
  v6 = (unsigned __int64)(v5 + 16);
  v7 = -(__int128)(unsigned __int64)v5;
  *((_QWORD *)&v7 + 1) &= v6;
  if ( *((_QWORD *)&v7 + 1) )
  {
    if ( (byte_140EF466C & 0x40) != 0 )
    {
      McTemplateK0zzz_EtwWriteTransfer(
        v7,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_KernelClose_Start,
        v4,
        v3,
        L"DRIVERENUM",
        0LL);
    }
    v8 = 1;
    v9 = PnpConcatPWSTR(0xC8uLL, 0x57706E50u, (PVOID *)&Str2, 2uLL, (char)L"SWD\\", (__int64)L"DRIVERENUM", v18);
    if ( v9 >= 0 )
    {
      v13 = (_QWORD *)**((_QWORD **)&v7 + 1);
      if ( **((_QWORD **)&v7 + 1) != *((_QWORD *)&v7 + 1) )
      {
        do
        {
          v14 = v13;
          v21 = (__int64)(v13 - 12);
          v15 = (const wchar_t *)*(v13 - 11);
          v13 = (_QWORD *)*v13;
          if ( !wcsicmp(v15, Str2) && (*((_DWORD *)v14 - 23) & 1) == 0 && PiSwFindPdoAssociation(v21, a3, 1) )
          {
            PiSwCloseDevice(v21, v16, v17);
          }
        }
        while ( v13 != *((_QWORD **)&v7 + 1) );
        v3 = a2;
      }
    }
    if ( Str2 )
    {
      ExFreePoolWithTag(Str2, 'WpnP');
    }
  }
  else
  {
    v8 = 0;
    v9 = -1073741772;
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( v8 && (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzzd_EtwWriteTransfer(
      v10,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_KernelClose_Stop,
      v11,
      v3,
      L"DRIVERENUM",
      0LL,
      v9);
  }
  return (unsigned int)v9;
}
