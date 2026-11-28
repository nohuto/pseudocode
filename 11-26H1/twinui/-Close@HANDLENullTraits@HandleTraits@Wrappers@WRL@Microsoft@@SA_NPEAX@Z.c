/*
 * XREFs of ?Close@HANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@SA_NPEAX@Z @ 0x1800B73C0
 * Callers:
 *     ?InternalClose@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18027CB80 (-InternalClose@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Mi.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits::Close(void *a1)
{
  return CloseHandle(a1);
}
