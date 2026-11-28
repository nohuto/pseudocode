/*
 * XREFs of ?GetClassForHandler@CWrlLightweightHandlerServer@@UEAAJKPEAXPEAU_GUID@@@Z @ 0x180075A70
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetHandlerCLSID@CImmersiveWindowFactoryBase@@EEAAAEBU_GUID@@XZ @ 0x1800768D0 (-v_GetHandlerCLSID@CImmersiveWindowFactoryBase@@EEAAAEBU_GUID@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerServer::GetClassForHandler(
        CWrlLightweightHandlerServer *this,
        __int64 a2,
        void *a3,
        struct _GUID *a4)
{
  const struct _GUID *(__fastcall *v5)(CImmersiveWindowFactoryBase *__hidden); // rdi
  const struct _GUID *HandlerCLSID; // rax
  struct _GUID v7; // xmm0
  __int64 result; // rax

  v5 = *(const struct _GUID *(__fastcall **)(CImmersiveWindowFactoryBase *__hidden))(*((_QWORD *)this - 4) + 104LL);
  if ( v5 == CImmersiveWindowFactoryBase::v_GetHandlerCLSID )
    HandlerCLSID = CImmersiveWindowFactoryBase::v_GetHandlerCLSID((CWrlLightweightHandlerServer *)((char *)this - 32));
  else
    HandlerCLSID = (const struct _GUID *)((__int64 (__fastcall *)(char *, __int64, void *))v5)(
                                           (char *)this - 32,
                                           a2,
                                           a3);
  v7 = *HandlerCLSID;
  result = 0LL;
  *a4 = v7;
  return result;
}
