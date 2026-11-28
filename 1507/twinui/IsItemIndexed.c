/*
 * XREFs of IsItemIndexed @ 0x180523004
 * Callers:
 *     IsFastLocation @ 0x180522F14 (IsFastLocation.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 IsItemIndexed(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  HRESULT Instance; // esi
  LPVOID v7; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, LPVOID);
  *a3 = 0;
  Instance = CoCreateInstance(&CLSID_IndexerTasks, 0LL, 3u, &GUID_817b682b_5d96_4c97_9d71_1cb8d5478201, (LPVOID *)va);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 a1,
                 0LL,
                 a3,
                 0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
