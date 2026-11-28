/*
 * XREFs of SafeSaveToStream @ 0x18001C488
 * Callers:
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180024DD8 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     ?_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z @ 0x1803D51F8 (-_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z.c)
 * Callees:
 *     GetSafeSaveStream @ 0x18001C52C (GetSafeSaveStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SafeSaveToStream(__int64 a1, __int64 a2)
{
  int SafeSaveStream; // esi
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  SafeSaveStream = GetSafeSaveStream(a2, v6);
  if ( SafeSaveStream >= 0 )
  {
    SafeSaveStream = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6[0], 1LL);
    if ( SafeSaveStream >= 0 )
      SafeSaveStream = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6[0] + 16LL))(v6[0]);
  }
  return (unsigned int)SafeSaveStream;
}
