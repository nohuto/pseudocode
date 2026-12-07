/*
 * XREFs of PsIsProcessLoggingEnabled
 * Callers:
 *     MiReadWriteVirtualMemory
 *     NtProtectVirtualMemory
 *     PsImpersonateClient
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PsIsProcessLoggingEnabled(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ecx
  _DWORD *v5; // rax

  switch ( a3 )
  {
    case 256:
      v4 = 0x80000000;
      break;
    case 16:
      v4 = 0x1000000;
LABEL_12:
      v5 = (_DWORD *)(a2 + 496);
      return (*v5 & v4) != 0;
    case 8:
      v4 = 0x20000000;
      if ( a1 != a2 )
      {
        v4 = 0x10000000;
      }
      break;
    case 32:
      v4 = 0x2000000;
      goto LABEL_12;
    case 2:
      v4 = 0x100000;
      break;
    case 2048:
      v4 = 0x80000;
      break;
    default:
      v4 = 0;
      v5 = 0LL;
      return (*v5 & v4) != 0;
  }
  v5 = (_DWORD *)(a2 + 1532);
  return (*v5 & v4) != 0;
}
