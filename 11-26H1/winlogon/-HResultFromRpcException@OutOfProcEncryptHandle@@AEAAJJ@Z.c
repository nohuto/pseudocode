/*
 * XREFs of ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x1400A5AC4
 * Callers:
 *     ?EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400A56F0 (-EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z @ 0x1400A5770 (-EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z.c)
 *     ?EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400A5820 (-EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400A58A0 (-EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PEAJ@Z @ 0x1400A5950 (-EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PE.c)
 *     ?EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z @ 0x1400A59F0 (-EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z.c)
 *     ?EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400A5A70 (-EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall OutOfProcEncryptHandle::HResultFromRpcException(OutOfProcEncryptHandle *this, int a2)
{
  unsigned int result; // eax

  if ( !a2 )
    return 0;
  if ( a2 >= 0 )
    return (unsigned __int16)a2 | 0x80070000;
  result = a2 | 0x10000000;
  if ( (a2 & 0x1FFF0000) == 0x10000 )
    return a2;
  return result;
}
