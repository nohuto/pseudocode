/*
 * XREFs of KiIntSteerLogProc
 * Callers:
 *     KiIntSteerLogStatus
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     KiIntSteerEtwEventEnabled
 */

char __fastcall KiIntSteerLogProc(char a1)
{
  const EVENT_DESCRIPTOR *v1; // rsi
  char result; // al
  unsigned __int64 v3; // rbp
  unsigned __int16 v4; // di
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  _DWORD v8[2]; // [rsp+40h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-50h] BYREF
  __int64 v10; // [rsp+58h] [rbp-40h]
  __int64 v11; // [rsp+60h] [rbp-38h]

  v8[0] = 0;
  v1 = (const EVENT_DESCRIPTOR *)PPM_ETW_INTERRUPT_STEERING_PROC_CHANGE;
  if ( a1 )
  {
    v1 = &PPM_ETW_INTERRUPT_STEERING_PROC_RUNDOWN;
  }
  result = KiIntSteerEtwEventEnabled((__int64)v1);
  if ( result )
  {
    v3 = KeActiveProcessors.Bitmap[0];
    v4 = 0;
    while ( 1 )
    {
      v8[1] = 0;
      while ( !v3 )
      {
        if ( ++v4 >= KeActiveProcessors.Count )
        {
          return result;
        }
        result = v4;
        v3 = KeActiveProcessors.Bitmap[v4];
      }
      _BitScanForward64(&v5, v3);
      v6 = *((unsigned int *)qword_140F27D28 + 64 * v4 + (unsigned __int8)v5);
      UserData.Ptr = (ULONGLONG)v8;
      v8[0] = v6;
      v7 = KiProcessorBlock[v6];
      *(_QWORD *)&UserData.Size = 4LL;
      v10 = v7 + 11800;
      v11 = 4LL;
      EtwWriteEx(KiIntSteerEtwHandle, v1, 0LL, 0, 0LL, 0LL, 2u, &UserData);
      result = v5;
      v3 &= ~(1LL << v5);
    }
  }
  return result;
}
