/*
 * XREFs of ?StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800610B0
 * Callers:
 *     <none>
 * Callees:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::StaticUploaderThreadProc(
        Microsoft::Diagnostics::CAsimovUploader *a1)
{
  wil *v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v5; // [rsp+40h] [rbp+8h]

  try
  {
    Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc(a1);
  }
  catch ( ... )
  {
    v5 = wil::ResultFromCaughtException(v1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B2,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)v5);
    return v5;
  }
  return 0LL;
}
