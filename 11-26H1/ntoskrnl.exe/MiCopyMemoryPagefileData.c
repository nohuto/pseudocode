/*
 * XREFs of MiCopyMemoryPagefileData
 * Callers:
 *     MiTransferMemoryPagefileData
 * Callees:
 *     KeCopyPageNoOverride
 *     memmove
 *     MiGetPteMappingSet
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnPteMappingSet
 */

struct _KPRCB *__fastcall MiCopyMemoryPagefileData(struct _KPRCB *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  struct _KPRCB *result; // rax
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  unsigned int v19; // edi
  int ProtectionPfnCompatible; // eax
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rbx
  __int64 v24; // rsi
  __int64 v25; // rcx
  struct _KPRCB *i; // [rsp+20h] [rbp-48h]
  __int128 v27; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+38h] [rbp-30h]

  v28 = 0LL;
  v7 = a2;
  v27 = 0LL;
  if ( a2 && (v9 = MiReservePtes(&qword_140E369E8, (unsigned int)a4), (v10 = v9) != 0) )
  {
    ValidPte = MiMakeValidPte(v9, -1LL, (a5 != 0 ? 1 : 4) | 0xA0000000);
    v12 = v10 + 8 * a4;
    v13 = (unsigned __int64 *)v10;
    if ( v10 < v12 )
    {
      do
      {
        v14 = a3++ << 12;
        ValidPte = v14 ^ (v14 ^ ValidPte) & 0xFFF0000000000FFFuLL;
        *v13++ = ValidPte;
      }
      while ( (unsigned __int64)v13 < v12 );
    }
    if ( a5 )
    {
      v15 = (__int64)(v10 << 25) >> 16;
    }
    else
    {
      v15 = v7;
      v7 = (__int64)(v10 << 25) >> 16;
    }
    memmove((void *)v7, (const void *)v15, a4 << 12);
    return (struct _KPRCB *)MiReleasePtes((__int64)&qword_140E369E8, v10, a4);
  }
  else
  {
    result = (struct _KPRCB *)((char *)a1 + 8 * a4);
    for ( i = result; a1 < i; ++a3 )
    {
      MiGetPteMappingSet(0LL, 2LL, &v27);
      v17 = (unsigned __int64)v28;
      v18 = 48LL * *(_QWORD *)&a1->MxCsr - 0x220000000000LL;
      v19 = 1;
      if ( (*(_DWORD *)(v18 + 32) & 0xC00000) != 0x400000 )
      {
        v19 = -1;
      }
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(a5 != 0 ? 4 : 1, v18);
      *(_QWORD *)v17 = MiMakeValidPte(v17, v21, ProtectionPfnCompatible | 0xA0000000);
      v22 = MiMakeProtectionPfnCompatible(a5 != 0 ? 1 : 4, 48 * a3 - 0x220000000000LL);
      *(_QWORD *)(v17 + 8) = MiMakeValidPte(v17 + 8, a3, v22 | 0xA0000000);
      v23 = (__int64)((v17 + 8) << 25) >> 16;
      v24 = (__int64)(v17 << 25) >> 16;
      v25 = v24;
      if ( !a5 )
      {
        v25 = v23;
        v23 = v24;
      }
      KeCopyPageNoOverride(v25, v23, v19);
      *v28 = 0LL;
      v28[1] = 0LL;
      result = MiReturnPteMappingSet((__int64)&v27);
      a1 = (struct _KPRCB *)((char *)a1 + 8);
    }
  }
  return result;
}
