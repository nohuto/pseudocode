/*
 * XREFs of _CmIsDeviceSafeRemovalRequired
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceParent
 *     _CmGetDeviceRegProp
 *     _CmGetDeviceStatus
 *     _PnpGetObjectProperty
 */

bool __fastcall CmIsDeviceSafeRemovalRequired(__int64 a1, const WCHAR *a2, void *a3)
{
  const wchar_t *v4; // rsi
  bool v6; // bl
  char v7; // di
  char v8; // al
  char v9; // di
  WCHAR *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  char v13; // di
  __int64 v14; // rdx
  wchar_t *v15; // r8
  unsigned int v17; // [rsp+30h] [rbp-D0h]
  _BYTE v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v19; // [rsp+64h] [rbp-9Ch] BYREF
  int v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+6Ch] [rbp-94h] BYREF
  int v22; // [rsp+70h] [rbp-90h] BYREF
  int v23; // [rsp+74h] [rbp-8Ch] BYREF
  int v24; // [rsp+78h] [rbp-88h] BYREF
  int v25; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v26[4]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t v27[200]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v28[200]; // [rsp+220h] [rbp+120h] BYREF

  v22 = 0;
  v4 = a2;
  v23 = 0;
  v19 = 0;
  v6 = 0;
  v20 = 0;
  v18[0] = 0;
  v21 = 0;
  v25 = 0;
  v24 = 0;
  if ( (int)CmGetDeviceStatus(a1, a2, a3, &v21, &v25, &v24, v17) >= 0 )
  {
    v19 = 4;
    v7 = v21 & 8;
    if ( (int)CmGetDeviceRegProp(a1, v4, a3, 16, &v23, (wchar_t *)&v20, &v19, 0) >= 0 )
    {
      v8 = v20;
    }
    else
    {
      v8 = 0;
      v20 = 0;
    }
    if ( v7 || (v8 & 2) != 0 )
    {
      v9 = v8 & 4;
      v19 = 1;
      v6 = v8 >= 0;
      if ( !(unsigned int)PnpGetObjectProperty(
                            a1,
                            (__int64)v4,
                            1u,
                            a3,
                            0LL,
                            (__int64)&DEVPKEY_Device_SafeRemovalRequiredOverride,
                            &v22,
                            v18,
                            1u,
                            (__int64)&v19,
                            0)
        && v22 == 17
        && v19 == 1 )
      {
        v6 = v18[0] != 0;
      }
      if ( !v9 && v6 )
      {
        v10 = v28;
        v11 = 200LL;
        v6 = 0;
        v12 = 2147483646LL;
        while ( v12 )
        {
          if ( *v4 )
          {
            *v10++ = *v4++;
            --v12;
            if ( --v11 )
            {
              continue;
            }
          }
LABEL_12:
          if ( !v11 )
          {
            return v6;
          }
          break;
        }
        while ( 1 )
        {
          *v10 = 0;
          v26[0] = 200;
          if ( (int)CmGetDeviceParent(a1, v28, v27, v26) < 0 )
          {
            return v9;
          }
          v19 = 4;
          if ( (int)CmGetDeviceRegProp(a1, v27, 0LL, 16, &v23, (wchar_t *)&v20, &v19, 0) >= 0 )
          {
            v13 = v20;
          }
          else
          {
            v13 = 0;
            v20 = 0;
          }
          v9 = v13 & 4;
          if ( v9 )
          {
            return v9;
          }
          v14 = 2147483646LL;
          v15 = v27;
          v11 = 200LL;
          v10 = v28;
          while ( v14 )
          {
            if ( *v15 )
            {
              *v10++ = *v15++;
              --v14;
              if ( --v11 )
              {
                continue;
              }
            }
            goto LABEL_12;
          }
        }
      }
    }
  }
  return v6;
}
