/*
 * XREFs of ??$SetDockThreshold@AEAJAEAJAEAJAEAJAEAJAEAJ@CSnapComponentTelemetry@@SAXAEAJ00000@Z
 * Callers:
 *     ?SetDockThreshold@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall CSnapComponentTelemetry::SetDockThreshold<long &,long &,long &,long &,long &,long &>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        unsigned int *a5,
        int *a6)
{
  const struct _tlgProvider_t *v10; // rax
  int v11; // ecx
  int v12; // r11d
  __int64 v13; // r8
  int v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF
  int v19; // [rsp+60h] [rbp-10h] BYREF
  _DWORD v20[3]; // [rsp+64h] [rbp-Ch] BYREF

  v10 = WindowManagementLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = *a4;
    v19 = *a2;
    v12 = *a6;
    v13 = *a5;
    v20[0] = *a1;
    v17 = v11;
    v18 = *a3;
    v15 = v12;
    v16 = v13;
    LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v10,
                     byte_18086E42B,
                     v13,
                     (__int64)a5,
                     (__int64)v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15);
  }
  return (int)v10;
}
