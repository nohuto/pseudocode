/*
 * XREFs of PopPotsLogDirtyPowerTransition
 * Callers:
 *     PopDiagTraceDirtyTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     swprintf_s
 */

void __fastcall PopPotsLogDirtyPowerTransition(int a1, unsigned int a2, int a3)
{
  int v4; // ebx
  int v5; // [rsp+30h] [rbp-59h] BYREF
  int v6; // [rsp+34h] [rbp-55h] BYREF
  int v7; // [rsp+38h] [rbp-51h] BYREF
  __int64 v8; // [rsp+40h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-39h] BYREF
  int *v10; // [rsp+70h] [rbp-19h]
  __int64 v11; // [rsp+78h] [rbp-11h]
  int *v12; // [rsp+80h] [rbp-9h]
  __int64 v13; // [rsp+88h] [rbp-1h]
  int *v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  char v16[16]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 *v17; // [rsp+B0h] [rbp+27h]
  __int64 v18; // [rsp+B8h] [rbp+2Fh]
  wchar_t Dst[12]; // [rsp+C0h] [rbp+37h] BYREF

  if ( a1 )
  {
    v4 = a2 != 0 ? 0x20000 : 0;
    if ( a3 )
    {
      v4 = a2 != 0 ? 163840 : 0x8000;
    }
    swprintf_s(Dst, 9uLL, L"%08X", a2);
    if ( PotsPowerTransitionsHandleRegistered
      && (unsigned int)dword_140E082A8 > 5
      && tlgKeywordOn((__int64)&dword_140E082A8, 0x400000000000LL) )
    {
      v6 = a1;
      v11 = 4LL;
      v10 = &v5;
      v13 = 4LL;
      v12 = &v6;
      v15 = 4LL;
      v5 = 4;
      v14 = &v7;
      v7 = v4;
      tlgCreate1Sz_wchar_t((__int64)v16, Dst);
      v8 = 0x1000000LL;
      v17 = &v8;
      v18 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E082A8, (unsigned __int8 *)word_14005381A, 0LL, 0LL, 7u, &v9);
    }
  }
}
