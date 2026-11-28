/*
 * XREFs of ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x18003BCD4
 * Callers:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003D27C (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18003D340 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18003D490 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18003D784 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x18003D814 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800B2684 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x1800384AC (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 */

ULONG __fastcall SettingValidator::ValidateSettingNameInAtom(const unsigned __int16 *a1)
{
  int v1; // ebx
  ULONG result; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v4 = 0;
  if ( !a1 )
    return 87;
  if ( !*a1 )
    return 161;
  result = CommonHelper::StringCchLengthW(a1, 0x7FFFFFFFuLL, &v4);
  if ( !result )
  {
    if ( v4 > 0xFF )
    {
      return 15817;
    }
    else
    {
      if ( v4 )
      {
        while ( a1[v1] != 92 )
        {
          if ( ++v1 >= v4 )
            return 0;
        }
        return 161;
      }
      return 0;
    }
  }
  return result;
}
