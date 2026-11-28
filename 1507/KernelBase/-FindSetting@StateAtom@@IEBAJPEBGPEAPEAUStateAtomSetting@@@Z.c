/*
 * XREFs of ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18003D784
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18003D340 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18003D490 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x18003D814 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800B2684 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?ValidateSettingNameInAtom@SettingValidator@@SA?BJPEBG@Z @ 0x18003BCD4 (-ValidateSettingNameInAtom@SettingValidator@@SA-BJPEBG@Z.c)
 */

ULONG __fastcall StateAtom::FindSetting(StateAtom *this, const unsigned __int16 *a2, struct StateAtomSetting **a3)
{
  ULONG result; // eax
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const unsigned __int16 *v10; // rdx
  struct StateAtomSetting *v11; // rax
  int v12; // r10d
  int v13; // r8d

  result = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( !result )
  {
    v7 = *((_DWORD *)this + 1);
    v8 = 0;
    *a3 = 0LL;
    if ( v7 )
    {
      v9 = *((_QWORD *)this + 2);
      while ( 1 )
      {
        v10 = a2;
        v11 = (struct StateAtomSetting *)(v9 + v8);
        do
        {
          v12 = *(const unsigned __int16 *)((char *)v10
                                          + (struct StateAtomSetting *)((char *)v11 + 12)
                                          - (struct StateAtomSetting *)a2);
          v13 = *v10 - v12;
          if ( v13 )
            break;
          ++v10;
        }
        while ( v12 );
        if ( !v13 )
          break;
        v8 += (*(_DWORD *)v11 + 7) & 0xFFFFFFF8;
        if ( v8 >= v7 )
          return 0;
      }
      *a3 = v11;
    }
    return 0;
  }
  return result;
}
