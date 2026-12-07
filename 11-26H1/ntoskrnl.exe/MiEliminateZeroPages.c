/*
 * XREFs of MiEliminateZeroPages
 * Callers:
 *     MiCopyToCfgBitMap
 *     MiUpdateCfgSystemWideBitmapWorker
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiConvertAndFlushWsleVas
 *     MiGetPdeAddress
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiIsCacheLineNonZero
 *     MiModeCopyExceptionFilterEx
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

void __fastcall MiEliminateZeroPages(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  _QWORD *v4; // rbp
  unsigned __int64 v6; // rdi
  unsigned __int64 v8; // rsi
  __int64 v9; // r13
  char *v10; // rbx
  unsigned __int64 v11; // r15
  volatile void *v12; // rcx
  __int64 PdeAddress; // rbx
  __int64 v14; // [rsp+70h] [rbp+0h] BYREF

  v4 = (_QWORD *)((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL);
  v6 = a2;
  v4[5] = a1;
  v4[2] = a2;
  memset_0((void *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 128), 0, 0xC8uLL);
  memset_0((void *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 64), 0, 0x40uLL);
  MiInitializeTbFlushList(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 128, a1, 20, 10, 1);
  v8 = a3 >> 12;
  v9 = 0LL;
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  while ( 1 )
  {
    *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v8;
    if ( !v8 )
    {
      break;
    }
    v10 = (char *)v6;
    *v4 = v6;
    v11 = v6 + 4096;
    *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v6 + 4096;
    do
    {
      v12 = v4 + 8;
      if ( a4 )
      {
        RtlCopyFromUser(v12, v10, 0x40uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v12, v10, 0x40uLL);
      }
      if ( MiIsCacheLineNonZero((__int64)(v4 + 8)) )
      {
        break;
      }
      v10 += 64;
      *v4 = v10;
    }
    while ( (unsigned __int64)v10 < v11 );
    if ( v10 == (char *)(v6 + 4096) )
    {
      PdeAddress = MiGetPdeAddress(v6);
      if ( v9 != PdeAddress )
      {
        if ( *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C) )
        {
          MiConvertAndFlushWsleVas(a1, (__int64)(v4 + 16));
        }
        v9 = PdeAddress;
        *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = PdeAddress;
      }
      MiInsertTbFlushEntry((__int64)(v4 + 16), v6, 1LL, 0);
      if ( *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C) == *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 0x8C) )
      {
        MiConvertAndFlushWsleVas(a1, (__int64)(v4 + 16));
      }
    }
    v6 += 4096LL;
    *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v11;
    --v8;
  }
  if ( *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C) )
  {
    MiConvertAndFlushWsleVas(a1, (__int64)(v4 + 16));
  }
}
