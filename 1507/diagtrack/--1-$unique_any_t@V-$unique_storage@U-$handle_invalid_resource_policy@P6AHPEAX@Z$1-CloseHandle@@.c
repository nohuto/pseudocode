/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18000B45C
 * Callers:
 *     _Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl_::_1_::dtor$3 @ 0x1800DEF56 (_Microsoft--Diagnostics--RecursivelyDeleteDirectoryImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::CopyDirectory_::_1_::dtor$0 @ 0x1800DF0A8 (_Microsoft--Diagnostics--Utils--CopyDirectory_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$10 @ 0x1800E4ED7 (_Microsoft--Diagnostics--CEscalationWorkItem--ExecuteImpl_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
