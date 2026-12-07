/*
 * XREFs of MiChargePartitionResidentAvailable
 * Callers:
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     MiAcquireCachedPageLocks
 *     MiAcquireNonPagedResources
 *     MiAddLockedPageCharge
 *     MiAddPageToFlushMdl
 *     MiChargeForLockedPage
 *     MiChargeForWriteInProgressPage
 *     MiChargeResident
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDoubleLockMdlPage
 *     MiLockPageTablePage
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiObtainFaultCharges
 *     MiObtainPoolCharges
 *     MiObtainProtoReference
 *     MiProbeLockFrame
 *     MiReferencePageForModifiedWrite
 *     MmCheckCachedPageStates
 *     MmStoreChargeResidentAvailableForRead
 *     SmAcquireReleaseResAvailForRead
 * Callees:
 *     <none>
 */

__int64 __fastcall MiChargePartitionResidentAvailable(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  signed __int64 v5; // r11
  unsigned __int64 v6; // rcx
  signed __int64 v7; // r8
  bool v8; // zf
  signed __int64 v9; // rax
  BOOL v10; // r10d
  struct _KPRCB *CurrentPrcb; // r11
  unsigned int CachedResidentAvailable; // edx
  unsigned __int64 v13; // rdx
  struct _KPRCB *v14; // r11
  signed __int32 v15; // r8d
  signed __int32 v16; // eax
  unsigned int v18; // edi
  __int64 i; // r8
  __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int32 v22; // eax

  if ( a2 + a3 < a2 && a3 != 0xFFFFFFFFLL )
  {
    ++dword_140E2F214;
    return 0LL;
  }
  v5 = *(_QWORD *)(a1 + 22528);
  v6 = 0LL;
  if ( v5 < 1024 && (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    v18 = KeNumberProcessors_0;
    for ( i = 0LL; (unsigned int)i < v18; i = (unsigned int)(i + 1) )
    {
      v20 = KiProcessorBlock[i];
      if ( *(_DWORD *)(v20 + 35932) != -1 )
      {
        v22 = _InterlockedExchange((volatile __int32 *)(v20 + 35932), -1);
        if ( v22 != -1 )
        {
          v6 += v22;
        }
      }
    }
    if ( v6 < a2 )
    {
      a2 -= v6;
      goto LABEL_3;
    }
    v21 = v6 - a2;
    if ( v21 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 22528), v21);
    }
  }
  else
  {
LABEL_3:
    while ( v5 > 0 )
    {
      if ( a2 + a3 > v5 && a3 != 0xFFFFFFFFLL )
      {
        goto LABEL_40;
      }
      v7 = v5 - a2;
      v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 22528), v5 - a2, v5);
      v8 = v5 == v9;
      v5 = v9;
      if ( v8 )
      {
        v10 = v7 < 1024;
        if ( (ULONG_PTR *)a1 == &MiSystemPartition )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
          if ( CachedResidentAvailable == -1 )
          {
            if ( v7 >= 2048 )
            {
              _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable, 0, -1);
              CachedResidentAvailable = 0;
LABEL_10:
              v13 = 128 - CachedResidentAvailable;
              if ( v7 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 22528), v7 - v13, v7) )
              {
                v14 = KeGetCurrentPrcb();
                v15 = v14->CachedResidentAvailable;
                if ( v15 != -1 )
                {
                  do
                  {
                    if ( v13 + v15 > 0x100 || (unsigned int)v13 >= 0x80000 )
                    {
                      break;
                    }
                    v16 = _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v14->CachedResidentAvailable,
                            v13 + v15,
                            v15);
                    v8 = v15 == v16;
                    v15 = v16;
                    if ( v8 )
                    {
                      return (unsigned int)(v10 + 2);
                    }
                  }
                  while ( v16 != -1 );
                  if ( v15 > 192
                    && v15 == _InterlockedCompareExchange(
                                (volatile signed __int32 *)&v14->CachedResidentAvailable,
                                192,
                                v15) )
                  {
                    v13 += v15 - 192;
                  }
                }
                if ( v13 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(a1 + 22528), v13);
                }
              }
            }
          }
          else if ( CachedResidentAvailable < 0x40 && v7 > 1024 )
          {
            goto LABEL_10;
          }
        }
        return (unsigned int)(v10 + 2);
      }
    }
    if ( a3 != 0xFFFFFFFFLL )
    {
LABEL_40:
      ++dword_140E2F218;
      if ( v6 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 22528), v6);
      }
      return 0LL;
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 22528), -(__int64)a2);
  }
  return 3LL;
}
