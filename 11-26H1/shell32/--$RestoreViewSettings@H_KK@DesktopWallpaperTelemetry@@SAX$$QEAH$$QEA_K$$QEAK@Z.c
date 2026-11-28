/*
 * XREFs of ??$RestoreViewSettings@H_KK@DesktopWallpaperTelemetry@@SAX$$QEAH$$QEA_K$$QEAK@Z @ 0x1804D1D80
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x18003040C (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall DesktopWallpaperTelemetry::RestoreViewSettings<int,unsigned __int64,unsigned long>(
        char *a1,
        __int64 *a2,
        int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rdx
  int v8; // r8d
  char v10; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+34h] [rbp-35h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-29h] BYREF
  char *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int64 *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  int *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  v6 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v7 = *a2;
    v8 = *a3;
    v10 = *a1;
    v18 = &v11;
    v16 = &v12;
    v14 = &v10;
    v11 = v8;
    v12 = v7;
    v19 = 4LL;
    v17 = 8LL;
    v15 = 1LL;
    LODWORD(v6) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v6,
                    (unsigned __int8 *)dword_1806A74DE,
                    0LL,
                    0LL,
                    5u,
                    (PEVENT_DATA_DESCRIPTOR)v13);
  }
  return (int)v6;
}
