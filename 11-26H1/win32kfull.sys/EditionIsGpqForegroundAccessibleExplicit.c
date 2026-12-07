/*
 * XREFs of EditionIsGpqForegroundAccessibleExplicit
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 */

__int64 __fastcall EditionIsGpqForegroundAccessibleExplicit(
        __int64 a1,
        const struct tagTHREADINFO *a2,
        __int64 *a3,
        __int64 a4)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]

  v5 = *((_DWORD *)a3 + 2);
  v10 = *a3;
  v11 = v5;
  if ( (unsigned int)IsGpqForegroundAccessibleExplicit(a1, a2, (__int64)&v10, a4) )
  {
    return 1LL;
  }
  MSGLUA_GPQFOREGROUNDPTI(a2, v6, v7, v8);
  return 0LL;
}
