/*
 * XREFs of ?Read@CIStreamAdapter@@UEAAJPEAXKPEAK@Z @ 0x1800CF100
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall CIStreamAdapter::Read(CIStreamAdapter *this, void *a2, unsigned int a3, unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, unsigned int *, _QWORD))(**((_QWORD **)this + 1) + 8LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           0LL);
}
