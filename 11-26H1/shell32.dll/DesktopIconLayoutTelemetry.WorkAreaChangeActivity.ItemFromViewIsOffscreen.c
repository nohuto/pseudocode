/*
 * XREFs of ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 * Callees:
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        struct tagPOINT a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // [rsp+30h] [rbp-68h] BYREF
  struct tagPOINT v6; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-38h]
  __int64 v9; // [rsp+68h] [rbp-30h]
  struct tagPOINT *v10; // [rsp+70h] [rbp-28h]
  __int64 v11; // [rsp+78h] [rbp-20h]

  v6 = a2;
  v3 = DesktopIconLayoutLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *((_QWORD *)this + 34);
    v10 = &v6;
    v5 = 0x1000000LL;
    v8 = &v5;
    v11 = 8LL;
    v9 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1806AC9F9,
      (const GUID *)(v4 + 8),
      0LL,
      4u,
      &v7);
  }
}
