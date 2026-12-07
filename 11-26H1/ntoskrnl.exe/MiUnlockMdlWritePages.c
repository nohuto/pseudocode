/*
 * XREFs of MiUnlockMdlWritePages
 * Callers:
 *     MiUnlockFlushMdl
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToInsertList
 *     MiInsertPagesInList
 */

__int64 __fastcall MiUnlockMdlWritePages(_DWORD *a1, int *a2)
{
  int v4; // edx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbp
  _QWORD *v11; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // rdx
  unsigned __int8 v16; // cl
  __int64 v17; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD v18[4]; // [rsp+30h] [rbp-C8h] BYREF
  int v19; // [rsp+50h] [rbp-A8h]
  __int64 v20; // [rsp+88h] [rbp-70h]
  int v21; // [rsp+A0h] [rbp-58h]

  memset_0(v18, 0, 0x78uLL);
  v5 = 0LL;
  v6 = (a1[8] + a1[11]) & 0xFFF;
  v7 = (unsigned int)a1[10] + 4095LL;
  v8 = (*a2 >> 31) & 0x43;
  v21 = 1;
  v9 = v6 + v7;
  v17 = v8;
  v20 = 0LL;
  v18[0] = 0x3FFFFFFFFFLL;
  v10 = v9 >> 12;
  v18[1] = 0x3FFFFFFFFFLL;
  v11 = a1 + 12;
  v19 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  if ( v9 >= 0x1000 )
  {
    do
    {
      MiAddPageToInsertList(v18, &v17, *v11);
      if ( (++v5 & 0x3F) == 0 && KeShouldYieldProcessor() )
      {
        MiInsertPagesInList(v18);
        if ( KiIrqlFlags )
        {
          LOBYTE(v15) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
        }
        __writecr8(CurrentIrql);
        v16 = KeGetCurrentIrql();
        if ( v16 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v15) = 2;
          KiRaiseIrqlProcessIrqlFlags(v16, v15);
        }
      }
      ++v11;
      --v10;
    }
    while ( v10 );
  }
  MiInsertPagesInList(v18);
  if ( KiIrqlFlags )
  {
    LOBYTE(v13) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
