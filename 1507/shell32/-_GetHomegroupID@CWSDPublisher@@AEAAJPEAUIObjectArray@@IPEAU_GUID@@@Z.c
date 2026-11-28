/*
 * XREFs of ?_GetHomegroupID@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAU_GUID@@@Z @ 0x1803659B0
 * Callers:
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180364180 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x180365614 (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18036782C (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z @ 0x180368490 (-_UnpublishFromHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CWSDPublisher::_GetHomegroupID(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        struct _GUID *a4)
{
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a4 = GUID_NULL;
  v5 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
         a2,
         a3,
         &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v7 + 48LL))(v7, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
