/*
 * XREFs of KeSwapDirectoryTableBase
 * Callers:
 *     MiTradeForPageTablePage
 * Callees:
 *     KeFlushProcessTb
 *     KeGenericProcessorCallback
 *     KiCpuPartitionCheckGenericDpc
 */

__int64 __fastcall KeSwapDirectoryTableBase(_KPROCESS *a1, int a2, __int64 a3)
{
  unsigned __int64 UserDirectoryTableBase; // rbx
  __int128 v5; // [rsp+20h] [rbp-30h] BYREF
  char v6; // [rsp+30h] [rbp-20h] BYREF
  __int16 v7; // [rsp+31h] [rbp-1Fh]
  char v8; // [rsp+33h] [rbp-1Dh]
  int v9; // [rsp+34h] [rbp-1Ch]
  _KPROCESS *v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]

  UserDirectoryTableBase = 0LL;
  v10 = a1;
  v7 = 0;
  v8 = 0;
  v6 = 0;
  v9 = a2;
  v11 = a3;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      UserDirectoryTableBase = a1->UserDirectoryTableBase;
    }
  }
  else
  {
    UserDirectoryTableBase = a1->DirectoryTableBase;
  }
  v5 = 0LL;
  if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckGenericDpc((__int64)KiSwapDirectoryTableBaseTarget);
  }
  *(_QWORD *)&v5 = KiSwapDirectoryTableBaseTarget;
  *((_QWORD *)&v5 + 1) = &v6;
  KeGenericProcessorCallback(0LL, (__int64)KiGenericCallDpcInitiatorWorker, (__int64)&v5, 1);
  return KeFlushProcessTb(UserDirectoryTableBase);
}
