/*
 * XREFs of PiAuditDeviceOperation
 * Callers:
 *     PiAuditDeviceEnableDisableAction
 *     PiAuditDeviceEnableDisableRequest
 *     PiAuditDeviceStart
 *     PiPnpRtlSetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpFindAlternateStringData
 *     RtlInitUnicodeString
 *     SeAuditPlugAndPlay
 */

__int64 __fastcall PiAuditDeviceOperation(UNICODE_STRING *a1, int a2, char a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx
  int v11; // r15d
  SIZE_T i; // rdx
  PVOID Pool2; // rax
  void *v14; // r13
  int ObjectProperty; // eax
  void *v16; // r14
  __int16 v17; // ax
  PVOID v18; // rax
  void *v19; // r12
  int v20; // eax
  __int16 v21; // ax
  SIZE_T v22; // rdx
  PVOID v23; // rax
  int v24; // eax
  __int16 v25; // ax
  wchar_t *Buffer; // rdx
  SIZE_T j; // rdx
  PVOID v28; // rax
  void *v29; // rsi
  int v30; // eax
  _WORD *v31; // rax
  _WORD *v32; // rdi
  int k; // eax
  PVOID v34; // rax
  int v35; // eax
  bool v36; // zf
  const WCHAR *v37; // rdx
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v39; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int NumberOfBytes; // [rsp+6Ch] [rbp-94h] BYREF
  char NumberOfBytes_4; // [rsp+70h] [rbp-90h]
  ULONG v42; // [rsp+74h] [rbp-8Ch] BYREF
  ULONG v43; // [rsp+78h] [rbp-88h] BYREF
  int v44; // [rsp+7Ch] [rbp-84h] BYREF
  const WCHAR *v45; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING *v46; // [rsp+88h] [rbp-78h]
  __int128 v47; // [rsp+90h] [rbp-70h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-50h] BYREF
  int v50; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING v52; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v53; // [rsp+E8h] [rbp-18h] BYREF

  NumberOfBytes_4 = a3;
  v46 = a1;
  NumberOfBytes = 0;
  v45 = 0LL;
  v43 = 0;
  v39 = 0LL;
  v44 = 0;
  v38 = 0;
  v52 = 0LL;
  v53 = 0LL;
  DestinationString = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              if ( v8 != 1 )
              {
                return (unsigned int)-1073741823;
              }
              v11 = 6;
            }
            else
            {
              v11 = 5;
            }
          }
          else
          {
            v11 = 4;
          }
        }
        else
        {
          v11 = 3;
        }
      }
      else
      {
        v11 = 2;
      }
    }
    else
    {
      v11 = 1;
    }
  }
  else
  {
    v11 = 0;
  }
  v42 = 512;
  for ( i = 512LL; ; i = v42 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, i, '  pP');
    v14 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)a1->Buffer,
                       1u,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_Device_HardwareIds,
                       &v38,
                       Pool2,
                       v42,
                       (__int64)&v42,
                       0);
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(v14, 0);
  }
  v16 = 0LL;
  if ( ObjectProperty >= 0 && v38 == 8210 )
  {
    v17 = v42;
  }
  else
  {
    ExFreePoolWithTag(v14, 0);
    v17 = 0;
    v14 = 0LL;
    v42 = 0;
  }
  LOWORD(v49) = v17;
  WORD1(v49) = v17;
  *((_QWORD *)&v49 + 1) = v14;
  LODWORD(v39) = 512;
  v18 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '  pP');
  v19 = v18;
  if ( v18 )
  {
    while ( 1 )
    {
      v20 = PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)a1->Buffer,
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_CompatibleIds,
              &v38,
              v18,
              v39,
              (__int64)&v39,
              0);
      if ( v20 != -1073741789 )
      {
        break;
      }
      ExFreePoolWithTag(v19, 0);
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v39, '  pP');
      v19 = v18;
      if ( !v18 )
      {
        goto LABEL_61;
      }
    }
    if ( v20 >= 0 && v38 == 8210 )
    {
      v21 = v39;
    }
    else
    {
      ExFreePoolWithTag(v19, 0);
      v21 = 0;
      v19 = 0LL;
      LODWORD(v39) = 0;
    }
    v22 = 64LL;
    LOWORD(v48) = v21;
    HIDWORD(v39) = 64;
    WORD1(v48) = v21;
    *((_QWORD *)&v48 + 1) = v19;
    while ( 1 )
    {
      v23 = ExAllocatePool2(POOL_FLAG_PAGED, v22, '  pP');
      v16 = v23;
      if ( !v23 )
      {
        break;
      }
      v24 = PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)a1->Buffer,
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_LocationInfo,
              &v38,
              v23,
              HIDWORD(v39),
              (__int64)&v39 + 4,
              0);
      if ( v24 != -1073741789 )
      {
        if ( v24 >= 0 && v38 == 18 )
        {
          v25 = WORD2(v39);
        }
        else
        {
          ExFreePoolWithTag(v16, 0);
          v25 = 0;
          v16 = 0LL;
          HIDWORD(v39) = 0;
        }
        Buffer = a1->Buffer;
        LOWORD(v47) = v25;
        WORD1(v47) = v25;
        v44 = 16;
        *((_QWORD *)&v47 + 1) = v16;
        if ( (int)PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    (__int64)Buffer,
                    1u,
                    0LL,
                    0LL,
                    (__int64)&DEVPKEY_Device_ClassGuid,
                    &v38,
                    &v53,
                    0x10u,
                    (__int64)&v44,
                    0) < 0
          || v38 != 13
          || v44 != 16 )
        {
          v53 = 0LL;
        }
        v43 = 32;
        for ( j = 32LL; ; j = v43 )
        {
          v28 = ExAllocatePool2(POOL_FLAG_PAGED, j, '  pP');
          v29 = v28;
          if ( !v28 )
          {
            break;
          }
          v30 = PnpGetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  (__int64)a1->Buffer,
                  1u,
                  0LL,
                  0LL,
                  (__int64)&DEVPKEY_Device_Class,
                  &v38,
                  v28,
                  v43,
                  (__int64)&v43,
                  0);
          if ( v30 != -1073741789 )
          {
            if ( v30 < 0 || v38 != 18 )
            {
              ExFreePoolWithTag(v29, 0);
              v29 = 0LL;
              v43 = 0;
            }
            RtlInitUnicodeString(&DestinationString, (PCWSTR)v29);
            NumberOfBytes = 32;
            v31 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, '  pP');
            v32 = v31;
            if ( v31 )
            {
              for ( k = PnpGetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          (__int64)a1->Buffer,
                          1u,
                          0LL,
                          0LL,
                          (__int64)&DEVPKEY_NAME,
                          &v38,
                          v31,
                          NumberOfBytes,
                          (__int64)&NumberOfBytes,
                          0);
                    ;
                    k = PnpGetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          (__int64)v46->Buffer,
                          1u,
                          0LL,
                          0LL,
                          (__int64)&DEVPKEY_NAME,
                          &v38,
                          v34,
                          NumberOfBytes,
                          (__int64)&NumberOfBytes,
                          0) )
              {
                v9 = k;
                if ( k != -1073741789 )
                {
                  break;
                }
                ExFreePoolWithTag(v32, 0);
                v34 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, '  pP');
                v32 = v34;
                if ( !v34 )
                {
                  goto LABEL_48;
                }
              }
              if ( k < 0 )
              {
                goto LABEL_78;
              }
              v35 = v38;
              if ( v38 == 25 )
              {
                v36 = (unsigned int)PnpFindAlternateStringData(v32, NumberOfBytes, (__int16 **)&v45, &v50) == 0;
                v37 = v32;
                v35 = 18;
                if ( !v36 )
                {
                  v37 = v45;
                }
                v38 = 18;
              }
              else
              {
                v37 = 0LL;
                if ( v38 == 18 )
                {
                  v37 = v32;
                }
              }
              if ( v35 != 18 )
              {
LABEL_78:
                v9 = 0;
                ExFreePoolWithTag(v32, 0);
                v32 = 0LL;
                NumberOfBytes = 0;
                v37 = 0LL;
              }
              RtlInitUnicodeString(&v52, v37);
              SeAuditPlugAndPlay(
                &v46->Length,
                &v52.Length,
                (unsigned __int16 *)&v49,
                (unsigned __int16 *)&v48,
                (unsigned __int16 *)&v47,
                (__int64)&v53,
                &DestinationString.Length,
                v11,
                NumberOfBytes_4);
              if ( v32 )
              {
                ExFreePoolWithTag(v32, 0);
              }
            }
            else
            {
LABEL_48:
              v9 = -1073741670;
            }
            if ( v29 )
            {
              ExFreePoolWithTag(v29, 0);
            }
            goto LABEL_25;
          }
          ExFreePoolWithTag(v29, 0);
        }
        break;
      }
      ExFreePoolWithTag(v16, 0);
      v22 = HIDWORD(v39);
    }
    v9 = -1073741670;
LABEL_25:
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
  }
  else
  {
LABEL_61:
    v9 = -1073741670;
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  return v9;
}
