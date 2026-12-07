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
  __int64 Length; // rdx
  char v4; // r9
  __int64 v5; // r8
  char v6; // r10
  const wchar_t *v7; // r8
  wchar_t *Buffer; // rdx
  const wchar_t *v9; // r9
  const wchar_t *v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  const wchar_t *v13; // r9
  int *LogString; // rax
  __int64 v15; // rdx
  int *v16; // rax
  int *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  const wchar_t *v20; // r9
  char v21; // r10
  const wchar_t *v22; // rdx
  __int64 *v23; // rdx
  const wchar_t *v24; // r9
  int *v25; // rax
  __int64 v26; // rdx
  int *v27; // rax
  char v28; // r10
  const wchar_t *v29; // rdx
  const wchar_t *v30; // [rsp+38h] [rbp-C8h]
  const wchar_t *v31; // [rsp+40h] [rbp-C0h]
  int v32; // [rsp+48h] [rbp-B8h]
  char v33; // [rsp+50h] [rbp-B0h]
  PVOID v34[2]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  PVOID P[2]; // [rsp+80h] [rbp-80h] BYREF
  PVOID v37[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-60h] BYREF
  const DEVPROPKEY *v39; // [rsp+B0h] [rbp-50h] BYREF
  int v40; // [rsp+B8h] [rbp-48h]
  __int128 *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+D0h] [rbp-30h]
  const DEVPROPKEY *v44; // [rsp+D8h] [rbp-28h]
  int v45; // [rsp+E0h] [rbp-20h]
  PVOID *v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+F4h] [rbp-Ch]
  int v48; // [rsp+F8h] [rbp-8h]
  const DEVPROPKEY *v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  PVOID *v51; // [rsp+110h] [rbp+10h]
  int v52; // [rsp+11Ch] [rbp+1Ch]
  int v53; // [rsp+120h] [rbp+20h]
  const DEVPROPKEY *v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+130h] [rbp+30h]
  PVOID *v56; // [rsp+138h] [rbp+38h]
  int v57; // [rsp+144h] [rbp+44h]
  int v58; // [rsp+148h] [rbp+48h]
  const DEVPROPKEY *v59; // [rsp+150h] [rbp+50h]
  int v60; // [rsp+158h] [rbp+58h]
  UNICODE_STRING *p_DestinationString; // [rsp+160h] [rbp+60h]
  int v62; // [rsp+16Ch] [rbp+6Ch]
  int v63; // [rsp+170h] [rbp+70h]

  P[0] = 0LL;
  P[1] = 0LL;
  v37[0] = 0LL;
  v37[1] = 0LL;
  v34[0] = 0LL;
  v34[1] = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v38 = 0LL;
  if ( (byte_140EF466A & 0x30) != 0x30 )
  {
    return;
  }
  memset_0(&v39, 0, 0xC8uLL);
  v47 = 6;
  v45 = 18;
  v39 = &DEVPKEY_Device_ClassGuid;
  v50 = 18;
  v41 = &v38;
  v52 = 6;
  v44 = &DEVPKEY_Device_DriverInfPath;
  v57 = 6;
  v46 = P;
  v49 = &DEVPKEY_Device_Service;
  v51 = v37;
  v54 = &DEVPKEY_Device_LowerFilters;
  v56 = v34;
  v59 = &DEVPKEY_Device_UpperFilters;
  p_DestinationString = &DestinationString;
  v62 = 6;
  v2 = *(_QWORD *)(a1 + 48);
  v40 = 13;
  v42 = 16;
  v55 = 8210;
  v60 = 8210;
  if ( (int)PiDevCfgQueryObjectProperties(8210LL, v2, 1u, 0LL, (__int64)&v39, 5u) >= 0 )
  {
    if ( v43 < 0 )
    {
      v38 = 0LL;
    }
    if ( v48 < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)P, 0LL);
    }
    if ( v53 < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)v37, 0LL);
    }
    if ( v58 < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)v34, 0LL);
    }
    if ( v63 < 0 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    v4 = 32;
    if ( v34[1] )
    {
      Length = LOWORD(v34[0]);
      if ( LOWORD(v34[0]) > 4u )
      {
        v11 = 0;
        if ( (unsigned __int64)LOWORD(v34[0]) >> 1 != 2 )
        {
          do
          {
            if ( !*((_WORD *)v34[1] + v11) )
            {
              *((_WORD *)v34[1] + v11) = 32;
              Length = LOWORD(v34[0]);
            }
            ++v11;
          }
          while ( v11 < ((unsigned __int64)(unsigned __int16)Length >> 1) - 2 );
        }
        LOWORD(Length) = Length - 2;
        LOWORD(v34[0]) = Length;
      }
    }
    if ( DestinationString.Buffer )
    {
      Length = DestinationString.Length;
      if ( DestinationString.Length > 4u )
      {
        v12 = 0;
        if ( (unsigned __int64)DestinationString.Length >> 1 != 2 )
        {
          do
          {
            if ( !DestinationString.Buffer[v12] )
            {
              DestinationString.Buffer[v12] = 32;
              Length = DestinationString.Length;
            }
            ++v12;
          }
          while ( v12 < ((unsigned __int64)(unsigned __int16)Length >> 1) - 2 );
        }
        LOWORD(Length) = Length - 2;
        DestinationString.Length = Length;
      }
    }
    v5 = 24576LL;
    if ( (*(_DWORD *)(a1 + 396) & 0x6000) == 0 )
    {
      PipIsDevNodeDNStarted(a1);
    }
    if ( ((unsigned int)v5 & *(_DWORD *)(a1 + 396)) == 0 && (unsigned int)PipIsDevNodeDNStarted(a1) )
    {
      if ( (byte_140EF466A & 0x10) != 0 )
      {
        v7 = (const wchar_t *)&dword_140BEDD94;
        Buffer = (wchar_t *)&dword_140BEDD94;
        v9 = L"null";
        if ( P[1] )
        {
          v9 = (const wchar_t *)P[1];
        }
        v10 = (const wchar_t *)&dword_140BEDD94;
        if ( DestinationString.Buffer )
        {
          Buffer = DestinationString.Buffer;
        }
        if ( v34[1] )
        {
          v10 = (const wchar_t *)v34[1];
        }
        if ( v37[1] )
        {
          v7 = (const wchar_t *)v37[1];
        }
        McTemplateK0zzjzzzdd_EtwWriteTransfer(
          (__int64)v10,
          (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceStart_Success,
          (__int64)v7,
          *(const wchar_t **)(a1 + 48),
          v9,
          (__int64)&v38,
          v7,
          v10,
          Buffer,
          *(_DWORD *)(a1 + 404),
          v6);
      }
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 14 )
    {
      if ( (byte_140EF466A & 0x40) != 0 )
      {
        v13 = L"null";
        if ( P[1] )
        {
          v13 = (const wchar_t *)P[1];
        }
        LogString = PnpGetLogString((__int64)&DestinationString, Length, v5, v13);
        v16 = PnpGetLogString((__int64)v34, v15, LogString);
        v17 = PnpGetLogString((__int64)v37, v16);
        v33 = v21;
        LOBYTE(v32) = 14;
        v31 = (const wchar_t *)v19;
        v30 = v22;
        v23 = KMPnPEvt_DeviceStart_RebootRequired;
LABEL_62:
        McTemplateK0zzjzzzdd_EtwWriteTransfer(
          v18,
          (const EVENT_DESCRIPTOR *)v23,
          v19,
          *(const wchar_t **)(a1 + 48),
          v20,
          (__int64)&v38,
          (const wchar_t *)v17,
          v30,
          v31,
          v32,
          v33);
      }
    }
    else if ( ((unsigned __int8)v4 & (unsigned __int8)byte_140EF466A) != 0 )
    {
      v24 = L"null";
      if ( P[1] )
      {
        v24 = (const wchar_t *)P[1];
      }
      v25 = PnpGetLogString((__int64)&DestinationString, Length, v5, v24);
      v27 = PnpGetLogString((__int64)v34, v26, v25);
      v17 = PnpGetLogString((__int64)v37, v27);
      v18 = *(unsigned int *)(a1 + 404);
      v33 = v28;
      v32 = *(_DWORD *)(a1 + 404);
      v31 = (const wchar_t *)v19;
      v30 = v29;
      v23 = KMPnPEvt_DeviceStart_Failure;
      goto LABEL_62;
    }
  }
LABEL_20:
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  if ( v37[1] )
  {
    ExFreePool(v37[1]);
    *(_OWORD *)v37 = 0LL;
  }
  if ( v34[1] )
  {
    ExFreePool(v34[1]);
    *(_OWORD *)v34 = 0LL;
  }
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
}
