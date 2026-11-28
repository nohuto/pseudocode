/*
 * XREFs of ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x1802B8740
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z @ 0x1802B6D10 (-CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z.c)
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1802BA4C4 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::Initialize(CFilePicker *this, HWND a2)
{
  int v4; // eax
  struct IUnknown *v5; // rdx
  bool *v6; // r9
  unsigned int v7; // ebx
  unsigned __int16 v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = CFilePicker::_FailIfCallerInAppContainer(this);
  v7 = v4;
  if ( v4 == -2147024891 )
  {
    LOBYTE(v9) = 0;
    if ( (int)wil::CheckCapabilityForClientOfObject_nothrow(
                (wil *)((unsigned __int64)this & -(__int64)(this != (CFilePicker *)40)),
                v5,
                &v9,
                v6) >= 0
      && (_BYTE)v9 )
    {
      v7 = 0;
LABEL_6:
      *((_QWORD *)this + 35) = a2;
    }
  }
  else if ( v4 >= 0 )
  {
    goto LABEL_6;
  }
  return v7;
}
