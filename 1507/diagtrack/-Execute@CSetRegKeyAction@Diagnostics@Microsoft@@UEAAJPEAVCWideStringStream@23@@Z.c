/*
 * XREFs of ?Execute@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A12A0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSetRegKeyAction::Execute(
        Microsoft::Diagnostics::CSetRegKeyAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  GUID *v2; // rdx

  v2 = &GUID_NULL;
  if ( *((_QWORD *)this + 6) )
    v2 = (GUID *)*((_QWORD *)this + 6);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    (__int64)this + 64,
    (__int64)v2,
    3u,
    0x2BCu,
    0x80070032,
    2u,
    L"SetRegKeyAction: module not supported");
  return 2147942450LL;
}
