/*
 * XREFs of ndisLwmCreateIrpHandler
 * Callers:
 *     ndisDriverDispatch
 * Callees:
 *     ??$?0$00X@?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@QEAA@$$T@Z
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ?ndisCheckAccess@@YAEPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAX@Z
 *     IsFileObjectForNetworkInterface
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ndisLwmCreateIrpHandler(struct _IRP *a1, struct _IO_STACK_LOCATION *a2)
{
  char *Pool2; // rax
  GUID *v5; // rbx
  unsigned __int32 v6; // esi
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-18h] BYREF
  GUID *Guid; // [rsp+60h] [rbp+18h] BYREF

  GuidString = 0LL;
  if ( IsFileObjectForNetworkInterface((__int64)a2, (__int64)&GuidString) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14uLL, 'coDN');
    if ( Pool2 )
    {
      *(_WORD *)(Pool2 + 17) = 0;
      Pool2[19] = 0;
      *(_OWORD *)Pool2 = 0LL;
      Pool2[16] = 0;
      wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
        &Guid,
        (__int64)Pool2);
    }
    else
    {
      wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>::unique_ptr<wchar_t,KFreePool<wchar_t>>(&Guid);
    }
    v5 = Guid;
    if ( Guid )
    {
      LOBYTE(v5[1].Data1) = (unsigned __int8)ndisCheckAccess(a1, a2, ndisSecurityDescriptor) != 0;
      v6 = RtlGUIDFromString(&GuidString, v5);
      if ( v6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xBu,
            0x10u,
            (LPGUID)&WPP_256fc262f79a3bb49efbb755fab9107e_Traceguids,
            v6);
        }
        ExFreePoolWithTag(v5, 0);
        return v6;
      }
      else
      {
        a2->FileObject->FsContext = v5;
        return 0LL;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0xFu,
          (LPGUID)&WPP_256fc262f79a3bb49efbb755fab9107e_Traceguids);
      }
      return 3221225626LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0xEu,
        (LPGUID)&WPP_256fc262f79a3bb49efbb755fab9107e_Traceguids);
    }
    return 3221225523LL;
  }
}
