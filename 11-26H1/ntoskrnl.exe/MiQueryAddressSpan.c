/*
 * XREFs of MiQueryAddressSpan
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     KeShouldYieldProcessor
 *     MiInitializeQueryBasicInfo
 *     MiLockWorkingSetShared
 *     MiQueryAddressState
 *     MiQueryReturnResults
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiQueryAddressSpan(__int64 a1)
{
  __int64 v1; // rbx
  ULONG_PTR v2; // r13
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  struct _LIST_ENTRY **p_Blink; // r14
  unsigned __int8 v7; // r15
  unsigned __int64 v8; // rbx
  __int64 v9; // rbx
  int v11; // edi
  __int128 v12; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-29h]
  __int128 v14; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-11h]
  __int128 v16; // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp+7h]
  __int128 v18; // [rsp+80h] [rbp+17h]

  v1 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 136);
  v3 = (_QWORD *)a1;
  v15 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  v4 = v1 & 0xFFFFFFFFFFFFF000uLL;
  v17 = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  MiInitializeQueryBasicInfo(&v16, a1);
  v5 = v3[6];
  if ( v5 > (((*(unsigned int *)(v2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 33) << 32)) << 12) | 0xFFF) + 1
    || !v5 )
  {
    v5 = (((*(unsigned int *)(v2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 33) << 32)) << 12) | 0xFFF) + 1;
  }
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v7 = MiLockWorkingSetShared((__int64)p_Blink);
  MiQueryAddressState(v4, v5 - 1, v7, v2, 0LL, (__int64)&v12);
  LODWORD(v18) = v12;
  if ( DWORD2(v12) )
  {
    DWORD1(v18) = MmProtectToValue[DWORD2(v12)];
  }
  else
  {
    DWORD1(v18) = 0;
  }
  v8 = v13;
  WORD2(v17) = WORD2(v12);
  if ( v13 < v5 )
  {
    v11 = 0;
    do
    {
      MiQueryAddressState(v8, v5 - 1, v7, v2, (__int64)&v12, (__int64)&v14);
      if ( (_DWORD)v14 != (_DWORD)v12 || DWORD2(v14) != DWORD2(v12) || WORD2(v14) != WORD2(v12) )
      {
        break;
      }
      v8 = v15;
      if ( (++v11 & 0x3F) == 0 && (MiWorkingSetIsContended((__int64)p_Blink, 0) || KeShouldYieldProcessor()) )
      {
        MiUnlockWorkingSetShared((__int64)p_Blink, v7);
        MiLockWorkingSetShared((__int64)p_Blink);
      }
    }
    while ( v8 < v5 );
    v3 = (_QWORD *)a1;
  }
  MiUnlockWorkingSetShared((__int64)p_Blink, v7);
  v9 = v8 - v16;
  v3[8] = &v16;
  *((_QWORD *)&v17 + 1) = v9;
  v3[7] = 48LL;
  return MiQueryReturnResults((__int64)v3);
}
