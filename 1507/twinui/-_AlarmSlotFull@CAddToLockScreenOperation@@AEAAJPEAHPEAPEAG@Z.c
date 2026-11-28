/*
 * XREFs of ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z @ 0x1803784E4
 * Callers:
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18037822C (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x180378618 (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180553264 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_AlarmSlotFull(
        CAddToLockScreenOperation *this,
        int *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // esi
  CAddToLockScreenOperation *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rbx
  int i; // edi
  int DisplayName; // eax
  unsigned int v12; // [rsp+70h] [rbp+30h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 **v14; // [rsp+80h] [rbp+40h] BYREF

  v12 = (unsigned int)this;
  *a2 = 0;
  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 120LL))(ppv, a2);
    if ( *a2 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 16LL, 0LL);
      if ( v5 >= 0 )
      {
        v7 = v12;
        v8 = 0LL;
        for ( i = -2147467259; (unsigned int)v8 < v7; v8 = (unsigned int)(v8 + 1) )
        {
          if ( i >= 0 )
            break;
          if ( v14[v8] )
          {
            DisplayName = CAddToLockScreenOperation::_GetDisplayName(v6, v14[v8], a3);
            v7 = v12;
            i = DisplayName;
          }
        }
        FreeRegisteredAppsList(&v14, v7);
        if ( i < 0 )
          *a2 = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
