/*
 * XREFs of KiAssignCooperativeIdleSearchContexts
 * Callers:
 *     KiConfigureNodeSchedulingInformation
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeEnumerateNextProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiMergeSmallSharedReadyQueueAssignments
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRegisterProcessorWithCooperativeIdleSearchContext
 *     memset_0
 */

__int64 __fastcall KiAssignCooperativeIdleSearchContexts(__int64 a1)
{
  int i; // eax
  __int64 v3; // rcx
  int v4; // edx
  unsigned __int8 CurrentIrql; // si
  __int64 v6; // r14
  __int64 j; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int k; // eax
  __int64 v13; // rdi
  __int64 m; // rbx
  void *v15; // rcx
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-99h] BYREF
  unsigned __int16 *v18; // [rsp+28h] [rbp-91h] BYREF
  __int64 v19; // [rsp+30h] [rbp-89h]
  __int16 v20; // [rsp+38h] [rbp-81h]
  int v21; // [rsp+3Ah] [rbp-7Fh]
  __int16 v22; // [rsp+3Eh] [rbp-7Bh]
  _OWORD v23[4]; // [rsp+40h] [rbp-79h] BYREF
  _OWORD v24[4]; // [rsp+80h] [rbp-39h] BYREF

  v17 = 0;
  v21 = 0;
  v22 = 0;
  memset_0(v23, 255, 0x80uLL);
  v20 = *(_WORD *)(a1 + 136);
  v19 = *(_QWORD *)(a1 + 128);
  v18 = 0LL;
  for ( i = KeEnumerateNextProcessor(&v17, &v18); !i; i = KeEnumerateNextProcessor(&v17, &v18) )
  {
    *((_BYTE *)v23 + *(unsigned __int8 *)(KiProcessorBlock[v17] + 209)) = *(_BYTE *)(*(_QWORD *)(KiProcessorBlock[v17]
                                                                                               + 36616)
                                                                                   + 705LL);
  }
  if ( (unsigned __int16)KiSubNodeCount <= 1u )
  {
    memset_0(v24, 255, sizeof(v24));
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 128);
    v24[0] = v23[0];
    v24[1] = v23[1];
    v24[2] = v23[2];
    v24[3] = v23[3];
    KiMergeSmallSharedReadyQueueAssignments(v3, KiMaximumCooperativeIdleSearchWidth, (__int64)v24);
  }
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
  v20 = *(_WORD *)(a1 + 136);
  v19 = *(_QWORD *)(a1 + 128);
  v18 = 0LL;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v17, &v18) )
  {
    v6 = KiProcessorBlock[v17];
    for ( j = 0LL; j != 2; ++j )
    {
      v8 = *(unsigned __int8 *)(v6 + 209);
      v9 = *((unsigned __int8 *)&v23[4 * j] + v8);
      if ( (_BYTE)v9 != 0xFF )
      {
        if ( (_BYTE)v9 == (_BYTE)v8 )
        {
          v10 = *(_QWORD *)(v6 + 8 * j + 38088);
        }
        else
        {
          v10 = *(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28
                                             + 64 * (unsigned __int64)*(unsigned __int16 *)(a1 + 136)
                                             + v9)]
                          + 8 * j
                          + 38104);
        }
        v11 = *(_QWORD *)(v6 + 8 * j + 38120);
        *(_QWORD *)(v6 + 8 * j + 38104) = v10;
        KiRegisterProcessorWithCooperativeIdleSearchContext(v10, v6, v11);
      }
    }
  }
  v20 = *(_WORD *)(a1 + 136);
  v19 = *(_QWORD *)(a1 + 128);
  v18 = 0LL;
  for ( k = KeEnumerateNextProcessor(&v17, &v18); !k; k = KeEnumerateNextProcessor(&v17, &v18) )
  {
    v13 = KiProcessorBlock[v17];
    for ( m = 0LL; m != 2; ++m )
    {
      v15 = *(void **)(v13 + 8 * m + 38088);
      if ( v15 && *(void **)(v13 + 8 * m + 38104) != v15 )
      {
        ExFreePoolWithTag(v15, 0);
        *(_QWORD *)(v13 + 8 * m + 38088) = 0LL;
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
