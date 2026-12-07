/*
 * XREFs of MiInitializeSystemWorkingSetList
 * Callers:
 *     MiBuildPagedPool
 *     MiBuildSystemDataViews
 *     MiInitializeNonPagedPool
 *     MiInitializeSystemCache
 *     MiInitializeSystemPtes
 *     MiInitNucleus
 * Callees:
 *     MiAllowWorkingSetExpansion
 *     MiChargeCommit
 *     MiChargeResident
 *     MiInitializeWorkingSetList
 *     MiReturnCommit
 *     MiTranslateWsType
 */

__int64 __fastcall MiInitializeSystemWorkingSetList(ULONG_PTR *a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // eax
  __int64 v9; // rdx
  int v10; // r10d
  __int64 v11; // rsi
  char v12; // al
  ULONG_PTR *v14; // r10
  int v15; // edi

  v8 = MiTranslateWsType(a3);
  v10 = *(_DWORD *)(v9 + 184);
  v11 = v8;
  if ( v8 > 3 )
  {
    v12 = a3 & 0xF | v10 & 0xF0 | 0x40;
    if ( (_DWORD)v11 != 8 )
    {
      v12 = a3 & 0xF | v10 & 0xF0;
    }
    *(_BYTE *)(a2 + 184) = v12;
    *(_DWORD *)a2 = 0;
    *(_WORD *)(a2 + 174) = *(_WORD *)a1;
    return 0LL;
  }
  if ( v8 == 1 )
  {
    *(_BYTE *)(v9 + 184) = v10 | 0x40;
  }
  if ( !(unsigned int)MiChargeCommit(a1, 0x19uLL, 0) )
  {
    return 3221225626LL;
  }
  if ( !(unsigned int)MiChargeResident(a1, 0x19uLL, 20LL) )
  {
    MiReturnCommit((__int64)a1, 0x19uLL, 0);
    return 3221225626LL;
  }
  if ( a1 == &MiSystemPartition )
  {
    v14 = (ULONG_PTR *)((char *)&unk_140E2E238 + 272 * v11);
  }
  else
  {
    v14 = &a1[64 * v11 + 2848];
    a4 = *((_QWORD *)&unk_140E37100 + 40 * v11);
  }
  *(_QWORD *)(a2 + 120) = (-(__int64)(a1[2786] < 0x4000) & 0xFFFFFFFFFFFFFF20uLL) + 256;
  *(_DWORD *)a2 = 0;
  *(_WORD *)(a2 + 174) = *(_WORD *)a1;
  v15 = MiInitializeWorkingSetList(a2, (__int64)v14, a3, a4);
  if ( v15 >= 0 )
  {
    MiAllowWorkingSetExpansion(a2);
  }
  return (unsigned int)v15;
}
