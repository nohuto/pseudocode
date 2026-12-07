/*
 * XREFs of ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ
 * Callers:
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall IconLayoutEngine::IsSpotlightIconInitialized(IconLayoutEngine *this)
{
  LSTATUS ValueW; // eax
  bool v2; // sf
  int v4; // [rsp+40h] [rbp-18h] BYREF
  DWORD v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 0;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
             L"InitiallyPlaced",
             0x10u,
             0LL,
             &v4,
             &v5);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v2 = 1;
  }
  return !v2 && v4 != 0;
}
