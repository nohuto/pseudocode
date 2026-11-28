/*
 * XREFs of ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z @ 0x18025F62C
 * Callers:
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025F340 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800C4E60 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x18025F774 (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_AlarmSlotFull(
        CAddToLockScreenOperation *this,
        int *a2,
        unsigned __int16 **a3)
{
  HRESULT v4; // esi
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 **v7; // [rsp+80h] [rbp+40h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 120LL))(ppv, a2);
    if ( *a2 )
    {
      v7 = 0LL;
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 16LL, 0LL);
      if ( v4 >= 0 )
      {
        FreeRegisteredAppsList((LPVOID **)&v7, 0);
        *a2 = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
