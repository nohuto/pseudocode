/*
 * XREFs of MiZeroPageMakeHot
 * Callers:
 *     MiInitializeBackgroundZeroingContext
 * Callees:
 *     __security_check_cookie
 *     MiAddPageToHeatList
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiInitializePageHeatList
 *     MiIssuePageHeatList
 *     MiSetZeroPageThreadPriority
 */

char __fastcall MiZeroPageMakeHot(__int64 a1)
{
  unsigned __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v5; // rax
  struct _KTHREAD *CurrentThread; // r15
  int v7; // esi
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+24h] [rbp-64h] BYREF
  __int128 v14; // [rsp+28h] [rbp-60h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h]

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(unsigned int *)(a1 + 64);
  v15 = 0LL;
  v5 = v1 & 0xC;
  v13 = 0;
  v12 = 0;
  v14 = 0LL;
  if ( (_BYTE)v5 == 12 )
  {
    ++*(_DWORD *)(v2 + 4 * v3 + 476);
    CurrentThread = KeGetCurrentThread();
    v7 = CurrentThread->Priority ? 33 : MiSetZeroPageThreadPriority(a1, 1, 0);
    MiInitializePageHeatList((__int64)&v14, 1, 1, 1);
    v8 = (v1 >> 12) & 0x3FFFFFFFFFLL;
    if ( (_DWORD)v3 == (unsigned int)MiGetPfnPageSizeIndexUnsynchronized(48 * v8 - 0x220000000000LL, &v13, &v12) )
    {
      LOBYTE(v5) = MiAddPageToHeatList((unsigned int *)&v14, v8, v3);
    }
    else
    {
      LODWORD(v5) = *(_DWORD *)(v2 + 492) + 1;
      *(_DWORD *)(v2 + 492) = v5;
    }
    if ( CurrentThread )
    {
      if ( DWORD1(v14) )
      {
        LOBYTE(v5) = MiIssuePageHeatList((int *)&v14, v9, v10);
      }
      if ( v7 != 33 )
      {
        LOBYTE(v5) = MiSetZeroPageThreadPriority(a1, v7, 0);
      }
    }
  }
  return v5;
}
