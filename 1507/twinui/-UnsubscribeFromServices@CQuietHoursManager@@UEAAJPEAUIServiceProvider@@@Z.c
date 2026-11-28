/*
 * XREFs of ?UnsubscribeFromServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18012C140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CQuietHoursManager::UnsubscribeFromServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  unsigned int v4; // ebp
  unsigned int v5; // ebp
  unsigned int v6; // ebp
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 12) || *((_DWORD *)this + 26) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &v8) >= 0 )
    {
      v4 = *((_DWORD *)this + 24);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 96LL))(v8, v4);
        *((_DWORD *)this + 24) = 0;
      }
      v5 = *((_DWORD *)this + 25);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v5);
        *((_DWORD *)this + 25) = 0;
      }
      v6 = *((_DWORD *)this + 26);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v6);
        *((_DWORD *)this + 26) = 0;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  return 0LL;
}
