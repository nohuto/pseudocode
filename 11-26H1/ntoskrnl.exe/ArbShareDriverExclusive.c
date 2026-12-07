/*
 * XREFs of ArbShareDriverExclusive
 * Callers:
 *     ArbFindSuitableRange
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     IoGetDeviceProperty
 *     RtlGetFirstRange
 *     RtlGetNextRange
 */

char __fastcall ArbShareDriverExclusive(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v5; // eax
  char v6; // si
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  bool v14; // cf
  unsigned __int8 v15; // dl
  struct _DEVICE_OBJECT *v16; // rcx
  char v17; // al
  int v18; // eax
  char v19; // cl
  __int64 v20; // r8
  __int64 i; // rdx
  bool v22; // zf
  ULONG ResultLength; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 *v25; // [rsp+38h] [rbp-48h] BYREF
  _OWORD v26[2]; // [rsp+40h] [rbp-40h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+60h] [rbp-20h] BYREF

  ResultLength = 0;
  v25 = 0LL;
  v3 = *(_QWORD *)(a2 + 32);
  memset(v26, 0, sizeof(v26));
  v5 = *(_DWORD *)(v3 + 44);
  if ( (v5 & 2) != 0 )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    if ( (v5 & 4) == 0
      && IoGetDeviceProperty(
           *(PDEVICE_OBJECT *)(v3 + 32),
           DevicePropertyEnumeratorName,
           0xAu,
           PropertyBuffer,
           &ResultLength) >= 0 )
    {
      v7 = wcsicmp(PropertyBuffer, L"ROOT");
      v8 = *(_QWORD *)(a2 + 32);
      v9 = *(_DWORD *)(v8 + 44);
      if ( v7 )
      {
        v10 = v9 | 4;
      }
      else
      {
        v10 = v9 | 2;
        v6 = 1;
      }
      *(_DWORD *)(v8 + 44) = v10;
    }
  }
  RtlGetFirstRange(*(__int64 **)(a1 + 48), (__int64)v26, &v25);
  while ( 1 )
  {
    v11 = (__int64)v25;
    if ( !v25 )
    {
      return 0;
    }
    v12 = *(_QWORD *)(a2 + 16);
    v13 = *v25;
    v14 = v12 < *v25;
    if ( v12 > *v25 )
    {
      if ( v25[1] < v12 )
      {
        goto LABEL_34;
      }
      v14 = v12 < v13;
    }
    if ( !v14 || *(_QWORD *)(a2 + 24) >= v13 )
    {
      v15 = *((_BYTE *)v25 + 32);
      if ( (v15 & *(_BYTE *)(a2 + 67)) == 0
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 || (v15 & 2) != 0) )
      {
        v16 = (struct _DEVICE_OBJECT *)v25[3];
        if ( v16 )
        {
          if ( v6 )
          {
            v17 = *((_BYTE *)v25 + 33);
            if ( (v17 & 0x40) == 0 )
            {
              if ( (v17 & 0x20) != 0
                || IoGetDeviceProperty(v16, DevicePropertyEnumeratorName, 0xAu, PropertyBuffer, &ResultLength) < 0 )
              {
                goto LABEL_36;
              }
              v18 = wcsicmp(PropertyBuffer, L"ROOT");
              v19 = *(_BYTE *)(v11 + 33);
              if ( !v18 )
              {
                *(_BYTE *)(v11 + 33) = v19 | 0x20;
LABEL_36:
                *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
                v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
                goto LABEL_38;
              }
              *(_BYTE *)(v11 + 33) = v19 | 0x40;
            }
            v6 = 0;
          }
          v20 = *(_QWORD *)(*(_QWORD *)(v11 + 24) + 24LL);
LABEL_28:
          if ( v20 )
          {
            break;
          }
        }
      }
    }
LABEL_34:
    RtlGetNextRange((__int64 *)v26, (__int64 *)&v25, 1);
  }
  for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 24LL); ; i = *(_QWORD *)(i + 24) )
  {
    if ( !i )
    {
      v20 = *(_QWORD *)(v20 + 24);
      goto LABEL_28;
    }
    if ( *(_QWORD *)(v20 + 8) == *(_QWORD *)(i + 8) )
    {
      break;
    }
  }
  *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
  v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
LABEL_38:
  if ( v22 )
  {
    *(_BYTE *)(a2 + 66) |= 2u;
  }
  return 1;
}
