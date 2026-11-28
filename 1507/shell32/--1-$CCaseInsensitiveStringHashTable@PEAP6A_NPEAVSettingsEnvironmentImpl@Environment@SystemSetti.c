/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@@QEAA@XZ @ 0x1801E85CC
 * Callers:
 *     sub_180177502 @ 0x180177502 (sub_180177502.c)
 *     sub_180177515 @ 0x180177515 (sub_180177515.c)
 *     sub_180177528 @ 0x180177528 (sub_180177528.c)
 *     sub_18017771C @ 0x18017771C (sub_18017771C.c)
 *     sub_18017772F @ 0x18017772F (sub_18017772F.c)
 *     sub_180177742 @ 0x180177742 (sub_180177742.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180026140 (-RemoveAll@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCaseInsensitiveStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *)>::~CCaseInsensitiveStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *)>(
        __int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v5; // [rsp+50h] [rbp+18h]

  v5 = &v4;
  v2 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    while ( v2 < *(_DWORD *)(a1 + 4) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24LL * v2) == 1 )
        CoTaskMemFree(*(LPVOID *)(v3 + 24LL * v2 + 8));
      ++v2;
    }
  }
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
