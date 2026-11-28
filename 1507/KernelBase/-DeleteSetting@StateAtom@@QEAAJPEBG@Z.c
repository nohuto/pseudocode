/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800B2684
 * Callers:
 *     DeleteStateAtomValue @ 0x1800B0FA0 (DeleteStateAtomValue.c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x18003BCD4 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18003D784 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800B2708 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 */

ULONG __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  ULONG result; // eax
  ULONG Setting; // edi
  struct StateAtomSetting *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  result = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !result )
  {
    RtlAcquireSRWLockExclusive(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v6);
    if ( !Setting )
    {
      if ( v6 )
        Setting = StateAtom::DeleteSettingNode((StateAtom *)this, v6);
      else
        Setting = 4312;
    }
    RtlReleaseSRWLockExclusive(this + 3);
    return Setting;
  }
  return result;
}
