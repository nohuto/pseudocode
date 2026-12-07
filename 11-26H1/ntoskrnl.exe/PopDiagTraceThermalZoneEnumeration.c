/*
 * XREFs of PopDiagTraceThermalZoneEnumeration
 * Callers:
 *     PopDiagInitialize
 *     PopThermalWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopSqmThermalZoneEnumeration
 */

void __fastcall PopDiagTraceThermalZoneEnumeration(__int64 a1)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r15
  unsigned int v6; // r14d
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned int *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // r10d
  ULONG v12; // edx
  int *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  ULONGLONG v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int16 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v24; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v25; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  unsigned int *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  _DWORD v40[10]; // [rsp+200h] [rbp+100h] BYREF

  v26 = 0;
  v24 = 0;
  v23 = 0;
  v27 = 0;
  v25 = 0;
  if ( PopDiagHandleRegistered )
  {
    DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a1 + 48), 'gDoP');
    v3 = DeviceAttachmentBaseRefWithTag;
    if ( DeviceAttachmentBaseRefWithTag )
    {
      v4 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
      if ( v4 )
      {
        v5 = v4 + 128;
        v23 = *(_WORD *)(v4 + 128) >> 1;
        v27 = *(_DWORD *)(a1 + 132) / 0xAu;
        v26 = *(_DWORD *)(a1 + 140) / 0xAu;
        v25 = *(_DWORD *)(a1 + 188) / 0xAu;
        v6 = *(_DWORD *)(a1 + 136) / 0xAu;
        if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_THERMAL_ZONE_ENUMERATED) )
        {
          *(_QWORD *)&UserData.Size = 2LL;
          UserData.Ptr = (ULONGLONG)&v23;
          v7 = 6;
          v8 = 0LL;
          v29 = *(_QWORD *)(v4 + 136);
          v31 = 0;
          v30 = 2 * v23;
          v32 = &v27;
          v34 = a1 + 116;
          v36 = a1 + 120;
          v38 = a1 + 124;
          v33 = 4LL;
          v35 = 4LL;
          v37 = 4LL;
          v39 = 4LL;
          do
          {
            v9 = &v40[v8];
            v10 = 2LL * v7;
            v11 = v7;
            *v9 = *(_DWORD *)(a1 + 4 * v8 + 148) / 0xAu;
            ++v7;
            ++v8;
            *(&UserData.Ptr + v10) = (ULONGLONG)v9;
            *((_QWORD *)&UserData.Size + v10) = 4LL;
          }
          while ( v8 != 10 );
          v12 = *(unsigned __int16 *)(a1 + 1040);
          v13 = (int *)(a1 + 200);
          v14 = 2LL * v7;
          *(&UserData.Ptr + v14) = (ULONGLONG)&v26;
          *((_QWORD *)&UserData.Size + v14) = 4LL;
          v15 = 2LL * (v11 + 2);
          *(&UserData.Ptr + v15) = (ULONGLONG)&v25;
          *((_QWORD *)&UserData.Size + v15) = 4LL;
          v16 = 2LL * (v11 + 3);
          *(&UserData.Ptr + v16) = a1 + 192;
          *((_QWORD *)&UserData.Size + v16) = 4LL;
          v17 = 2LL * (v11 + 4);
          *(&UserData.Ptr + v17) = a1 + 136;
          *((_QWORD *)&UserData.Size + v17) = 4LL;
          v18 = 2LL * (v11 + 5);
          *(&UserData.Ptr + v18) = a1 + 196;
          *((_QWORD *)&UserData.Size + v18) = 4LL;
          v19 = 2LL * (v11 + 6);
          v24 = (unsigned __int16)v12 >> 1;
          *(&UserData.Ptr + v19) = (ULONGLONG)&v24;
          v20 = *(_QWORD *)(a1 + 1048);
          *((_QWORD *)&UserData.Size + v19) = 2LL;
          v21 = 2LL * (v11 + 7);
          *(&UserData.Ptr + v21) = v20;
          *(&UserData.Size + 2 * v21) = v12;
          *(&UserData.Reserved + 2 * v21) = 0;
          v22 = 2LL * (v11 + 8);
          *(&UserData.Ptr + v22) = a1 + 200;
          *((_QWORD *)&UserData.Size + v22) = 4LL;
          EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_THERMAL_ZONE_ENUMERATED, 0LL, 0, 0LL, 0LL, 0x18u, &UserData);
        }
        else
        {
          v13 = (int *)(a1 + 200);
        }
        PopSqmThermalZoneEnumeration(
          v5,
          a1 + 1040,
          v27,
          *(unsigned int *)(a1 + 116),
          *(_DWORD *)(a1 + 120),
          *(_DWORD *)(a1 + 124),
          *(_DWORD *)(a1 + 148) / 0xAu,
          *(_DWORD *)(a1 + 152) / 0xAu,
          v26,
          v25,
          v6,
          *v13);
        *(_BYTE *)(a1 + 65) |= 0x10u;
      }
      ObfDereferenceObjectWithTag(v3, 'gDoP');
    }
  }
}
