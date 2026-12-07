/*
 * XREFs of ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 * Callers:
 *     ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 *     ?Stop@CKstBase@@QEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        _QWORD *a1)
{
  char result; // al

  result = 0;
  if ( *a1 )
  {
    if ( *a1 != -1LL )
    {
      return 1;
    }
  }
  return result;
}
