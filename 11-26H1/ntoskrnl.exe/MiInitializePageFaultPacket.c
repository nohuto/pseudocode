/*
 * XREFs of MiInitializePageFaultPacket
 * Callers:
 *     MiFlushWaitForReadInProgress
 *     MiTranslatePageForCopy
 *     MiWalkReadInProgressPte
 *     MmAccessFault
 * Callees:
 *     memset_0
 */

__int64 __fastcall MiInitializePageFaultPacket(
        unsigned __int64 a1,
        unsigned __int64 a2,
        char a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 *a6)
{
  __int16 v7; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ecx
  __int64 result; // rax

  v7 = a3;
  memset_0(a6, 0, 0xA8uLL);
  v10 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  a6[3] = v10;
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  a6[4] = v11;
  v12 = (v11 >> 9) & 0x7FFFFFFFF8LL;
  a6[5] = v12 - 0x98000000000LL;
  a6[6] = (((unsigned __int64)(v12 - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  a6[12] = a5;
  if ( (a1 & 0x40) != 0 )
  {
    a1 &= ~2uLL;
    v13 = 128;
  }
  else
  {
    v13 = 0;
  }
  a6[1] = a1;
  *a6 = a2;
  result = v13 ^ (v7 << 8) & 0x100u;
  a6[2] = a4;
  *((_DWORD *)a6 + 20) = result;
  return result;
}
