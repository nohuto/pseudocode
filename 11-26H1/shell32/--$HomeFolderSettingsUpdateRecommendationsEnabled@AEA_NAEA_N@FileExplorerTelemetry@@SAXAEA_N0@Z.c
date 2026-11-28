/*
 * XREFs of ??$HomeFolderSettingsUpdateRecommendationsEnabled@AEA_NAEA_N@FileExplorerTelemetry@@SAXAEA_N0@Z @ 0x1805ACD10
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x1805B3C68 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180004068 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall FileExplorerTelemetry::HomeFolderSettingsUpdateRecommendationsEnabled<bool &,bool &>(char *a1, char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  char v5; // dl
  char v7; // [rsp+30h] [rbp-68h] BYREF
  char v8; // [rsp+31h] [rbp-67h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v10; // [rsp+60h] [rbp-38h]
  __int64 v11; // [rsp+68h] [rbp-30h]
  char *v12; // [rsp+70h] [rbp-28h]
  __int64 v13; // [rsp+78h] [rbp-20h]

  v4 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *a2;
    v8 = *a1;
    v12 = &v7;
    v10 = &v8;
    v7 = v5;
    v13 = 1LL;
    v11 = 1LL;
    LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v4,
                    byte_1806AD8DF,
                    0LL,
                    0LL,
                    4u,
                    (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return (int)v4;
}
