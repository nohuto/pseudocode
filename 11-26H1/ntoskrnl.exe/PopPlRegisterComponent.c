/*
 * XREFs of PopPlRegisterComponent
 * Callers:
 *     PopFxRegisterDeviceWorker
 *     PopPlRegisterDeviceIterator
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 *     PopPlLookupComponentPowerProfile
 */

void __fastcall PopPlRegisterComponent(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // [rsp+20h] [rbp-69h]
  int v11; // [rsp+28h] [rbp-61h]
  __int16 v12; // [rsp+40h] [rbp-49h] BYREF
  BOOL v13; // [rsp+44h] [rbp-45h] BYREF
  int v14; // [rsp+48h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-39h] BYREF
  __int16 *v16; // [rsp+70h] [rbp-19h]
  __int64 v17; // [rsp+78h] [rbp-11h]
  __int64 v18; // [rsp+80h] [rbp-9h]
  __int64 v19; // [rsp+88h] [rbp-1h]
  BOOL *v20; // [rsp+90h] [rbp+7h]
  __int64 v21; // [rsp+98h] [rbp+Fh]
  int *v22; // [rsp+A0h] [rbp+17h]
  __int64 v23; // [rsp+A8h] [rbp+1Fh]
  _DWORD *v24; // [rsp+B0h] [rbp+27h]
  __int64 v25; // [rsp+B8h] [rbp+2Fh]
  __int64 v26; // [rsp+C0h] [rbp+37h]
  _DWORD v27[2]; // [rsp+C8h] [rbp+3Fh] BYREF

  if ( PopPowerPlane )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 1224LL);
    if ( v8 )
    {
      v9 = PopPlLookupComponentPowerProfile(v8, (_QWORD *)a1);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 432) = v9;
      }
    }
  }
  if ( (unsigned int)dword_140E075F8 > 5 )
  {
    v17 = 2LL;
    v16 = &v12;
    v12 = 1;
    v4 = *(_QWORD *)(a1 + 432) == 0LL;
    v18 = a1;
    v19 = 16LL;
    v13 = !v4;
    v20 = &v13;
    v14 = *(_DWORD *)(a1 + 156);
    v22 = &v14;
    v5 = *(_QWORD *)(a1 + 80);
    v21 = 4LL;
    v23 = 4LL;
    v6 = *(unsigned __int16 *)(v5 + 216);
    v7 = *(_QWORD *)(v5 + 224);
    v24 = v27;
    v26 = v7;
    v27[0] = v6;
    v25 = 2LL;
    v27[1] = 0;
    tlgWriteEx_EtwWriteEx((__int64)&dword_140E075F8, (unsigned __int8 *)&dword_140052E74, a3, 1u, v10, v11, 8u, &v15);
  }
}
