/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800375A4
 * Callers:
 *     DeleteStateContainerValue @ 0x18003F4E0 (DeleteStateContainerValue.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180037E08 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     RegDeleteValueW @ 0x180060740 (RegDeleteValueW.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, const unsigned __int16 *a2)
{
  unsigned int v3; // eax
  const WCHAR *v4; // rdi
  unsigned int v5; // ebx
  LSTATUS v6; // ecx
  LSTATUS v7; // ecx
  PVOID P; // [rsp+40h] [rbp-20h] BYREF
  LPCWSTR lpValueName; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+20h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+98h] [rbp+38h] BYREF

  P = 0LL;
  lpValueName = 0LL;
  v14 = 0;
  v12 = 0;
  v13 = 0;
  v3 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&P,
         &v14,
         &v13,
         (unsigned __int16 **)&lpValueName,
         &v12);
  v4 = lpValueName;
  v5 = v3;
  if ( !v3 )
  {
    v6 = RegOpenKeyExInternalW(*(HKEY *)this, (const WCHAR *)P, 0, 2u, hKey);
    if ( v6 )
    {
      v5 = 15804;
      if ( v6 == 2 )
        v5 = 4312;
    }
    else
    {
      v7 = RegDeleteValueW(hKey[0], v4);
      if ( v7 )
      {
        v5 = 15809;
        if ( v7 == 2 )
          v5 = 4312;
      }
      RegCloseKey(hKey[0]);
    }
  }
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v4 = lpValueName;
  }
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  return v5;
}
