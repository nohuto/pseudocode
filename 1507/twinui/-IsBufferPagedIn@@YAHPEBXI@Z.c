/*
 * XREFs of ?IsBufferPagedIn@@YAHPEBXI@Z @ 0x18031BBB4
 * Callers:
 *     ?IsInMemory@CTileCacheStartView@@UEAAJIPEAH@Z @ 0x18031C050 (-IsInMemory@CTileCacheStartView@@UEAAJIPEAH@Z.c)
 *     ?IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z @ 0x18031C0C0 (-IsInMemory@CTileCacheTickle@@UEAAJIIPEAH@Z.c)
 *     ?_PreLoadDataIntoBuffer@CTileCache@@QEAAJPEBEIPEAEPEAPEAE@Z @ 0x18031FA94 (-_PreLoadDataIntoBuffer@CTileCache@@QEAAJPEBEIPEAEPEAPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsBufferPagedIn(unsigned __int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  char *v4; // rsi
  unsigned int v5; // ebx
  char *i; // rdi
  HANDLE CurrentProcess; // rax
  char *pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  _SYSTEM_INFO SystemInfo; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2;
  GetSystemInfo(&SystemInfo);
  v4 = (char *)(a1 + v3);
  v5 = 1;
  for ( i = (char *)(a1 - a1 % SystemInfo.dwPageSize); i < v4 && v5; i += SystemInfo.dwPageSize )
  {
    v5 = 0;
    pv = i;
    v10 = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( K32QueryWorkingSetEx(CurrentProcess, &pv, 0x10u) && ((v10 & 1) != 0 || (v10 & 0xC00000) == 0x400000) )
      v5 = 1;
  }
  return v5;
}
