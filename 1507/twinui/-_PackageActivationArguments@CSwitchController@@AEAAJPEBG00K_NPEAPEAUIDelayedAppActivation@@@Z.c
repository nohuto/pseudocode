/*
 * XREFs of ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z @ 0x18004FE1C
 * Callers:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x18004FD90 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z.c)
 * Callees:
 *     ?s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z @ 0x1800510C0 (-s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z.c)
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x1801DFBA8 (-CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSwitchController::_PackageActivationArguments(
        CSwitchController *this,
        WCHAR *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        unsigned int a5,
        bool a6,
        struct IDelayedAppActivation **a7)
{
  unsigned int v7; // ebx
  bool v11; // al
  const struct _GUID *bIgnoreCase; // [rsp+20h] [rbp-18h]

  v7 = 0;
  v11 = 0;
  *a7 = 0LL;
  if ( !a3 )
    v11 = CompareStringOrdinal(a2, -1, a4, -1, 1) == 2;
  if ( a6 || !v11 || !CSwitchController::s_IsLegacyApp((CallerIdentity *)a2) )
    return (unsigned int)CDelayedTileActivation_CreateInstance(
                           (const unsigned __int16 *)a2,
                           a3,
                           (const unsigned __int16 *)a4,
                           a5,
                           bIgnoreCase,
                           (void **)a7);
  return v7;
}
