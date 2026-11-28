/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180006660
 * Callers:
 *     DeleteStateContainer @ 0x1800065E0 (DeleteStateContainer.c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x180037F98 (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     RegDeleteTreeW @ 0x180060150 (RegDeleteTreeW.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(StateContainer *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  const WCHAR *v4; // rdx
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  result = SettingValidator::ValidateContainerPathAndGetDepth(*((_DWORD *)this + 2), a2, &v7);
  v5 = 0;
  if ( !(_DWORD)result )
  {
    v6 = RegDeleteTreeW(*(HKEY *)this, v4);
    if ( v6 )
    {
      v5 = 15806;
      if ( v6 == 2 )
        return 4312;
    }
    return v5;
  }
  return result;
}
