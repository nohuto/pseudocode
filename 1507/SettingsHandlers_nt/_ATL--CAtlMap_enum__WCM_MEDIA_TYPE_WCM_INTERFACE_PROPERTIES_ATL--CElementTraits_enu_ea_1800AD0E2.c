/*
 * XREFs of _ATL::CAtlMap_enum__WCM_MEDIA_TYPE_WCM_INTERFACE_PROPERTIES_ATL::CElementTraits_enum__WCM_MEDIA_TYPE__ATL::CElementTraits_WCM_INTERFACE_PROPERTIES___::NewNode_::_1_::catch$0 @ 0x1800AD0E2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn ATL::CAtlMap_enum__WCM_MEDIA_TYPE_WCM_INTERFACE_PROPERTIES_ATL::CElementTraits_enum__WCM_MEDIA_TYPE__ATL::CElementTraits_WCM_INTERFACE_PROPERTIES___::NewNode_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  v3 = *(_QWORD *)(a2 + 96);
  v4 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(v4 + 592) = *(_QWORD *)(v3 + 64);
  *(_QWORD *)(v3 + 64) = v4;
  throw;
}
