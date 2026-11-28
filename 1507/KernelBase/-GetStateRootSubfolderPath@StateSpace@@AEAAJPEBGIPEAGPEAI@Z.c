/*
 * XREFs of ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18003A784
 * Callers:
 *     GetHivePath @ 0x1800041F0 (GetHivePath.c)
 *     GetSystemAppDataFolder @ 0x1800056E0 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x180005F60 (GetAppDataFolder.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A668 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18003DEE8 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     GetStateSettingsFolder @ 0x1800B11F0 (GetStateSettingsFolder.c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18003A52C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18003A7E4 (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 */

int __fastcall StateSpace::GetStateRootSubfolderPath(
        StateSpace *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  int result; // eax
  StateSpace *v9; // rcx
  struct StateSpace::BucketRootPath *v10; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0LL;
  result = StateSpace::GetStateRootPath(this, &v10);
  if ( !result )
    return StateSpace::GetSubfolderPath(v9, v10, a2, a3, a4, a5);
  return result;
}
