/*
 * XREFs of InetSetAllPortPoolExParameters @ 0x14015E260
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     ValidatePortPoolExRw @ 0x14015E940 (ValidatePortPoolExRw.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetSetAllPortPoolExParameters(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ecx
  unsigned int v4; // r11d
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int16 v7; // cx
  __int16 v9; // [rsp+30h] [rbp-89h] BYREF
  __int16 v10; // [rsp+34h] [rbp-85h] BYREF
  __int16 v11; // [rsp+38h] [rbp-81h] BYREF
  __int16 v12; // [rsp+3Ch] [rbp-7Dh] BYREF
  int v13; // [rsp+40h] [rbp-79h] BYREF
  int v14; // [rsp+44h] [rbp-75h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-71h] BYREF
  char v16[32]; // [rsp+50h] [rbp-69h] BYREF
  int *v17; // [rsp+70h] [rbp-49h]
  __int64 v18; // [rsp+78h] [rbp-41h]
  int *v19; // [rsp+80h] [rbp-39h]
  __int64 v20; // [rsp+88h] [rbp-31h]
  unsigned int *v21; // [rsp+90h] [rbp-29h]
  __int64 v22; // [rsp+98h] [rbp-21h]
  __int16 *v23; // [rsp+A0h] [rbp-19h]
  __int64 v24; // [rsp+A8h] [rbp-11h]
  __int16 *v25; // [rsp+B0h] [rbp-9h]
  __int64 v26; // [rsp+B8h] [rbp-1h]
  __int16 *v27; // [rsp+C0h] [rbp+7h]
  __int64 v28; // [rsp+C8h] [rbp+Fh]
  __int16 *v29; // [rsp+D0h] [rbp+17h]
  __int64 v30; // [rsp+D8h] [rbp+1Fh]

  v2 = (*(__int64 (**)(void))(a1 + 8))();
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)v2, 1u);
  v3 = *(_DWORD *)(a1 + 48);
  v4 = 0;
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    v5 = (unsigned int)(v3 - 3) > 1 ? 0xC000000D : 0;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( !v6 || (v5 = -1073741811, (unsigned __int8)ValidatePortPoolExRw(v6)) )
      v5 = v4;
  }
  if ( (unsigned int)dword_14022C448 > 5 )
  {
    v7 = *(_WORD *)(v2 + 148);
    v13 = *(_DWORD *)(v2 + 10468);
    v17 = &v13;
    v14 = *(_DWORD *)(v2 + 104);
    v19 = &v14;
    v21 = &v15;
    v23 = &v9;
    v10 = *(_WORD *)(v2 + 150);
    v25 = &v10;
    v27 = &v11;
    v12 = *(_WORD *)(v2 + 150);
    v29 = &v12;
    v9 = __ROR2__(v7, 8);
    v11 = v9;
    v18 = 4LL;
    v20 = 4LL;
    v15 = v5;
    v22 = 4LL;
    v24 = 2LL;
    v26 = 2LL;
    v28 = 2LL;
    v30 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_14022C448,
      byte_1401FB740,
      0LL,
      0LL,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  ExReleaseResourceLite((PERESOURCE)v2);
  KeLeaveCriticalRegion();
  return v5;
}
