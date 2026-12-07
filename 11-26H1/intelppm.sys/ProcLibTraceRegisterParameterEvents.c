/*
 * XREFs of ProcLibTraceRegisterParameterEvents
 * Callers:
 *     ProcLibTraceRegisterGroupEvents
 * Callees:
 *     __security_check_cookie
 */

char __fastcall ProcLibTraceRegisterParameterEvents(__int64 *a1, int a2)
{
  const EVENT_DESCRIPTOR *v2; // rbx
  unsigned int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  __int16 v12; // [rsp+38h] [rbp-39h] BYREF
  int v13; // [rsp+3Ch] [rbp-35h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-29h] BYREF
  int *v15; // [rsp+58h] [rbp-19h]
  __int64 v16; // [rsp+60h] [rbp-11h]
  __int64 v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+70h] [rbp-1h]
  __int64 v19; // [rsp+78h] [rbp+7h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  __int64 v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  __int16 *v23; // [rsp+98h] [rbp+27h]
  __int64 v24; // [rsp+A0h] [rbp+2Fh]
  __int64 v25; // [rsp+A8h] [rbp+37h]
  int v26; // [rsp+B0h] [rbp+3Fh]
  int v27; // [rsp+B4h] [rbp+43h]
  __int64 *v28; // [rsp+D8h] [rbp+67h] BYREF

  v28 = a1;
  v13 = 0;
  v12 = 0;
  if ( a2 )
  {
    v2 = (const EVENT_DESCRIPTOR *)&PPM_ETW_HARDWARE_DEBUG_PARAMETER_DEALLOC;
    if ( a2 != 1 )
    {
      v2 = (const EVENT_DESCRIPTOR *)&PPM_ETW_HARDWARE_DEBUG_PARAMETER_RUNDOWN;
    }
  }
  else
  {
    v2 = &PPM_ETW_HARDWARE_DEBUG_PARAMETER_ALLOC;
  }
  LOBYTE(v3) = EtwEventEnabled(ProcLibEtwHandle, v2);
  if ( (_BYTE)v3 )
  {
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (unsigned __int64)&v28;
    LOBYTE(v3) = (_BYTE)v28;
    v13 = 0;
    v4 = *v28;
    if ( *(_BYTE *)(*v28 + 16) )
    {
      v5 = 0LL;
      do
      {
        v6 = *(_QWORD *)(v4 + 24);
        v15 = &v13;
        v7 = 16 * v5;
        v16 = 4LL;
        v18 = 1LL;
        v20 = 1LL;
        v17 = v6 + (v7 | 8);
        v8 = (__int64 *)(v7 + v6);
        v22 = 1LL;
        v19 = v6 + (v7 | 9);
        v9 = -1LL;
        v21 = v6 + (v7 | 0xA);
        v10 = *(_QWORD *)(v7 + v6);
        do
        {
          ++v9;
        }
        while ( *(_WORD *)(v10 + 2 * v9) );
        v12 = v9;
        v23 = &v12;
        v24 = 2LL;
        v25 = *v8;
        v26 = 2 * (unsigned __int16)v9;
        v27 = 0;
        EtwWrite(ProcLibEtwHandle, v2, 0LL, (ULONG)7, &UserData);
        v5 = (unsigned int)(v13 + 1);
        v13 = v5;
        v4 = *v28;
        v3 = *(unsigned __int8 *)(*v28 + 16);
      }
      while ( (unsigned int)v5 < v3 );
    }
  }
  return v3;
}
