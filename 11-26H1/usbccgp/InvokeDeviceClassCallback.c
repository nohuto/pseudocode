/*
 * XREFs of InvokeDeviceClassCallback @ 0x140028C0C
 * Callers:
 *     CreateFunctionList @ 0x140028AC8 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 *     ProcessFunctionDescriptors @ 0x14002384C (ProcessFunctionDescriptors.c)
 */

__int64 __fastcall InvokeDeviceClassCallback(__int64 a1, char **a2, unsigned int *a3)
{
  int v3; // eax
  char v4; // bl
  unsigned int *v6; // r15
  char **v7; // r13
  char v8; // r12
  char v9; // r15
  char v10; // si
  _DEVICE_OBJECT *v11; // rcx
  char v12; // r13
  __int64 v13; // rcx
  _DWORD *Pool2; // r14
  NTSTATUS v15; // eax
  int v16; // r15d
  int v17; // r12d
  unsigned int v18; // esi
  int i; // ecx
  __int64 (__fastcall *v20)(__int64, _QWORD, PVOID *, unsigned int *, _QWORD, _QWORD); // r14
  size_t v22; // r8
  int v23; // eax
  int v24; // edx
  unsigned int v25; // r14d
  int v26; // r9d
  int v27; // r8d
  PULONG ResultLength; // [rsp+28h] [rbp-50h]
  size_t Size; // [rsp+30h] [rbp-48h]
  int v30; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v31; // [rsp+48h] [rbp-30h] BYREF
  ULONG v32; // [rsp+4Ch] [rbp-2Ch] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-28h] BYREF
  PVOID P; // [rsp+58h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF
  char v36; // [rsp+C0h] [rbp+48h]
  char **v37; // [rsp+C8h] [rbp+50h]
  char v39; // [rsp+D8h] [rbp+60h]

  v37 = a2;
  v3 = *(_DWORD *)(a1 + 1228);
  P = 0LL;
  v4 = 0;
  v31 = 0;
  v30 = 0;
  v6 = a3;
  *a2 = 0LL;
  *a3 = 0;
  v7 = a2;
  v8 = 0;
  if ( (v3 & 2) == 0
    || (v20 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID *, unsigned int *, _QWORD, _QWORD))(a1 + 1272)) == 0LL )
  {
    v9 = *(_BYTE *)(a1 + 100);
    v10 = *(_BYTE *)(a1 + 101);
    v11 = *(_DEVICE_OBJECT **)(a1 + 24);
    v12 = *(_BYTE *)(a1 + 102);
    DeviceRegKey = 0LL;
    v39 = v9;
    v36 = v10;
    if ( IoOpenDeviceRegistryKey(v11, 2u, 0x1F0000u, &DeviceRegKey) >= 0 )
    {
      v32 = 0;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"EnumeratorClass");
      v13 = 256LL;
      if ( ExDefaultNonPagedPoolType == 1 )
        v13 = 64LL;
      Pool2 = (_DWORD *)ExAllocatePool2(v13, 16LL, 1130525525LL);
      if ( Pool2 )
      {
        v15 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, Pool2, 0x10u, &v32);
        v16 = 0;
        if ( v15 != -2147483643 )
          v16 = v15;
        v17 = 0;
        v18 = 0;
        if ( v16 >= 0 )
        {
          v18 = Pool2[2];
          v22 = v18;
          if ( v18 > 4 )
            v22 = 4LL;
          memmove(&v30, Pool2 + 3, v22);
          v17 = Pool2[1];
          v4 = v30;
        }
        ExFreePoolWithTag(Pool2, 0x43627355u);
      }
      else
      {
        v17 = 0;
        v16 = -1073741670;
        v18 = 0;
      }
      ZwClose(DeviceRegKey);
      if ( v16 >= 0 && v18 >= 3 && v17 == 3 )
      {
        v10 = BYTE1(v30);
        v9 = v4;
        v12 = BYTE2(v30);
        v8 = 1;
      }
      else
      {
        v10 = v36;
        v8 = 0;
        v9 = v39;
      }
    }
    for ( i = 0; !i; i = 1 )
    {
      if ( (v8 || *((_BYTE *)&callbackFunctionTable + 16))
        && v9 == callbackFunctionTable
        && v10 == *((_BYTE *)&callbackFunctionTable + 1)
        && v12 == *((_BYTE *)&callbackFunctionTable + 2) )
      {
        v20 = (__int64 (__fastcall *)(__int64, _QWORD, PVOID *, unsigned int *, _QWORD, _QWORD))*((_QWORD *)&callbackFunctionTable
                                                                                                + 1);
        if ( v20 )
        {
          v6 = a3;
          v7 = v37;
          goto LABEL_34;
        }
        break;
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0LL;
    v26 = 15;
    LOBYTE(a2) = 4;
    v27 = 1;
    goto LABEL_46;
  }
LABEL_34:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      (_DWORD)a2,
      1,
      12,
      (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  v23 = v20(a1 + 96, *(_QWORD *)(a1 + 56), &P, &v31, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 24));
  v25 = v23;
  if ( v23 >= 0 )
  {
    LODWORD(a2) = (_DWORD)P;
    if ( !P || !v31 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v26 = 14;
      LOBYTE(a2) = 2;
      v27 = 8;
LABEL_46:
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        v27,
        v26,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids);
      return 0LL;
    }
    return ProcessFunctionDescriptors(a1, (char *)P, v31, v7, v6);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(ResultLength) = v23;
      LOBYTE(v24) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v24,
        1,
        13,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        ResultLength);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, v25, 0, -1610612726, 1179403074, *(void **)(a1 + 48), Size);
    return v25;
  }
}
