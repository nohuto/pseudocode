/*
 * XREFs of WppInitUm @ 0x140042B58
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 WppInitUm()
{
  CMachine *v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 result; // rax
  _QWORD v4[3]; // [rsp+40h] [rbp-18h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = &WPP_REGISTRATION_GUIDS;
  while ( v0 )
  {
    v2 = *v1;
    v4[0] = v2;
    ++v1;
    v4[1] = 0LL;
    *((_QWORD *)v0 + 4) = v2;
    result = ((__int64 (__fastcall *)(__int64 (__fastcall *)(int, __int64, _DWORD *, __int64), CMachine *, __int64, __int64, _QWORD *, _QWORD, _QWORD, char *))EtwRegisterTraceGuidsW)(
               WppControlCallback,
               v0,
               v2,
               1LL,
               v4,
               0LL,
               0LL,
               (char *)v0 + 8);
    v0 = *(CMachine **)v0;
  }
  return result;
}
