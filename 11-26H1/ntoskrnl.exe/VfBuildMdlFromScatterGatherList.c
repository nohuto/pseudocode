/*
 * XREFs of VfBuildMdlFromScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoAllocateMdl
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memmove
 *     VF_MARK_SCATTER_GATHER_LIST
 *     VF_UNMARK_SCATTER_GATHER_LIST
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfBuildMdlFromScatterGatherList(ULONG_PTR a1, __int64 a2, struct _MDL *a3, PMDL *a4)
{
  __int64 v8; // rdi
  __int64 RealDmaAdapter; // r12
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  struct _LIST_ENTRY *v11; // rsi
  struct _LIST_ENTRY **p_Blink; // rbx
  KIRQL v13; // al
  struct _LIST_ENTRY *i; // rdx
  struct _LIST_ENTRY **v15; // rdx
  int v16; // esi
  __int64 v17; // rbp
  PMDL Mdl; // rax
  PMDL v19; // rbx

  v8 = 0LL;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v11 = AdapterInformationInternal;
  if ( AdapterInformationInternal )
  {
    if ( *(_QWORD *)(a2 + 8) == -559026163LL )
    {
      p_Blink = &AdapterInformationInternal[5].Blink;
      if ( *p_Blink != (struct _LIST_ENTRY *)p_Blink )
      {
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink);
        for ( i = *p_Blink; ; i = v15[9] )
        {
          v15 = &i[-5].Blink;
          if ( v11 == (struct _LIST_ENTRY *)(v15 - 2) )
          {
            break;
          }
          if ( v15[8] == (struct _LIST_ENTRY *)a2 )
          {
            v8 = (__int64)v15[12];
            break;
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)&v11[6].Blink, v13);
      }
    }
  }
  VF_UNMARK_SCATTER_GATHER_LIST(a2, v8);
  v16 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4);
  VF_MARK_SCATTER_GATHER_LIST(a2, v8);
  if ( v16 >= 0 && *a4 == a3 && v8 )
  {
    if ( *(_QWORD *)(v8 + 40) )
    {
      return (unsigned int)-1073741709;
    }
    else
    {
      v17 = *(_QWORD *)(v8 + 56);
      Mdl = IoAllocateMdl(0LL, *(_DWORD *)(v17 + 40), 0, 0, 0LL);
      v19 = Mdl;
      if ( Mdl )
      {
        *(_QWORD *)(v8 + 40) = Mdl;
        memmove(&Mdl[1], (const void *)(v17 + 48), 8 * ((unsigned __int64)*(unsigned int *)(v17 + 40) >> 12));
        v19->ByteOffset += a3->ByteOffset;
        v19->ByteCount -= v19->ByteOffset;
        v19->MdlFlags |= 2u;
        *a4 = v19;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)v16;
}
