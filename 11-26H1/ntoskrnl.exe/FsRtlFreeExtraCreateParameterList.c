/*
 * XREFs of FsRtlFreeExtraCreateParameterList
 * Callers:
 *     IopCreateFile
 *     IopSymlinkAllocateAndAddECP
 *     NtCreateUserProcess
 *     PspCreateUserProcessEcp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 */

void __stdcall FsRtlFreeExtraCreateParameterList(PECP_LIST EcpList)
{
  _LIST_ENTRY *p_EcpList; // rdi
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v4; // rax
  __int64 Blink; // rbp
  _NPAGED_LOOKASIDE_LIST *v6; // rcx
  struct _LIST_ENTRY **p_Blink; // rdx

  p_EcpList = &EcpList->EcpList;
  while ( 1 )
  {
    Flink = p_EcpList->Flink;
    if ( p_EcpList->Flink == p_EcpList )
    {
      break;
    }
    if ( Flink->Blink != p_EcpList || (v4 = Flink->Flink, Flink->Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    p_EcpList->Flink = v4;
    Blink = 0LL;
    v4->Blink = p_EcpList;
    Flink->Blink = 0LL;
    Flink->Flink = 0LL;
    if ( Flink[2].Flink )
    {
      guard_dispatch_icall_no_overrides((__int64)&Flink[4], &Flink[1]);
    }
    if ( ((__int64)Flink[2].Blink & 0x20) != 0 && FltMgrCallbacks )
    {
      Blink = (__int64)Flink[3].Blink;
      guard_dispatch_icall_no_overrides(Blink, &Flink[4]);
    }
    v6 = (_NPAGED_LOOKASIDE_LIST *)Flink[3].Flink;
    if ( v6 )
    {
      p_Blink = &Flink[-1].Blink;
      if ( ((__int64)Flink[2].Blink & 0x40) != 0 )
      {
        ExFreeToNPagedLookasideList(v6, p_Blink);
      }
      else
      {
        ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v6, p_Blink);
      }
    }
    else
    {
      ExFreePoolWithTag(&Flink[-1].Blink, 0);
    }
    if ( Blink )
    {
      guard_dispatch_icall_no_overrides(Blink);
    }
  }
  if ( (EcpList->Flags & 4) != 0 )
  {
    ExFreeToPagedLookasideList(&FsRtlEcpListLookaside, EcpList);
  }
  else
  {
    ExFreePoolWithTag(EcpList, 0);
  }
}
