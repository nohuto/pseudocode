/*
 * XREFs of ResetFileClassIcon @ 0x1804082E0
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180244F50 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x18006534C (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800B01CC (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall ResetFileClassIcon(int a1)
{
  RTL_SRWLOCK *v2; // rax
  CByteHashTable *v3; // rcx
  RTL_SRWLOCK *v4; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( VerifyFileClassTablesAreCurrent() )
  {
    v2 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    AcquireSRWLockExclusive(v2);
    v5[0] = sub_1804080D0;
    v3 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v5[1] = a1 + 1;
    CByteHashTable::EnumCallback(v3, CStructHashTable<unsigned long,unsigned long>::s_EnumCallback, v5);
    v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    ReleaseSRWLockExclusive(v4);
  }
}
