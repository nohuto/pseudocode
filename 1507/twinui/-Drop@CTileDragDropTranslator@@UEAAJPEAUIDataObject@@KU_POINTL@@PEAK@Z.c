/*
 * XREFs of ?Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x18005EC94 (-Instance@CLauncherLogging@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C0634 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??$BeginPinningActivity@PEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@CLauncherTelemetry@@SAX$$QEAPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF838 (--$BeginPinningActivity@PEAV-$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ??$EndPinningActivity@PEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@CLauncherTelemetry@@SAX$$QEAPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF86C (--$EndPinningActivity@PEAV-$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflec.c)
 *     ??$ItemPinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$QEAW4Location@LauncherTelemetry@@0$$QEAW4PinningMethod@2@@Z @ 0x1802AF8A0 (--$ItemPinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$QEA.c)
 *     ??$PinnedListModified@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@@CLauncherTelemetry@@SAX$$QEAPEBG$$QEAW4Location@LauncherTelemetry@@$$QEAW4ModificationType@2@@Z @ 0x1802AF8F4 (--$PinnedListModified@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@@CLauncherTelemetry.c)
 *     ?_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOrigin@@AEBUCPoint@Geometry@@@Z @ 0x1802B03CC (-_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOr.c)
 */

__int64 __fastcall CTileDragDropTranslator::Drop(
        CTileDragDropTranslator *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v6; // ecx
  int v7; // edi
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rsi
  bool v11; // zf
  wil::TraceLoggingProvider *v12; // rax
  struct CLauncherLogging *v13; // rax
  int *v15; // [rsp+20h] [rbp-41h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-39h] BYREF
  int *v17; // [rsp+30h] [rbp-31h] BYREF
  LPWSTR v18; // [rsp+38h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-21h] BYREF
  __int64 v20; // [rsp+48h] [rbp-19h]
  __int64 v21; // [rsp+50h] [rbp-11h]
  _BYTE v22[8]; // [rsp+58h] [rbp-9h] BYREF
  int v23; // [rsp+60h] [rbp-1h] BYREF
  char v24; // [rsp+64h] [rbp+3h]
  GUID ActivityId; // [rsp+78h] [rbp+17h] BYREF

  v6 = *((_DWORD *)this + 12);
  v7 = 0;
  if ( (unsigned int)(v6 - 1) <= 1 )
  {
    v23 = 0;
    v24 = 0;
    if ( v6 == 2 )
    {
      v9 = CLauncherLogging::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
      {
        v17 = &v23;
        CLauncherTelemetry::BeginPinningActivity<wil::BasicThreadActivity<CLauncherLogging,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *>(&v17);
        LODWORD(v17) = 0;
        LODWORD(v18) = 2;
        v16 = 1;
        CLauncherTelemetry::ItemPinned<enum LauncherTelemetry::Location,enum LauncherTelemetry::Location,enum LauncherTelemetry::PinningMethod>(
          (unsigned int *)&v17,
          &v16,
          (unsigned int *)&v18);
        v15 = 0LL;
        pszPath = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v10 = *((_QWORD *)this + 2);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v20 = -1LL;
        v21 = -1LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        if ( (*(int (__fastcall **)(__int64, _QWORD, int **, LPCWSTR *))(*(_QWORD *)v10 + 376LL))(
               v10,
               *((unsigned int *)this + 22),
               &v15,
               &pszPath) >= 0 )
        {
          LODWORD(v17) = 1;
          v16 = 1;
          v18 = CensorAppID(pszPath);
          CLauncherTelemetry::PinnedListModified<unsigned short const *,enum LauncherTelemetry::Location,enum LauncherTelemetry::ModificationType>(
            &v18,
            &v16,
            (unsigned int *)&v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 320LL))(*((_QWORD *)this + 3), v22);
    if ( v7 >= 0 )
    {
      v15 = (int *)a4;
      CTileDragDropTranslator::_SendDragDropEvent((char *)this - 8, 2LL, *((_DWORD *)this + 12) != 1, &v15);
      if ( *((_DWORD *)this + 12) == 2 )
      {
        CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 72);
        *((_DWORD *)this + 12) = 0;
      }
    }
    v11 = *((_DWORD *)this + 12) == 2;
    *((_BYTE *)this + 92) = 0;
    if ( v11 )
    {
      v12 = CLauncherLogging::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
      {
        v15 = &v23;
        CLauncherTelemetry::EndPinningActivity<wil::BasicThreadActivity<CLauncherLogging,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *>(&v15);
      }
    }
    if ( v23 == 1 )
    {
      if ( v24 )
        EtwEventActivityIdControl(4u, &ActivityId);
      v23 = 2;
      v13 = CLauncherLogging::Instance();
      _TlgWriteActivityAutoStop<35184372088832,5>(*((const struct _TlgProvider_t **)v13 + 1));
    }
  }
  if ( (*a5 & 4) != 0 )
    *a5 = 4;
  else
    *a5 = 2 - ((*a5 & 1) != 0);
  return (unsigned int)v7;
}
