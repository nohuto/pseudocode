/*
 * XREFs of ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 * Callers:
 *     PostDeviceNotification
 * Callees:
 *     AdjustPwndPtiPqForDelegation
 *     PostInputMessage
 */

__int64 __fastcall PostHidNotification(struct tagPROCESS_HID_REQUEST *a1, struct DEVICEINFO *a2, int a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+80h] [rbp+27h] BYREF
  InputTransform *v11; // [rsp+88h] [rbp+2Fh] BYREF
  struct tagQ *v12; // [rsp+90h] [rbp+37h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v14; // [rsp+D0h] [rbp+77h] BYREF

  LODWORD(v14) = a3;
  v4 = *((_QWORD *)a1 + 4);
  if ( !v4 )
  {
    return 1LL;
  }
  if ( (*((_DWORD *)a1 + 5) & 4) == 0 )
  {
    return 1LL;
  }
  v8 = *(_QWORD *)(v4 + 40);
  v11 = (InputTransform *)*((_QWORD *)a1 + 4);
  if ( *(char *)(v8 + 20) < 0 )
  {
    return 1LL;
  }
  if ( *(char *)(v8 + 19) < 0 )
  {
    return 1LL;
  }
  v10 = *(_QWORD *)(v4 + 16);
  LODWORD(v13) = 0;
  LODWORD(v14) = 0;
  v12 = *(struct tagQ **)(v10 + 464);
  if ( !(unsigned int)AdjustPwndPtiPqForDelegation((__int64 *)&v12, (__int64 *)&v11, &v10, 0xFEu, 0LL, &v13, &v14) )
  {
    return 1LL;
  }
  v9 = 0LL;
  if ( a2 )
  {
    v9 = *(_QWORD *)a2;
  }
  result = PostInputMessage(v12, v11, 0xFEu, a4, v9, 0, 0LL, 0LL, 0, 0LL, 0LL, 0LL, v13, v14, v10, -1LL);
  if ( (_DWORD)result )
  {
    return 1LL;
  }
  return result;
}
