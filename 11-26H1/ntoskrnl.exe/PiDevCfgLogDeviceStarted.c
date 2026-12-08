/*
 * XREFs of PiDevCfgLogDeviceStarted
 * Callers:
 *     PpDevCfgTraceDeviceStart
 * Callees:
 *     __security_check_cookie
 *     ExFreePool
 *     McTemplateK0zzjzzzdd_EtwWriteTransfer
 *     memset_0
 *     PiDevCfgQueryObjectProperties
 *     PipIsDevNodeDNStarted
 *     PnpGetLogString
 *     RtlInitUnicodeString
 */

void __fastcall PiDevCfgLogDeviceStarted(__int64 a1)
{
  __int64 v2; // rdx
  char v3; // r9
  int v4; // r8d
  char v5; // r10
  const wchar_t *v6; // r8
  wchar_t *Buffer; // rdx
  const wchar_t *v8; // r9
  const wchar_t *v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v11; // r8d
  unsigned __int16 Length; // dx
  unsigned int v13; // r8d
  int *LogString; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  const wchar_t *v17; // r9
  char v18; // r10
  const wchar_t *v19; // rdx
  __int64 *v20; // rdx
  char v21; // r10
  const wchar_t *v22; // rdx
  const wchar_t *v23; // [rsp+38h] [rbp-C8h]
  const wchar_t *v24; // [rsp+40h] [rbp-C0h]
  int v25; // [rsp+48h] [rbp-B8h]
  char v26; // [rsp+50h] [rbp-B0h]
  PVOID v27[2]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  PVOID P[2]; // [rsp+80h] [rbp-80h] BYREF
  PVOID v30[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-60h] BYREF
  const DEVPROPKEY *v32; // [rsp+B0h] [rbp-50h] BYREF
  int v33; // [rsp+B8h] [rbp-48h]
  __int128 *v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+D0h] [rbp-30h]
  const DEVPROPKEY *v37; // [rsp+D8h] [rbp-28h]
  int v38; // [rsp+E0h] [rbp-20h]
  PVOID *v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+F4h] [rbp-Ch]
  int v41; // [rsp+F8h] [rbp-8h]
  const DEVPROPKEY *v42; // [rsp+100h] [rbp+0h]
  int v43; // [rsp+108h] [rbp+8h]
  PVOID *v44; // [rsp+110h] [rbp+10h]
  int v45; // [rsp+11Ch] [rbp+1Ch]
  int v46; // [rsp+120h] [rbp+20h]
  const DEVPROPKEY *v47; // [rsp+128h] [rbp+28h]
  int v48; // [rsp+130h] [rbp+30h]
  PVOID *v49; // [rsp+138h] [rbp+38h]
  int v50; // [rsp+144h] [rbp+44h]
  int v51; // [rsp+148h] [rbp+48h]
  const DEVPROPKEY *v52; // [rsp+150h] [rbp+50h]
  int v53; // [rsp+158h] [rbp+58h]
  UNICODE_STRING *p_DestinationString; // [rsp+160h] [rbp+60h]
  int v55; // [rsp+16Ch] [rbp+6Ch]
  int v56; // [rsp+170h] [rbp+70h]

  P[0] = 0LL;
  P[1] = 0LL;
  v30[0] = 0LL;
  v30[1] = 0LL;
  v27[0] = 0LL;
  v27[1] = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v31 = 0LL;
  if ( (byte_140EF466A & 0x30) != 0x30 )
  {
    return;
  }
  memset_0(&v32, 0, 0xC8uLL);
  v40 = 6;
  v38 = 18;
  v32 = &DEVPKEY_Device_ClassGuid;
  v43 = 18;
  v34 = &v31;
  v45 = 6;
  v37 = &DEVPKEY_Device_DriverInfPath;
  v50 = 6;
  v39 = P;
  v42 = &DEVPKEY_Device_Service;
  v44 = v30;
  v47 = &DEVPKEY_Device_LowerFilters;
  v49 = v27;
  v52 = &DEVPKEY_Device_UpperFilters;
  p_DestinationString = &DestinationString;
  v55 = 6;
  v2 = *(_QWORD *)(a1 + 48);
  v33 = 13;
  v35 = 16;
  v48 = 8210;
  v53 = 8210;
  if ( (int)PiDevCfgQueryObjectProperties(8210LL, v2, 1u, 0LL, (__int64)&v32, 5u) >= 0 )
  {
    if ( v36 < 0 )
    {
      v31 = 0LL;
    }
    if ( v41 < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)P, 0LL);
    }
    if ( v46 < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)v30, 0LL);
    }
    if ( v51 < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)v27, 0LL);
    }
    if ( v56 < 0 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    v3 = 32;
    if ( v27[1] )
    {
      v10 = (unsigned __int16)v27[0];
      if ( LOWORD(v27[0]) > 4u )
      {
        v11 = 0;
        if ( (unsigned __int64)LOWORD(v27[0]) >> 1 != 2 )
        {
          do
          {
            if ( !*((_WORD *)v27[1] + v11) )
            {
              *((_WORD *)v27[1] + v11) = 32;
              v10 = (unsigned __int16)v27[0];
            }
            ++v11;
          }
          while ( v11 < ((unsigned __int64)v10 >> 1) - 2 );
        }
        LOWORD(v27[0]) = v10 - 2;
      }
    }
    if ( DestinationString.Buffer )
    {
      Length = DestinationString.Length;
      if ( DestinationString.Length > 4u )
      {
        v13 = 0;
        if ( (unsigned __int64)DestinationString.Length >> 1 != 2 )
        {
          do
          {
            if ( !DestinationString.Buffer[v13] )
            {
              DestinationString.Buffer[v13] = 32;
              Length = DestinationString.Length;
            }
            ++v13;
          }
          while ( v13 < ((unsigned __int64)Length >> 1) - 2 );
        }
        DestinationString.Length = Length - 2;
      }
    }
    v4 = 24576;
    if ( (*(_DWORD *)(a1 + 396) & 0x6000) == 0 )
    {
      PipIsDevNodeDNStarted(a1);
    }
    if ( (v4 & *(_DWORD *)(a1 + 396)) == 0 && (unsigned int)PipIsDevNodeDNStarted(a1) )
    {
      if ( (byte_140EF466A & 0x10) != 0 )
      {
        v6 = (const wchar_t *)&dword_140BEDD94;
        Buffer = (wchar_t *)&dword_140BEDD94;
        v8 = L"null";
        if ( P[1] )
        {
          v8 = (const wchar_t *)P[1];
        }
        v9 = (const wchar_t *)&dword_140BEDD94;
        if ( DestinationString.Buffer )
        {
          Buffer = DestinationString.Buffer;
        }
        if ( v27[1] )
        {
          v9 = (const wchar_t *)v27[1];
        }
        if ( v30[1] )
        {
          v6 = (const wchar_t *)v30[1];
        }
        McTemplateK0zzjzzzdd_EtwWriteTransfer(
          (__int64)v9,
          (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceStart_Success,
          (__int64)v6,
          *(const wchar_t **)(a1 + 48),
          v8,
          (__int64)&v31,
          v6,
          v9,
          Buffer,
          *(_DWORD *)(a1 + 404),
          v5);
      }
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 14 )
    {
      if ( (byte_140EF466A & 0x40) != 0 )
      {
        PnpGetLogString(&DestinationString);
        PnpGetLogString((UNICODE_STRING *)v27);
        LogString = PnpGetLogString((UNICODE_STRING *)v30);
        v26 = v18;
        LOBYTE(v25) = 14;
        v24 = (const wchar_t *)v16;
        v23 = v19;
        v20 = KMPnPEvt_DeviceStart_RebootRequired;
LABEL_58:
        McTemplateK0zzjzzzdd_EtwWriteTransfer(
          v15,
          (const EVENT_DESCRIPTOR *)v20,
          v16,
          *(const wchar_t **)(a1 + 48),
          v17,
          (__int64)&v31,
          (const wchar_t *)LogString,
          v23,
          v24,
          v25,
          v26);
      }
    }
    else if ( ((unsigned __int8)v3 & (unsigned __int8)byte_140EF466A) != 0 )
    {
      PnpGetLogString(&DestinationString);
      PnpGetLogString((UNICODE_STRING *)v27);
      LogString = PnpGetLogString((UNICODE_STRING *)v30);
      v15 = *(unsigned int *)(a1 + 404);
      v26 = v21;
      v25 = *(_DWORD *)(a1 + 404);
      v24 = (const wchar_t *)v16;
      v23 = v22;
      v20 = KMPnPEvt_DeviceStart_Failure;
      goto LABEL_58;
    }
  }
LABEL_20:
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  if ( v30[1] )
  {
    ExFreePool(v30[1]);
    *(_OWORD *)v30 = 0LL;
  }
  if ( v27[1] )
  {
    ExFreePool(v27[1]);
    *(_OWORD *)v27 = 0LL;
  }
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
}
