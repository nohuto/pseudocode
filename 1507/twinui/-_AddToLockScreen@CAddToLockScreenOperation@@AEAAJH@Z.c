/*
 * XREFs of ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1803783C0
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180377D60 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1803789D0 (-_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_AddToLockScreen(const unsigned __int16 **this, int a2)
{
  int v3; // ebp
  HRESULT v5; // ebx
  int v7; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  v3 = 1;
  v7 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v5 = CAddToLockScreenOperation::_ShowContentionDialog((CAddToLockScreenOperation *)this, this[3], &v7);
      if ( v5 < 0 )
        goto LABEL_11;
      v3 = v7;
      if ( !v7 )
        *((_DWORD *)this + 2) = 0;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const unsigned __int16 *, int, _DWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             2LL,
             0LL,
             this[3],
             -1,
             0);
    }
    if ( v5 >= 0 )
    {
      if ( v3 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const unsigned __int16 *, int *))(*(_QWORD *)ppv + 96LL))(
               ppv,
               0LL,
               this[3],
               &v7);
        if ( v5 >= 0 )
        {
          *((_DWORD *)this + 2) = 2 - (v7 != 0);
          WinSqmIncrementDWORD(0LL, 10606LL, 1LL);
        }
      }
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
