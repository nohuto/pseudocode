/*
 * XREFs of FlFlsProviderCloneNbl @ 0x1401B0420
 * Callers:
 *     <none>
 * Callees:
 *     FlpCloneNbl @ 0x1401B1188 (FlpCloneNbl.c)
 *     FlpFreeCloneNbls @ 0x1401B17B4 (FlpFreeCloneNbls.c)
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer @ 0x1401B2330 (McTemplateK0qqqzqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlFlsProviderCloneNbl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  char v7; // bp
  int v10; // esi
  char v11; // r10
  _DWORD *v12; // r8

  v7 = a4;
  *a7 = 0LL;
  v10 = FlpCloneNbl(a1, a2, a3, a4, a5);
  if ( v10 < 0 )
  {
    v11 = 0;
  }
  else
  {
    if ( a1 && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 0) )
    {
      ++*(_DWORD *)(a2 + 412);
      --*(_DWORD *)(a2 + 416);
      v10 = 0;
      *a7 = 0LL;
      return (unsigned int)v10;
    }
    v10 = -2147483631;
    v11 = 10;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 272LL)
                                                    + (((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7) | 0x10)));
  if ( (byte_140236830 & 0x10) != 0 )
  {
    v12 = *(_DWORD **)(a2 + 8);
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      (_DWORD)v12,
      2,
      *(_WORD *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      a1 + 20,
      v12[26],
      v12[24],
      v12[25],
      v7,
      v11,
      v10,
      0);
  }
  FlpFreeCloneNbls(a1, 0LL, 0LL, 0LL);
  return (unsigned int)v10;
}
