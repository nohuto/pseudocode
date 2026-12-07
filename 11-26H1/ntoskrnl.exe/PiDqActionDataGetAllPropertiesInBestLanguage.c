/*
 * XREFs of PiDqActionDataGetAllPropertiesInBestLanguage
 * Callers:
 *     PiDqActionDataCreate
 * Callees:
 *     _PnpOpenObjectRegKey
 *     ExFreePoolWithTag
 *     PiDqGrowPropertyArray
 *     PiDqOpenUserObjectRegKey
 *     PiDqPnPGetObjectPropertyInBestLocale
 *     PiDqPnPGetObjectPropertyKeys
 *     ZwClose
 */

__int64 __fastcall PiDqActionDataGetAllPropertiesInBestLanguage(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        _WORD *a5,
        const void **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  PVOID v8; // rdi
  unsigned int v12; // r15d
  int v13; // eax
  __int64 v14; // r9
  int v15; // ebx
  unsigned int *v16; // r14
  unsigned int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // r8d
  __int64 v20; // rsi
  HANDLE Handle; // [rsp+40h] [rbp-18h] BYREF
  PVOID v23; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+50h] BYREF

  v8 = 0LL;
  v23 = 0LL;
  v24 = 0;
  Handle = 0LL;
  if ( a2 == 1 )
  {
    v12 = 0;
    v13 = PiDqOpenUserObjectRegKey(a4, a3, 1u, 0, a1, &Handle);
  }
  else
  {
    if ( a2 )
    {
      v15 = -1073741811;
      goto LABEL_12;
    }
    v13 = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, a4, a3, 1, 0, (__int64)&Handle);
    v12 = a3;
  }
  v15 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_12;
  }
  v15 = PiDqPnPGetObjectPropertyKeys(a4, v12, (__int64)Handle, v14, &v23, &v24);
  if ( v15 < 0 )
  {
    goto LABEL_17;
  }
  v16 = a7;
  v17 = v24;
  v18 = *a7;
  v19 = *a7 + v24;
  if ( *a8 >= v19 )
  {
    goto LABEL_8;
  }
  *a8 = v19;
  v15 = PiDqGrowPropertyArray(a6, v18, v19);
  if ( v15 < 0 )
  {
LABEL_17:
    v8 = v23;
    goto LABEL_12;
  }
  v17 = v24;
LABEL_8:
  v20 = 0LL;
  if ( !v17 )
  {
    goto LABEL_17;
  }
  v8 = v23;
  do
  {
    v15 = PiDqPnPGetObjectPropertyInBestLocale(
            a4,
            v12,
            Handle,
            (__int64)v8 + 20 * v20,
            a2,
            a5,
            (__int64)*a6 + 48 * *v16);
    if ( v15 < 0 )
    {
      break;
    }
    ++*v16;
    v20 = (unsigned int)(v20 + 1);
  }
  while ( (unsigned int)v20 < v24 );
LABEL_12:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'XpnP');
  }
  return (unsigned int)v15;
}
