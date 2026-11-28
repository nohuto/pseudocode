/*
 * XREFs of ?Close@CCortanaExperienceManager@@UEAAJXZ @ 0x18024EE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::Close(CCortanaExperienceManager *this)
{
  unsigned int v1; // ebp
  unsigned int v3; // ebp
  unsigned int v4; // ebp
  unsigned int v5; // ebp
  __int64 v6; // rcx

  v1 = *((_DWORD *)this + 164);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 84) + 32LL))(*((_QWORD *)this + 84), v1);
    *((_DWORD *)this + 164) = 0;
  }
  v3 = *((_DWORD *)this + 165);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 84) + 32LL))(*((_QWORD *)this + 84), v3);
    *((_DWORD *)this + 165) = 0;
  }
  v4 = *((_DWORD *)this + 179);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 84) + 32LL))(*((_QWORD *)this + 84), v4);
    *((_DWORD *)this + 179) = 0;
  }
  v5 = *((_DWORD *)this + 183);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 84) + 32LL))(*((_QWORD *)this + 84), v5);
    *((_DWORD *)this + 183) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 84);
  v6 = *((_QWORD *)this + 79);
  if ( v6 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v6);
    *((_QWORD *)this + 79) = 0LL;
  }
  return 0LL;
}
