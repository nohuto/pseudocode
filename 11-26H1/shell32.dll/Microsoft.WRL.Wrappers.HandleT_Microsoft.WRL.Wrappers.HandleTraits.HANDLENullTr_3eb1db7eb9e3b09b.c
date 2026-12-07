/*
 * XREFs of ?InternalClose@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ
 * Callers:
 *     ??1CSyncIntegrationManager@@EEAA@XZ
 * Callees:
 *     ?Close@HANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@SA_NPEAX@Z
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::InternalClose(
        __int64 a1)
{
  return Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits::Close(*(void **)(a1 + 8));
}
