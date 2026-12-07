/*
 * XREFs of _CmGetInstallerClassRegPropWorker
 * Callers:
 *     _CmGetInstallerClassRegProp
 * Callees:
 *     _CmClassPropertyRead
 *     _CmOpenCommonClassRegKey
 *     _guard_dispatch_icall_no_overrides
 *     _MapCmClassPropertyToRegValue
 *     _PnpOpenPropertiesKey
 *     ZwClose
 */

__int64 __fastcall CmGetInstallerClassRegPropWorker(
        __int64 a1,
        __int64 a2,
        HANDLE a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        unsigned int *a7,
        __int16 a8)
{
  int v8; // ebx
  unsigned int v11; // r13d
  __int64 v12; // r15
  const WCHAR *v13; // rdx
  __int64 v14; // r10
  __int64 v15; // rcx
  const wchar_t *v16; // r8
  int v17; // eax
  int v18; // ecx
  HANDLE v20; // rdx
  int v21; // [rsp+28h] [rbp-40h]
  unsigned int v22; // [rsp+40h] [rbp-28h] BYREF
  int v23; // [rsp+44h] [rbp-24h] BYREF
  HANDLE v24; // [rsp+48h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  v24 = 0LL;
  Handle = 0LL;
  v23 = 0;
  v22 = 0;
  if ( a8 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a7 || !a5 )
  {
    v8 = -1073741811;
    goto LABEL_25;
  }
  v11 = *a7;
  if ( !*a7 )
  {
    v12 = 0LL;
    goto LABEL_6;
  }
  v12 = a6;
  if ( !a6 )
  {
    return (unsigned int)-1073741811;
  }
LABEL_6:
  *a7 = 0;
  *a5 = 0;
  if ( (unsigned int)(a4 - 1) > 0x24 || !CmClassPropertyRead(a4) )
  {
    return (unsigned int)-1073741264;
  }
  if ( a3 )
  {
LABEL_11:
    v15 = (unsigned int)(a4 - 8);
    if ( a4 == 8 || (v15 = (unsigned int)(a4 - 13), a4 == 13) || (v15 = (unsigned int)(a4 - 18), (unsigned int)v15 < 2) )
    {
      if ( !a3 )
      {
        a3 = v24;
      }
    }
    else
    {
      v20 = v24;
      if ( a3 )
      {
        v20 = a3;
      }
      v8 = PnpOpenPropertiesKey(v14, (__int64)v20, 0LL, 1u, 0, v21, &Handle);
      if ( v8 < 0 )
      {
        goto LABEL_35;
      }
      a3 = Handle;
    }
    v16 = MapCmClassPropertyToRegValue(v15, a4);
    if ( !v16 )
    {
      v8 = -1073741264;
      goto LABEL_25;
    }
    v22 = v11;
    v17 = guard_dispatch_icall_no_overrides(a1, a3, v16, &v23, v12, &v22, 0LL);
    if ( v17 != -1073741772 && v17 != -1073741444 )
    {
      if ( (int)(v17 + 0x80000000) >= 0 && v17 != -1073741789 )
      {
        v8 = v17;
        goto LABEL_25;
      }
      v18 = v23;
      if ( (v22 >= 2 || v23 != 1) && (v23 != 7 || v22 >= 2) && (v23 != 4 || v22 == 4) )
      {
        if ( v22 > 0x40 && a4 == 8 )
        {
          v8 = -1073741595;
        }
        else
        {
          *a7 = v22;
          *a5 = v18;
          if ( v17 || !v11 )
          {
            v8 = -1073741789;
          }
        }
        goto LABEL_25;
      }
    }
LABEL_35:
    v8 = -1073741275;
    goto LABEL_25;
  }
  v8 = CmOpenCommonClassRegKey(v14, v13, 32, 0, 0x2000001u, 0, &v24, 0LL);
  if ( v8 >= 0 )
  {
    v14 = a1;
    goto LABEL_11;
  }
LABEL_25:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v24 )
  {
    ZwClose(v24);
  }
  return (unsigned int)v8;
}
