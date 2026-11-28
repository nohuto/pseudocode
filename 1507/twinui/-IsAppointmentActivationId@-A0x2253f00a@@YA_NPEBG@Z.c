/*
 * XREFs of ?IsAppointmentActivationId@?A0x2253f00a@@YA_NPEBG@Z @ 0x1801364A8
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180104F34 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall `anonymous namespace'::IsAppointmentActivationId(LPCWCH lpString2, const unsigned __int16 *a2)
{
  void **v3; // rbx
  char v4; // di

  v3 = (void **)off_1805EFCD8;
  v4 = 0;
  while ( CompareStringOrdinal((LPCWCH)*v3, -1, lpString2, -1, 1) != 2 )
  {
    if ( ++v3 == &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable' )
      return v4;
  }
  return 1;
}
