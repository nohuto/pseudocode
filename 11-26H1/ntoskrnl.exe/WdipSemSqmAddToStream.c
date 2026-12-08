/*
 * XREFs of WdipSemSqmAddToStream
 * Callers:
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 *     WdipSemSqmLogTimeoutDataPoints
 * Callees:
 *     __security_check_cookie
 *     WdipSemWriteEvent
 */

NTSTATUS __fastcall WdipSemSqmAddToStream(_DWORD *a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // r11d
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v15[3]; // [rsp+44h] [rbp-BCh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp-B0h] BYREF
  int *v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  int *v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  unsigned int *v21; // [rsp+80h] [rbp-80h]
  __int64 i; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+260h] [rbp+160h] BYREF

  v23 = (int)a1;
  v13 = a2;
  v14 = 1;
  v15[0] = 48;
  v12 = 11;
  if ( !a3 || a2 - 1 > 8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *(_QWORD *)&v16.Size = 16LL;
  v16.Ptr = (ULONGLONG)WinSqmGlobalSession;
  v5 = 3 * a2;
  v18 = 4LL;
  v17 = &v23;
  v6 = 0LL;
  v20 = 4LL;
  v19 = &v12;
  v21 = &v13;
  for ( i = 4LL; (unsigned int)v6 < a2; *((_QWORD *)&v16.Size + v9) = 4LL )
  {
    v7 = 2LL * (unsigned int)(3 * v6 + 4);
    v8 = 2LL * (unsigned int)(3 * v6 + 5);
    *(&v16.Ptr + v7) = (ULONGLONG)&v14;
    *((_QWORD *)&v16.Size + v7) = 4LL;
    v9 = 2LL * (unsigned int)(3 * (v6 + 2));
    *((_QWORD *)&v16.Size + v8) = 4LL;
    v10 = a3 + 4 * v6;
    v6 = (unsigned int)(v6 + 1);
    *(&v16.Ptr + v8) = v10;
    a1 = v15;
    *(&v16.Ptr + v9) = (ULONGLONG)v15;
  }
  return WdipSemWriteEvent((__int64)a1, &WDI_SEM_EVENT_SQM_ADD_TO_STREAM, 0LL, v5 + 4, &v16);
}
