/*
 * XREFs of InitProcessSystemDpi
 * Callers:
 *     <none>
 * Callees:
 *     GetDpiServerInfoForDpi
 */

__int64 __fastcall InitProcessSystemDpi(__int64 a1)
{
  __int64 ThreadTeb; // rax
  __int64 v3; // r15
  BOOL v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int16 v10; // cx
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+98h] [rbp+10h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF
  volatile void *Address; // [rsp+A8h] [rbp+20h]

  if ( (*(_DWORD *)(a1 + 12) & 0x80u) == 0 )
  {
    v4 = 1;
    ProbeForRead(*(volatile void **)(*(_QWORD *)a1 + 736LL), 1uLL, 1u);
    v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 736LL) + 720LL);
  }
  else
  {
    ThreadTeb = PsGetThreadTeb((__int64)KeGetCurrentThread());
    Address = (volatile void *)(ThreadTeb + 0x2000);
    ProbeForRead((volatile void *)(ThreadTeb + 8240), 4uLL, 4u);
    Address = (volatile void *)*((unsigned int *)Address + 12);
    ProbeForRead(Address, 0x490uLL, 4u);
    v3 = *((_QWORD *)Address + 60);
    v4 = 1;
  }
  v5 = v3 & 0x40000000000000LL;
  v6 = v3 & 0x20000000000000LL;
  v14 = 0;
  v13 = 0;
  LODWORD(v12) = 0;
  FastGetProfileDwordEx(0LL, 4LL, (__int64)L"EnablePerProcessSystemDPI", 0LL, v12, (__int64)&v14, (__int64)&v13);
  if ( v5 )
  {
    v4 = 0;
  }
  else if ( !v6 && !v13 )
  {
    v4 = v14 != 0;
  }
  if ( v4 )
  {
    v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(v8, v7) + 96) + 40LL) + 64LL);
    *(_WORD *)(a1 + 272) = v10;
    return GetDpiServerInfoForDpi(v10);
  }
  else
  {
    result = *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 21040) + 6998LL);
    *(_WORD *)(a1 + 272) = result;
  }
  return result;
}
