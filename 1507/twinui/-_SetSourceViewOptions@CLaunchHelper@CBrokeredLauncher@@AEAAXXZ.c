/*
 * XREFs of ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x180021744
 * Callers:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800222A0 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?QueryInterface@CLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022DF0 (-QueryInterface@CLauncherOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBrokeredLauncher::CLaunchHelper::_SetSourceViewOptions(CBrokeredLauncher::CLaunchHelper *this)
{
  int (*v2)(CLauncherOptions *__hidden, const struct _GUID *, void **); // rdi
  int v3; // [rsp+40h] [rbp+8h] BYREF
  void *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    v2 = (int (*)(CLauncherOptions *__hidden, const struct _GUID *, void **))***((_QWORD ***)this + 2);
    if ( v2 == CLauncherOptions::QueryInterface )
      CLauncherOptions::QueryInterface(
        *((CLauncherOptions **)this + 2),
        &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616,
        &v4);
    else
      ((void (__fastcall *)(_QWORD, GUID *, void **))v2)(
        *((_QWORD *)this + 2),
        &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616,
        &v4);
  }
  else
  {
    if ( !*((_QWORD *)this + 3) )
      goto LABEL_12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    (***((void (__fastcall ****)(_QWORD, GUID *, void **))this + 3))(
      *((_QWORD *)this + 3),
      &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616,
      &v4);
  }
  if ( v4 && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v4 + 48LL))(v4, &v3) >= 0 )
  {
    switch ( v3 )
    {
      case 1:
        *((_DWORD *)this + 15) = 1;
        break;
      case 2:
        *((_DWORD *)this + 15) = 2;
        break;
      case 3:
        *((_DWORD *)this + 15) = 3;
        break;
      case 4:
        *((_DWORD *)this + 15) = 4;
        break;
      case 5:
        *((_DWORD *)this + 15) = 5;
        break;
      default:
        *((_DWORD *)this + 15) = 0;
        break;
    }
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
}
