/*
 * XREFs of ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1801FCE14
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801FB9B0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FC888 (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180006A8C (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CBackStackMusicPlayActivationInfo::_IsAppInteractive(
        CBackStackMusicPlayActivationInfo *this,
        struct IUnknown *a2)
{
  struct IObjectArray **v3; // r8
  char v4; // r14
  unsigned int v5; // esi
  CEnumerableObjectCollection *v6; // rdi
  int v7; // ebx
  __int64 v9[2]; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  int v11; // [rsp+64h] [rbp+34h]
  unsigned int v12; // [rsp+70h] [rbp+40h] BYREF
  CEnumerableObjectCollection *v13; // [rsp+78h] [rbp+48h] BYREF

  v11 = HIDWORD(this);
  v10 = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
  v4 = 1;
  if ( (int)CallerIdentity::FindAllApplicationsByAppID(a2, (const unsigned __int16 *)&v13, v3) >= 0 )
  {
    v5 = 0;
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v12) >= 0 )
    {
      do
      {
        if ( v5 >= v12 )
          break;
        if ( v10 )
          goto LABEL_10;
        v9[0] = 0LL;
        v6 = v13;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
        v7 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               v5,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               v9);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9[0] + 168LL))(v9[0], &v10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
        ++v5;
      }
      while ( v7 >= 0 );
    }
  }
  if ( !v10 )
    v4 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
  return v4;
}
