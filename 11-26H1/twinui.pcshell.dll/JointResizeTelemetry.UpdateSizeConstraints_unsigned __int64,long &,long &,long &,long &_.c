/*
 * XREFs of ??$UpdateSizeConstraints@_KAEAJAEAJAEAJAEAJ@JointResizeTelemetry@@SAX$$QEA_KAEAJ111@Z
 * Callers:
 *     ?OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z
 *     ?UpdateSizeConstraints@SecondaryViewInfo@JointResize@@QEAAXPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4443@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall JointResizeTelemetry::UpdateSizeConstraints<unsigned __int64,long &,long &,long &,long &>(
        __int64 *a1,
        struct tagSIZE *a2,
        int *a3,
        struct tagSIZE *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  int v11; // ecx
  __int64 cx; // r8
  int v13; // r11d
  int v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  LONG v18; // [rsp+5Ch] [rbp-14h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF
  __int64 v20; // [rsp+68h] [rbp-8h] BYREF

  v9 = WindowManagementLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v11 = *a3;
    cx = (unsigned int)a4->cx;
    v20 = *a1;
    v13 = *a5;
    v17 = v11;
    v18 = a2->cx;
    v19 = 0x1000000LL;
    v15 = v13;
    v16 = cx;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                    (__int64)v9,
                    byte_180868F58,
                    cx,
                    v10,
                    (__int64)&v20,
                    (__int64)&v18,
                    (__int64)&v17,
                    (__int64)&v16,
                    (__int64)&v15,
                    (__int64)&v19);
  }
  return (int)v9;
}
