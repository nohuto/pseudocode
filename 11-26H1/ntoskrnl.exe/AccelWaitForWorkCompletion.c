/*
 * XREFs of AccelWaitForWorkCompletion
 * Callers:
 *     AccelpSubmitWork
 *     SmHwAcceleratorWaitForRequest
 * Callees:
 *     AccelpInternalOperationHandler
 *     memset_0
 */

__int64 __fastcall AccelWaitForWorkCompletion(__int64 *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // ecx
  bool v10; // al
  int v11; // ecx
  _DWORD v12[2]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v13; // [rsp+30h] [rbp-21h]
  __int64 *v14; // [rsp+38h] [rbp-19h]
  int v15; // [rsp+40h] [rbp-11h]
  __int64 v16; // [rsp+48h] [rbp-9h]
  __int64 v17; // [rsp+50h] [rbp-1h]
  __int64 v18; // [rsp+58h] [rbp+7h]
  __int64 v19; // [rsp+60h] [rbp+Fh]
  char v20; // [rsp+C0h] [rbp+6Fh]

  v3 = a3;
  v12[1] = 0;
  memset_0(v12, 0, 0x74uLL);
  if ( !a1 || (v3 & 0xFFFFFFFC) != 0 )
  {
    return 3221225485LL;
  }
  if ( (v3 & 1) == 0 )
  {
    v13 = *a1;
    v15 = *((_DWORD *)a1 + 6);
    v16 = a1[8];
    v17 = a1[9];
    v12[0] = 2;
    v14 = a1;
    v18 = v3;
    v19 = 0LL;
    return AccelpInternalOperationHandler((__int64)v12, 0LL);
  }
  v6 = *(_QWORD *)(*a1 + 16);
  v7 = a1[9];
  v8 = *(_DWORD *)(v6 + 184);
  if ( v8 != 1 )
  {
    if ( v8 == 2 )
    {
      if ( *(int *)(v7 + 8) < 0 )
      {
        v20 = 2;
      }
      else
      {
        v20 = *(_QWORD *)v7 != 0LL;
      }
      goto LABEL_9;
    }
    if ( v8 != 3 )
    {
      return 3221225473LL;
    }
LABEL_8:
    v20 = *(_BYTE *)v7 & 0x3F;
LABEL_9:
    v10 = v20;
    goto LABEL_10;
  }
  v9 = *(_DWORD *)(v6 + 188) - 1;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  v11 = v9 - 1;
  if ( !v11 )
  {
    goto LABEL_8;
  }
  if ( v11 != 1 )
  {
    return 3221225473LL;
  }
  v10 = *(_BYTE *)(v7 + 6) != 1;
LABEL_10:
  if ( v10 )
  {
    return 0LL;
  }
  return 3221225473LL;
}
