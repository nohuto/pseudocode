/*
 * XREFs of RtlCopyVolatileMemory
 * Callers:
 *     NtConfigureInputSpace
 *     NtRIMDeviceIoControl
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetRawPointerDeviceData
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserQueryDisplayConfig
 *     NtUserSetDisplayConfig
 *     NtUserSetManipulationInputTarget
 *     NtUserSetSysColors
 *     NtUserToUnicodeEx
 *     RIMGetDevicePreparsedDataLockfree
 *     RIMInjectInput
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyToUserFromUser
 * Callees:
 *     memmove
 */

// attributes: thunk
volatile void *RtlCopyVolatileMemory(volatile void *Destination, const volatile void *Source, size_t Length)
{
  return memmove((void *)Destination, (const void *)Source, Length);
}
