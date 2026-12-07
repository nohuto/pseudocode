/*
 * XREFs of PsMapSystemDlls
 * Callers:
 *     MiMapProcessExecutable
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspMapSystemDll
 *     PsWow64GetProcessNtdllType
 */

__int64 __fastcall PsMapSystemDlls(__int64 a1, int a2)
{
  int v2; // ebx
  int v5; // r14d
  int v6; // esi
  int i; // edi
  _UNKNOWN **v8; // rdx
  _OWORD v10[3]; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0;
  memset(v10, 0, sizeof(v10));
  if ( (_KPROCESS *)a1 == KeGetCurrentThread()->ApcState.Process )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    KiStackAttachProcess((_KPROCESS *)a1, 0, (__int64)v10);
  }
  if ( (*(_BYTE *)(a1 + 368) & 1) != 0 )
  {
    v6 = 2;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 784) != 0LL;
  }
  for ( i = 0; i < 6; ++i )
  {
    v8 = PspSystemDlls[i];
    if ( v8
      && (!i || v6 == 1 && i == (unsigned int)PsWow64GetProcessNtdllType(a1) || v6 == 2 && ((_DWORD)v8[1] & 0x40) != 0) )
    {
      v2 = PspMapSystemDll((struct _KPROCESS *)a1, (__int64)v8, a2, 0);
      if ( v2 < 0 )
      {
        if ( v6 == 1 )
        {
          v2 = -1073741405;
        }
        break;
      }
    }
  }
  if ( v5 )
  {
    KiUnstackDetachProcess((__int64)v10, 0);
  }
  return (unsigned int)v2;
}
