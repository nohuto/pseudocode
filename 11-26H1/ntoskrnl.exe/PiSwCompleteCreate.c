/*
 * XREFs of PiSwCompleteCreate
 * Callers:
 *     PiSwPdoPnPDispatch
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceReferenceString
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     IoRegisterDeviceInterface
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zzz_EtwWriteTransfer
 *     ObfDereferenceObject
 *     PiSwInterfaceCreate
 *     PiSwInterfaceFree
 *     PiSwLock
 *     PiSwPropertySet
 *     PnpAllocatePWSTR
 *     PnpCopyDevPropertyArray
 *     PnpFreeDevPropertyArray
 *     PsReferenceSiloContext
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyW
 */

void __fastcall PiSwCompleteCreate(_QWORD *SiloContext)
{
  __int64 v2; // r15
  _QWORD *v3; // r14
  unsigned int v4; // r12d
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  const WCHAR **v10; // rsi
  void *v11; // rcx
  _WORD *v12; // rcx
  unsigned __int64 v13; // rdx
  signed int PWSTR; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 *i; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  PVOID v20; // rcx
  __int64 v21; // rax
  PVOID v22; // rcx
  const WCHAR *v23; // rsi
  struct _DEVICE_OBJECT *v24; // r13
  __int64 v25; // rdx
  __int64 v26; // r11
  _WORD *v27; // rcx
  unsigned __int64 v28; // rdx
  PVOID *v29; // rcx
  PVOID *v30; // rax
  __int64 v31; // rcx
  NTSTATUS DeviceInterfaceReferenceString; // eax
  char v33; // bl
  unsigned int v34; // [rsp+30h] [rbp-D0h] BYREF
  PVOID v35; // [rsp+38h] [rbp-C8h] BYREF
  PVOID *v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+4Ch] [rbp-B4h] BYREF
  _QWORD *v39; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h]
  PCWSTR SourceString; // [rsp+68h] [rbp-98h] BYREF
  PVOID **v43; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR **v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  PVOID P[2]; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _GUID fmtid; // [rsp+A8h] [rbp-58h] BYREF
  __int128 pid; // [rsp+B8h] [rbp-48h]
  __int128 v50; // [rsp+C8h] [rbp-38h]
  GUID InterfaceClassGuid; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR v52[264]; // [rsp+F0h] [rbp-10h] BYREF

  v36 = &v35;
  v39 = 0LL;
  v34 = 0;
  v35 = &v35;
  v2 = 0LL;
  v38 = 0;
  v3 = 0LL;
  v41 = 0LL;
  v4 = 0;
  v43 = 0LL;
  InterfaceClassGuid = 0LL;
  Object = 0LL;
  DestinationString = 0LL;
  v37 = 0;
  *(_OWORD *)P = 0LL;
  fmtid = 0LL;
  pid = 0LL;
  v50 = 0LL;
  PiSwLock();
  v7 = (__int64 *)SiloContext[8];
  v8 = *v7;
  v45 = v8;
  if ( !v8 )
  {
    v10 = 0LL;
    PWSTR = -1073741811;
    goto LABEL_17;
  }
  *((_DWORD *)v7 + 2) &= 0xFFFFFFF9;
  v9 = *(_QWORD *)(SiloContext[39] + 40LL);
  v10 = (const WCHAR **)(v9 + 40);
  v44 = (const WCHAR **)(v9 + 40);
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzz_EtwWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_DeviceEnumerated,
      v6,
      *(const wchar_t **)(v8 + 8),
      *(const wchar_t **)(v8 + 16),
      *(const wchar_t **)(v9 + 48));
  }
  v11 = *(void **)(v8 + 80);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'WpnP');
    *(_OWORD *)(v8 + 72) = 0LL;
  }
  v12 = *(_WORD **)(v9 + 48);
  v13 = ((unsigned __int64)*(unsigned __int16 *)v10 >> 1) + 1;
  SourceString = 0LL;
  PWSTR = PnpAllocatePWSTR(v12, v13, 0x57706E50u, (PVOID *)&SourceString);
  if ( PWSTR >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)(v8 + 72), SourceString);
    *(_DWORD *)(v8 + 4) |= 4u;
    if ( !*(_QWORD *)(v8 + 88) )
    {
      v16 = *(_QWORD *)(v8 + 144);
      if ( v16 )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(v16 + 104), 0LL) )
        {
          v2 = *(_QWORD *)(v8 + 144);
          *(_QWORD *)(v8 + 144) = 0LL;
          if ( v2 )
          {
            PWSTR = RtlStringCbCopyW(
                      *(NTSTRSAFE_PWSTR *)(v2 + 24),
                      *(unsigned int *)(*(_QWORD *)(v2 + 184) + 8LL),
                      *(NTSTRSAFE_PCWSTR *)(v8 + 80));
            if ( PWSTR < 0 )
            {
              goto LABEL_17;
            }
            v27 = *(_WORD **)(v2 + 24);
            if ( !v27 )
            {
              PWSTR = -1073741811;
LABEL_16:
              v41 = 0LL;
              goto LABEL_17;
            }
            v28 = (unsigned __int64)*(unsigned int *)(v26 + 8) >> 1;
            if ( *(_DWORD *)(v26 + 8) >= 2u )
            {
              do
              {
                if ( !*v27 )
                {
                  break;
                }
                ++v27;
                --v28;
              }
              while ( v28 );
            }
            v15 = ((unsigned __int64)*(unsigned int *)(v26 + 8) >> 1) - v28;
            PWSTR = v28 == 0 ? 0xC000000D : 0;
            if ( !v28 )
            {
              goto LABEL_16;
            }
            v41 = 2 * (v15 & -(__int64)(v28 != 0));
          }
        }
      }
      v37 = *(_DWORD *)(v8 + 164);
      pid = DEVPKEY_Device_CreatorProcessId.pid;
      *((_QWORD *)&v50 + 1) = &v37;
      fmtid = DEVPKEY_Device_CreatorProcessId.fmtid;
      *(_QWORD *)&v50 = 0x400000007LL;
      PWSTR = PnpCopyDevPropertyArray(*(_DWORD *)(v8 + 176), *(_QWORD *)(v8 + 168), v15, &v34, (PVOID *)&v39);
      if ( PWSTR >= 0 )
      {
        for ( i = *(__int64 **)(v8 + 184); i != (__int64 *)(v8 + 184); i = (__int64 *)*i )
        {
          PWSTR = PiSwInterfaceCreate((_WORD *)i[2], i[3], *((_DWORD *)i + 8), (PVOID *)&v43);
          if ( PWSTR < 0 )
          {
            goto LABEL_13;
          }
          v29 = v36;
          if ( *v36 != &v35 )
          {
LABEL_31:
            __fastfail(3u);
          }
          v30 = (PVOID *)v43;
          *v43 = &v35;
          v30[1] = v29;
          *v29 = v30;
          v36 = v30;
        }
        Object = SiloContext;
        PsReferenceSiloContext(SiloContext);
LABEL_13:
        v10 = v44;
      }
      v4 = v34;
      v3 = v39;
    }
  }
LABEL_17:
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( PWSTR >= 0 )
  {
    if ( !*((_QWORD *)&v50 + 1) || (PWSTR = PiSwPropertySet(v10[1], 1u, (__int64)&fmtid, 1u), PWSTR >= 0) )
    {
      if ( !v3 || (PWSTR = PiSwPropertySet(v10[1], 1u, (__int64)v3, v4), PWSTR >= 0) )
      {
        v23 = (const WCHAR *)v35;
        if ( v35 != &v35 )
        {
          v24 = (struct _DEVICE_OBJECT *)Object;
          do
          {
            PWSTR = CmGetDeviceInterfaceClassGuid(v18, *((const WCHAR **)v23 + 2), &InterfaceClassGuid);
            if ( PWSTR < 0 )
            {
              break;
            }
            DeviceInterfaceReferenceString = CmGetDeviceInterfaceReferenceString(
                                               v31,
                                               *((const WCHAR **)v23 + 2),
                                               v52,
                                               0x104u,
                                               &v38);
            PWSTR = DeviceInterfaceReferenceString;
            if ( DeviceInterfaceReferenceString == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              v33 = 0;
            }
            else
            {
              if ( DeviceInterfaceReferenceString < 0 )
              {
                break;
              }
              v33 = 1;
              RtlInitUnicodeString(&DestinationString, v52);
            }
            PWSTR = IoRegisterDeviceInterface(
                      v24,
                      &InterfaceClassGuid,
                      (PUNICODE_STRING)((unsigned __int64)&DestinationString & -(__int64)(v33 != 0)),
                      (PUNICODE_STRING)P);
            if ( PWSTR < 0 )
            {
              break;
            }
            PWSTR = PiSwPropertySet(*((const WCHAR **)v23 + 2), 3u, *((_QWORD *)v23 + 3), *((_DWORD *)v23 + 8));
            if ( PWSTR < 0 )
            {
              break;
            }
            v23 = *(const WCHAR **)v23;
            RtlFreeAnsiString((PUNICODE_STRING)P);
          }
          while ( v23 != (const WCHAR *)&v35 );
          v8 = v45;
        }
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v3 )
  {
    PnpFreeDevPropertyArray(v4, v3, 0x57706E50u);
  }
  while ( 1 )
  {
    v20 = v35;
    if ( v35 == &v35 )
    {
      break;
    }
    if ( *((PVOID **)v35 + 1) != &v35 )
    {
      goto LABEL_31;
    }
    v21 = *(_QWORD *)v35;
    if ( *(PVOID *)(*(_QWORD *)v35 + 8LL) != v35 )
    {
      goto LABEL_31;
    }
    v35 = *(PVOID *)v35;
    *(_QWORD *)(v21 + 8) = &v35;
    PiSwInterfaceFree(v20);
  }
  v22 = P[1];
  if ( P[1] )
  {
    ExFreePool(P[1]);
  }
  if ( v2 )
  {
    v25 = v41 + 2;
    if ( PWSTR < 0 )
    {
      v25 = 0LL;
    }
    *(_QWORD *)(v2 + 56) = v25;
    *(_DWORD *)(v2 + 48) = PWSTR;
    IofCompleteRequest((PIRP)v2, 0);
  }
  if ( v8 && (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      (__int64)v22,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_DeviceEnumerated_Status,
      v19,
      *(const wchar_t **)(v8 + 8),
      *(const wchar_t **)(v8 + 16),
      PWSTR);
  }
}
