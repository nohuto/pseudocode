/*
 * XREFs of IopFreeIrp
 * Callers:
 *     IovFreeIrpPrivate
 * Callees:
 *     ExFreePoolWithTag
 *     ExReturnPoolQuota
 *     IopFreeIrpExtension
 *     IopFreeReserveIrp
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall IopFreeIrp(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3)
{
  bool v4; // zf
  __int64 v5; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  char v7; // al
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdi
  char v12; // al
  __int16 v13; // r9

  if ( *(_WORD *)BugCheckParameter2 != 6 )
  {
    KeBugCheckEx(0x44u, BugCheckParameter2, 0x2864uLL, 0LL, 0LL);
  }
  v4 = (*(_BYTE *)(BugCheckParameter2 + 71) & 0x40) == 0;
  *(_WORD *)BugCheckParameter2 = 0;
  if ( !v4 )
  {
    LOBYTE(a3) = 1;
    IopFreeIrpExtension(BugCheckParameter2, 0xFFFFFFFFLL, a3);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 71) & 0x21) == 0x21 )
  {
    IopFreeReserveIrp((IRP *)BugCheckParameter2);
  }
  else
  {
    v5 = *(unsigned __int16 *)(BugCheckParameter2 + 4);
    if ( (unsigned int)v5 >= (unsigned int)KeNumberProcessors_0
      || (_mm_lfence(), (CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[v5]) == 0LL) )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    v7 = *(_BYTE *)(BugCheckParameter2 + 71);
    if ( (v7 & 8) != 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 71) = v7 ^ 8;
      _InterlockedIncrement(&CurrentPrcb->LookasideIrpFloat);
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 71) & 4) != 0
      && ((IopIrpStackProfilerFlags & 3) == 0
       || (v13 = *(_WORD *)(BugCheckParameter2 + 2), v13 == 72 * (char)IopLargeIrpStackLocations + 208)
       || v13 == 72 * (char)IopMediumIrpStackLocations + 208
       || v13 == 280) )
    {
      v8 = *(unsigned __int16 *)(BugCheckParameter2 + 2);
      if ( (unsigned __int16)v8 < (unsigned __int16)(72 * (char)IopLargeIrpStackLocations + 208) )
      {
        if ( (unsigned __int16)v8 >= (unsigned __int16)(72 * (char)IopMediumIrpStackLocations + 208) )
        {
          v9 = 2256LL;
          v10 = 2264LL;
        }
        else
        {
          v9 = 2240LL;
          v10 = 2248LL;
        }
      }
      else
      {
        v9 = 2272LL;
        v10 = 2280LL;
      }
      *(_QWORD *)(BugCheckParameter2 + 56) = v8;
      v11 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v9);
      ++*(_DWORD *)(v11 + 28);
      if ( *(_WORD *)v11 < *(_WORD *)(v11 + 16)
        || (++*(_DWORD *)(v11 + 32),
            v11 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + v10),
            ++*(_DWORD *)(v11 + 28),
            *(_WORD *)v11 < *(_WORD *)(v11 + 16)) )
      {
        v12 = *(_BYTE *)(BugCheckParameter2 + 71);
        if ( (v12 & 1) != 0 )
        {
          *(_BYTE *)(BugCheckParameter2 + 71) = v12 ^ 1;
          ExReturnPoolQuota(BugCheckParameter2);
        }
        RtlpInterlockedPushEntrySList((PSLIST_HEADER)v11, (PSLIST_ENTRY)BugCheckParameter2);
      }
      else
      {
        ++*(_DWORD *)(v11 + 32);
        ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
    }
  }
}
