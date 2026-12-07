/*
 * XREFs of PpmHeteroHgsRegisterContainmentGroups
 * Callers:
 *     PpmHeteroHgsEvalAndRegisterContainmentGroups
 *     PpmParkInitParkNode
 * Callees:
 *     ExAllocatePool2
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmEventHgsContainmentGroupInfo
 */

void __fastcall PpmHeteroHgsRegisterContainmentGroups(__int64 a1, __int64 a2)
{
  _QWORD *Pool2; // rbx
  int v4; // ebp
  unsigned __int16 *v5; // r13
  __int64 v6; // rdi
  unsigned int v7; // r15d
  __int64 Prcb; // rax
  bool v9; // zf
  __int64 v10; // rax
  unsigned __int16 *v11[2]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+32h] [rbp-46h]
  __int16 v14; // [rsp+36h] [rbp-42h]
  unsigned int v16; // [rsp+90h] [rbp+18h] BYREF

  v13 = 0;
  v14 = 0;
  v16 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x348uLL, 'pMPP');
  if ( Pool2 )
  {
    v4 = 0;
    v5 = (unsigned __int16 *)(a1 + 16);
    v6 = 0LL;
    do
    {
      Pool2[33 * v6 + 2] = 2097153LL;
      memset_0(&Pool2[33 * v6 + 3], 0, 0x100uLL);
      v11[1] = *(unsigned __int16 **)(a1 + 24);
      v12 = 0;
      v11[0] = v5;
      if ( !(unsigned int)KeEnumerateNextProcessor(&v16, v11) )
      {
        do
        {
          v7 = v16;
          Prcb = KeGetPrcb(v16);
          if ( v4 )
          {
            if ( v4 == 1 )
            {
              v9 = *(_BYTE *)(Prcb + 35584) == 1;
            }
            else
            {
              v9 = v4 == 2;
            }
          }
          else
          {
            v9 = *(_BYTE *)(Prcb + 35584) == 0;
          }
          if ( v9 )
          {
            ++*((_WORD *)Pool2 + v6 + 4);
            KeAddProcessorAffinityEx((unsigned __int16 *)&Pool2[33 * v6 + 2], v7);
          }
        }
        while ( !(unsigned int)KeEnumerateNextProcessor(&v16, v11) );
        v5 = (unsigned __int16 *)(a1 + 16);
      }
      if ( *((_WORD *)Pool2 + v6 + 4) )
      {
        ++*(_DWORD *)Pool2;
      }
      ++v4;
      ++v6;
    }
    while ( v4 < 3 );
    *((_DWORD *)Pool2 + 1) = 2;
    if ( a2 )
    {
      v10 = *(_QWORD *)(a2 + 1240);
      if ( v10 )
      {
        *((_DWORD *)Pool2 + 203) = *(_DWORD *)(v10 + 812);
        *((_BYTE *)Pool2 + 808) = *(_BYTE *)(*(_QWORD *)(a2 + 1240) + 808LL);
        *((_BYTE *)Pool2 + 827) = *(_BYTE *)(*(_QWORD *)(a2 + 1240) + 827LL);
      }
    }
    PpmHeteroHgsContainmentState |= 4u;
    *(_QWORD *)(a1 + 1240) = Pool2;
    PpmEventHgsContainmentGroupInfo(a1, 0);
  }
}
