/*
 * XREFs of ?PbmmMakePageResident@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@@Z
 * Callers:
 *     CommitResources
 * Callees:
 *     ?VidMmPbmmFillMemoryCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_KI@Z
 *     ?VidMmPbmmHasContentCB@@YA_NPEBUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?VidMmPbmmLockPagesCB@@YAPEB_KPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@II@Z
 *     ?VidMmPbmmNotifyResidentCB@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_KPEB_KI@Z
 *     ?VidMmPbmmTransferMemoryCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_KI2@Z
 */

__int64 __fastcall PbmmMakePageResident(
        struct VIDMM_PHYSICAL_ADAPTER **a1,
        const struct VIDMM_PHYSICAL_ALLOC **a2,
        struct PBMM_PAGE *a3)
{
  _DWORD *v4; // rbx
  unsigned __int64 *v5; // rdi
  unsigned __int64 v8; // rbp
  unsigned int v9; // r14d
  const unsigned __int64 *v10; // rax
  unsigned int v12; // edx
  unsigned __int64 **v13; // rcx
  unsigned int v14; // r8d
  struct VIDMM_PHYSICAL_ADAPTER *v15; // r10
  char v16; // dl

  v4 = (_DWORD *)((char *)a3 + 8);
  v5 = 0LL;
  v8 = 0LL;
  v9 = 1 << ((*((_DWORD *)a3 + 16) >> 3) & 0xF);
  if ( (*((_DWORD *)a3 + 17) & 0x1F) != 0 )
  {
    v8 = **((_QWORD **)a3 + 6) + (((unsigned __int64)*((unsigned int *)a3 + 17) >> 5) & 0x7FFF);
    if ( (*v4 & 0x100000) == 0 )
    {
      if ( VidMmPbmmHasContentCB(a2[6]) )
      {
        VidMmPbmmTransferMemoryCB(v15, v13, v14, v9, 0, 0LL, v12, v8);
      }
      else
      {
        VidMmPbmmFillMemoryCB(v15, (struct VIDMM_GLOBAL_ALLOC **)v13, v14, v9, v12, v8);
      }
      *v4 |= 0x100000u;
    }
  }
  else
  {
    v10 = (const unsigned __int64 *)*((_QWORD *)a3 + 6);
    if ( !v10 )
    {
      v10 = VidMmPbmmLockPagesCB(*a1, a2[6], *v4 & 0xFFFFF, v9);
      *((_QWORD *)a3 + 6) = v10;
      if ( !v10 )
      {
        return 3221225495LL;
      }
    }
    v5 = (unsigned __int64 *)v10;
  }
  v16 = (*((_DWORD *)a2 + 17) == 0 ? 2 : 0) | 1;
  if ( v9 + *((_DWORD *)a2 + 17) != *((_DWORD *)a2 + 15) )
  {
    v16 = *((_DWORD *)a2 + 17) == 0 ? 2 : 0;
  }
  return VidMmPbmmNotifyResidentCB(
           (VIDMM_GLOBAL **)*a1,
           (void ***)a2[6],
           *v4 & 0xFFFFF,
           v9,
           *((_DWORD *)a3 + 17) & 0x1F,
           v8,
           v5,
           v16);
}
