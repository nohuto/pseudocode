/*
 * XREFs of ?SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800F8640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CQuietHoursManager::SubscribeToServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  char *v3; // rbp
  int v5; // ebx
  char *v6; // r12
  char *v7; // r12
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v9);
  if ( v5 >= 0 )
  {
    v6 = (char *)this + 56;
    if ( this == (CQuietHoursManager *)32 )
      v6 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, char *, char *))(*(_QWORD *)v9 + 88LL))(
           v9,
           &GUID_SESSION_USER_PRESENCE,
           v6,
           (char *)this + 96);
    if ( v5 >= 0 )
    {
      v7 = (char *)this + 56;
      if ( this == (CQuietHoursManager *)32 )
        v7 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v9 + 24LL))(
             v9,
             30LL,
             v7,
             (char *)this + 100);
      if ( v5 >= 0 )
      {
        if ( this != (CQuietHoursManager *)32 )
          v3 = (char *)this + 56;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v9 + 24LL))(
               v9,
               26LL,
               v3,
               (char *)this + 104);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return (unsigned int)v5;
}
