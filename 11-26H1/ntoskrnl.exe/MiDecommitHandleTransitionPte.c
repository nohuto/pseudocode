/*
 * XREFs of MiDecommitHandleTransitionPte
 * Callers:
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiDecommitLargePte
 *     MiDeleteTransitionPte
 *     MiIsPfnSystemCharged
 *     MiLockTransitionLeafPageEx
 *     MiReleasePageFileSpace
 *     MiReturnPagedPoolLockCharge
 *     MiTransferSoftwarePte
 */

__int64 __fastcall MiDecommitHandleTransitionPte(__int64 a1, __int16 a2)
{
  int v2; // ebp
  __int64 result; // rax
  ULONG_PTR v5; // rdi
  int v6; // ecx
  __int64 v7; // r14
  BOOL v8; // r15d
  int v9; // ebp
  char v10; // r10
  unsigned __int64 v11; // rbx
  int v12; // r12d
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 100);
  if ( (a2 & 0x3E0) == 0x300LL && (v2 & 0x1C0000) != 0 || *(_QWORD *)(a1 + 144) != 1LL && (v2 & 0x1C0000) == 0 )
  {
    MiDecommitLargePte(a1);
    return *(unsigned int *)(a1 + 144);
  }
  else
  {
    result = MiLockTransitionLeafPageEx(*(_QWORD *)(a1 + 80), 0LL, 0LL);
    v5 = result;
    if ( result )
    {
      v6 = *(_DWORD *)(a1 + 112);
      if ( (v6 & 8) != 0 )
      {
        MiReturnPagedPoolLockCharge(a1, **(_QWORD **)(a1 + 80));
        _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        v7 = *(_QWORD *)(a1 + 8);
        v8 = 1;
        v9 = v2 & 0xF0;
        v10 = 0;
        v11 = 0LL;
        v12 = 0;
        if ( (v6 & 0x20) != 0 )
        {
          ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        }
        else if ( v9 )
        {
          ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
          if ( (unsigned int)MiIsPfnSystemCharged(result) )
          {
            *(_BYTE *)(v5 + 35) &= ~0x20u;
            v12 = 1;
          }
        }
        else
        {
          if ( !(unsigned __int16)*(_DWORD *)(result + 32) )
          {
            v11 = *(_QWORD *)(result + 16);
            v14 = (*(_QWORD *)(result + 40) >> 43) & 0x3FFLL;
            v16 = v11;
            v7 = *((_QWORD *)qword_140E2EF88 + v14);
            if ( (v11 & 4) != 0 )
            {
              v15 = MI_IS_PTE_IN_WS_SWAP_SET(*((_QWORD *)qword_140E2EF88 + v14), (__int64 *)&v16);
              v11 = v16;
              v8 = v15 != 0;
            }
          }
          v10 = 2;
          v9 = 0;
          _InterlockedDecrement64((volatile signed __int64 *)KeGetCurrentThread()->ApcState.Process[1].Padding);
        }
        if ( (unsigned int)MiDeleteTransitionPte(*(_QWORD *)(a1 + 80), v5, 0x11u, v10) == 3 || v12 )
        {
          ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
        }
        v13 = *(_QWORD *)(a1 + 128);
        if ( (*(_DWORD *)(a1 + 112) & 0x20) != 0 )
        {
          if ( v9 && v9 != 48 )
          {
            ++**(_QWORD **)(a1 + 24);
          }
        }
        else
        {
          if ( v11 )
          {
            MiReleasePageFileSpace(v7, v11, v8);
          }
          if ( !v8 )
          {
            if ( qword_140E2DB00 && (v11 & 0x10) == 0 )
            {
              HIDWORD(v11) &= HIDWORD(qword_140E2DB08);
            }
            v13 = MiTransferSoftwarePte(
                    *(_QWORD *)(a1 + 120),
                    *(_QWORD *)(v7 + 8LL * ((unsigned __int16)v11 >> 12) + 22304),
                    HIDWORD(v11),
                    2);
          }
          **(_QWORD **)(a1 + 80) = v13;
        }
        if ( !v13 )
        {
          ++*(_DWORD *)(a1 + 96);
        }
      }
      return 1LL;
    }
  }
  return result;
}
