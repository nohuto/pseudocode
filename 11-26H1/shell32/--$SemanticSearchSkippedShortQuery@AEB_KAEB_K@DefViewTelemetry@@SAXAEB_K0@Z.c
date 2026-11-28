/*
 * XREFs of ??$SemanticSearchSkippedShortQuery@AEB_KAEB_K@DefViewTelemetry@@SAXAEB_K0@Z @ 0x180330F40
 * Callers:
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1803459AC (-TryAttachSemanticSearchCondition@CDefView@@QEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_polic.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall DefViewTelemetry::SemanticSearchSkippedShortQuery<unsigned __int64 const &,unsigned __int64 const &>(
        __int64 *a1,
        __int64 *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v10; // [rsp+60h] [rbp-38h]
  __int64 v11; // [rsp+68h] [rbp-30h]
  __int64 *v12; // [rsp+70h] [rbp-28h]
  __int64 v13; // [rsp+78h] [rbp-20h]

  v4 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *a2;
    v8 = *a1;
    v12 = &v7;
    v10 = &v8;
    v7 = v5;
    v13 = 8LL;
    v11 = 8LL;
    LODWORD(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v4,
                    (unsigned __int8 *)dword_18069EEDE,
                    0LL,
                    0LL,
                    4u,
                    (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return (int)v4;
}
