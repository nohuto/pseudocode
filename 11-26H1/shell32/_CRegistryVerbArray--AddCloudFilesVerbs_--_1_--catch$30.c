/*
 * XREFs of _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::catch$30 @ 0x1805CCB14
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802E2188 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CRegistryVerbArray::AddCloudFilesVerbs_::_1_::catch_30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 616),
                            (void *)0x19E,
                            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
                            a4);
  return 0LL;
}
