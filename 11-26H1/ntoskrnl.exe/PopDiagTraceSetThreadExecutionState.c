/*
 * XREFs of PopDiagTraceSetThreadExecutionState
 * Callers:
 *     NtSetThreadExecutionState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

char __fastcall PopDiagTraceSetThreadExecutionState(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN **v4; // rax
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  int v9; // edx
  char *v10; // r8
  int *v11; // rcx
  __int64 *v12; // rax
  int *v13; // rdx
  _BYTE *v14; // r9
  ULONG v15; // r12d
  _BYTE *v16; // r10
  char *v17; // r11
  _BYTE *v18; // rbx
  _BYTE *v19; // rdi
  char *v20; // rsi
  char *v21; // r14
  char *v22; // r15
  REGHANDLE v23; // rcx
  __int16 v25; // [rsp+38h] [rbp-69h] BYREF
  int v26; // [rsp+3Ch] [rbp-65h] BYREF
  int v27; // [rsp+40h] [rbp-61h] BYREF
  int v28; // [rsp+44h] [rbp-5Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-59h] BYREF
  __int16 *v30; // [rsp+58h] [rbp-49h]
  __int64 v31; // [rsp+60h] [rbp-41h]
  __int64 v32; // [rsp+68h] [rbp-39h] BYREF
  int v33; // [rsp+70h] [rbp-31h] BYREF
  int v34; // [rsp+74h] [rbp-2Dh] BYREF
  char v35; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v36[4]; // [rsp+80h] [rbp-21h] BYREF
  _BYTE v37[4]; // [rsp+84h] [rbp-1Dh] BYREF
  char v38; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v39[4]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE v40[4]; // [rsp+94h] [rbp-Dh] BYREF
  char v41; // [rsp+98h] [rbp-9h] BYREF
  _BYTE v42[4]; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE v43[4]; // [rsp+A4h] [rbp+3h] BYREF
  char v44; // [rsp+A8h] [rbp+7h] BYREF
  char v45; // [rsp+B0h] [rbp+Fh] BYREF
  char v46; // [rsp+B4h] [rbp+13h] BYREF
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh] BYREF
  int v48; // [rsp+110h] [rbp+6Fh] BYREF
  int v49; // [rsp+118h] [rbp+77h] BYREF

  v4 = &retaddr;
  v49 = a3;
  v48 = a2;
  v25 = 0;
  v28 = 0;
  v26 = 0;
  v27 = 0;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v4) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_STES);
    if ( (_BYTE)v4 )
    {
      v26 = *(_DWORD *)(a1 + 1288);
      v27 = *(_DWORD *)(a1 + 1296);
      v7 = *(_QWORD *)(a1 + 544);
      v28 = a4;
      v8 = *(unsigned __int16 **)(v7 + 848);
      v25 = *v8 >> 1;
      UserData.Ptr = (ULONGLONG)&v48;
      v30 = &v25;
      *(_QWORD *)&UserData.Size = 4LL;
      v31 = 2LL;
      v9 = *v8;
      if ( (_WORD)v9 )
      {
        v10 = &v38;
        v32 = *((_QWORD *)v8 + 1);
        v11 = (int *)v36;
        v33 = v9;
        v12 = (__int64 *)&v35;
        v34 = 0;
        v13 = (int *)v37;
        v14 = v39;
        v15 = 7;
        v16 = v40;
        v17 = &v41;
        v18 = v42;
        v19 = v43;
        v20 = &v44;
        v21 = &v45;
        v22 = &v46;
      }
      else
      {
        v12 = &v32;
        v15 = 6;
        v11 = &v33;
        v13 = &v34;
        v10 = &v35;
        v14 = v36;
        v16 = v37;
        v17 = &v38;
        v18 = v39;
        v19 = v40;
        v20 = &v41;
        v21 = v42;
        v22 = v43;
      }
      *v12 = (__int64)&v26;
      *v11 = 4;
      *v13 = 0;
      *(_QWORD *)v10 = &v27;
      *(_DWORD *)v14 = 4;
      *(_DWORD *)v16 = 0;
      *(_QWORD *)v17 = &v49;
      *(_DWORD *)v19 = 0;
      *(_DWORD *)v18 = 4;
      *(_QWORD *)v20 = &v28;
      *(_DWORD *)v22 = 0;
      v23 = PopDiagHandle;
      *(_DWORD *)v21 = 4;
      LOBYTE(v4) = EtwWrite(v23, &POP_ETW_EVENT_STES, 0LL, v15, &UserData);
    }
  }
  return (char)v4;
}
