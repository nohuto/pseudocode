/*
 * XREFs of MiLockAndMapEntireDriver
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 * Callees:
 *     IoAllocateMdl
 *     IoFreeMdl
 *     MiFillSystemPtes
 *     MiGetAnyMultiplexedVm
 *     MiLockDriverPageRange
 *     MiPrepareDriverPatchState
 *     MiReservePtes
 */

__int64 __fastcall MiLockAndMapEntireDriver(__int64 a1, __int64 *a2, struct _MDL **a3)
{
  char *AnyMultiplexedVm; // rax
  int v7; // edi
  ULONG v8; // edx
  unsigned int v9; // esi
  PMDL Mdl; // rax
  struct _MDL *v11; // rbx
  __int64 *v12; // r14
  unsigned int v13; // edx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned __int64 v16; // rbp
  int v18; // [rsp+78h] [rbp+20h] BYREF

  v18 = 0;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v7 = MiPrepareDriverPatchState(a2, (__int64)AnyMultiplexedVm);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 64);
    v9 = ((v8 & 0xFFF) != 0) + (v8 >> 12);
    if ( a3 )
    {
      Mdl = IoAllocateMdl(*(PVOID *)(a1 + 48), v8, 0, 0, 0LL);
      v11 = Mdl;
      if ( !Mdl )
      {
        return (unsigned int)-1073741670;
      }
      v12 = (__int64 *)&Mdl[1];
      if ( v9 )
      {
        v13 = 0;
        if ( v9 < 2 || v12 <= &qword_140E363B8 && &v12[v9 - 1] >= &qword_140E363B8 )
        {
          goto LABEL_25;
        }
        v14 = v9 & 0xFFFFFFFE;
        do
        {
          v13 += 2;
        }
        while ( v13 < v14 );
        memset64(v12, qword_140E363B8, 16 * ((unsigned __int64)v14 >> 1) / 8);
        if ( v13 < v9 )
        {
LABEL_25:
          do
          {
            v15 = v13++;
            *((_QWORD *)&Mdl[1].Next + v15) = qword_140E363B8;
          }
          while ( v13 < v9 );
        }
      }
    }
    else
    {
      v11 = 0LL;
      v12 = 0LL;
    }
    v7 = MiLockDriverPageRange((__int64)a2, 0, v9 - 1, 2, (__int64)v11);
    if ( v7 >= 0 && a3 )
    {
      v16 = MiReservePtes((__int64)&qword_140E369E8, v9);
      if ( v16 )
      {
        v7 = MiFillSystemPtes((_QWORD *)v16, v9, (__int64)v12, 4u, 2, &v18);
        v11->MdlFlags |= 1u;
        v11->MappedSystemVa = (PVOID)((__int64)(v16 << 25) >> 16);
        *a3 = v11;
        return (unsigned int)v7;
      }
      v7 = -1073741670;
    }
    if ( v11 )
    {
      IoFreeMdl(v11);
    }
  }
  return (unsigned int)v7;
}
