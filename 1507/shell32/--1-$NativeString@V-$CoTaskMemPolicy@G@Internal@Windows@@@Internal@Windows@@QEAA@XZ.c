/*
 * XREFs of ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801E7500
 * Callers:
 *     sub_180176E46 @ 0x180176E46 (sub_180176E46.c)
 *     sub_180176FD0 @ 0x180176FD0 (sub_180176FD0.c)
 *     sub_18056A2EE @ 0x18056A2EE (sub_18056A2EE.c)
 *     sub_18056A2FA @ 0x18056A2FA (sub_18056A2FA.c)
 *     sub_1805BDD14 @ 0x1805BDD14 (sub_1805BDD14.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
