/*
 * XREFs of _PnpGetObjectList
 * Callers:
 *     PiCMGetObjectList
 *     PiDmObjectManagerPopulate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall PnpGetObjectList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7, int a8)
{
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v15; // ecx
  __int64 v16; // [rsp+20h] [rbp-99h]
  _DWORD v17[4]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v18; // [rsp+50h] [rbp-69h]
  __int64 v19; // [rsp+58h] [rbp-61h]
  __int64 v20; // [rsp+60h] [rbp-59h]
  int v21; // [rsp+68h] [rbp-51h]
  __int64 v22; // [rsp+70h] [rbp-49h]
  int v23; // [rsp+78h] [rbp-41h]
  _QWORD v24[3]; // [rsp+90h] [rbp-29h] BYREF
  int v25; // [rsp+A8h] [rbp-11h]
  int v26; // [rsp+ACh] [rbp-Dh]
  __int64 v27; // [rsp+B0h] [rbp-9h]
  int v28; // [rsp+B8h] [rbp-1h]
  __int64 v29; // [rsp+BCh] [rbp+3h]
  __int64 v30; // [rsp+C4h] [rbp+Bh]
  int v31; // [rsp+CCh] [rbp+13h]

  v8 = *(_QWORD *)&PiPnpRtlCtx;
  v9 = a2;
  memset_0(v17, 0, 0x50uLL);
  v10 = *(_QWORD *)(v8 + 488);
  v20 = a5;
  v21 = a6;
  v22 = a7;
  v23 = a8;
  if ( v10 )
  {
    v11 = guard_dispatch_icall_no_overrides(v8, 0LL, (unsigned int)v9, 5LL, 1, v17);
    if ( v11 == -1073741822 )
    {
      v10 = 0LL;
    }
    else
    {
      if ( v11 == -1073741536 )
      {
        return v17[0];
      }
      if ( v11 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v26 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  if ( (_WORD)v23 || (unsigned int)(v9 - 1) > 0xA )
  {
    v12 = -1073741811;
  }
  else if ( *(_QWORD *)(v8 + 8 * v9 + 296) )
  {
    v24[0] = v18;
    v24[2] = v20;
    v24[1] = v19;
    v25 = v21;
    v27 = v22;
    v28 = v23;
    v12 = guard_dispatch_icall_no_overrides(v8, 0LL, (unsigned int)v9, 5LL, v24);
  }
  else
  {
    v12 = -1073741822;
  }
  if ( v10 )
  {
    v17[0] = v12;
    LODWORD(v16) = 2;
    v13 = guard_dispatch_icall_no_overrides(v8, 0LL, (unsigned int)v9, 5LL, v16, v17);
    if ( v13 != -1073741822 )
    {
      if ( v13 != -1073741536 )
      {
        v15 = v12;
        if ( v13 )
        {
          return (unsigned int)-1073741595;
        }
        return v15;
      }
      return v17[0];
    }
  }
  return v12;
}
