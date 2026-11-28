/*
 * XREFs of ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x18033AB04
 * Callers:
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x18033B3A4 (-_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180342404 (-_SetTextNodes@COperationStatusService@@AEAAJPEAPEBGIPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

__int64 __fastcall COperationStatusService::_EnsureToastContent(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2)
{
  struct IUnknown **v2; // rsi
  signed int Error; // edi
  COperationStatusService *v4; // rcx
  unsigned int v5; // r8d
  struct IUnknown *v6; // r9
  struct IUnknown *v7; // r14
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR *v10; // [rsp+28h] [rbp-450h]
  WCHAR Buffer[264]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v12[264]; // [rsp+240h] [rbp-238h] BYREF

  v2 = (struct IUnknown **)((char *)this + 368);
  if ( *((_QWORD *)this + 46) )
  {
    return 0;
  }
  else
  {
    Error = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, __int64, char *))(*(_QWORD *)a2 + 64LL))(
              a2,
              5LL,
              (char *)this + 368);
    if ( Error < 0
      || LoadStringW(g_hinst, 0x818Du, Buffer, 260) <= 0 && (Error = ResultFromKnownLastError(), Error < 0)
      || LoadStringW(g_hinst, 0x818Eu, v12, 260) <= 0 && (Error = ResultFromKnownLastError(), Error < 0)
      || (v6 = *v2,
          *(_QWORD *)SecuritySet = Buffer,
          v10 = v12,
          Error = COperationStatusService::_SetTextNodes(
                    v4,
                    (const unsigned __int16 **)SecuritySet,
                    v5,
                    (struct Windows::Data::Xml::Dom::IXmlDocument *)v6),
          Error < 0) )
    {
      v7 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
      }
      ATL::AtlComPtrAssign(v2, 0LL);
    }
  }
  return (unsigned int)Error;
}
