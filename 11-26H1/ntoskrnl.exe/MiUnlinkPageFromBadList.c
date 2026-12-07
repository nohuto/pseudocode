/*
 * XREFs of MiUnlinkPageFromBadList
 * Callers:
 *     MiAllocateBadPagesForMdl
 *     MiMoveBadPagePartition
 *     MiRemoveBadPages
 *     MiUnlinkBadPages
 *     MiUnlinkPageFromListEx
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAcquirePageListLock
 *     MiReleasePageListLock
 *     MiSetPfnBlink
 */

unsigned __int64 __fastcall MiUnlinkPageFromBadList(__int64 *a1, char a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // r14
  unsigned __int64 result; // rax
  int v10; // [rsp+30h] [rbp-D8h]
  _BYTE v11[112]; // [rsp+40h] [rbp-C8h] BYREF

  v4 = (__int64)(a1 + 0x44000000000LL) / 48;
  v5 = *((_QWORD *)qword_140E2EF88 + (((unsigned __int64)a1[5] >> 43) & 0x3FF));
  memset_0(v11, 0, 0x68uLL);
  v10 = a2 & 0x80;
  if ( (a2 & 0x80) == 0 )
  {
    MiAcquirePageListLock(v5 + 7424, a1, 9, 1, v11);
  }
  v6 = *a1;
  v7 = *a1 & 0xFFFFFFFFFFLL;
  v8 = a1[3] & 0xFFFFFFFFFFLL;
  if ( v7 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v5 + 7432) = v8;
  }
  else
  {
    MiSetPfnBlink(48 * v7 - 0x220000000000LL, a1[3] & 0xFFFFFFFFFFLL, 0);
  }
  if ( v8 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v5 + 7424) = v7;
  }
  else
  {
    *(_QWORD *)(48 * v8 - 0x220000000000LL) = v6 ^ (v6 ^ *(_QWORD *)(48 * v8 - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
  }
  if ( dword_140E2F068 == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v4 >> 5)), 1 << (v4 & 0x1F));
  }
  else if ( dword_140E2F068 == 3 )
  {
    _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v4 >> 5)), ~(1 << (v4 & 0x1F)));
  }
  _InterlockedDecrement64((volatile signed __int64 *)(v5 + 7440));
  if ( !v10 )
  {
    MiReleasePageListLock(v5 + 7424, (__int64)v11);
  }
  *a1 = 0LL;
  result = a1[3] & 0xC000000000000000uLL;
  a1[3] = result;
  a1[1] = 0LL;
  return result;
}
