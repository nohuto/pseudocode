/*
 * XREFs of ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180007008
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180006EF8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 * Callees:
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180006A8C (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_fcbeb1a79dee0824c0c88bff54825f9a_::operator() @ 0x180549730 (_lambda_fcbeb1a79dee0824c0c88bff54825f9a_--operator().c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationInteractive(
        struct IUnknown *this,
        unsigned __int16 *a2,
        int *a3)
{
  struct IObjectArray **v5; // r8
  int AllApplicationsByAppID; // ebx
  int *v7; // r8
  char v9; // r15
  unsigned int v10; // r14d
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-8h] BYREF
  int v15; // [rsp+78h] [rbp+48h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+50h] BYREF
  __int64 v17; // [rsp+88h] [rbp+58h] BYREF

  *(_DWORD *)a2 = 0;
  v17 = 0LL;
  v14 = a2;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(this, (const unsigned __int16 *)&v17, v5);
  if ( AllApplicationsByAppID >= 0 )
  {
    v9 = 1;
    LOBYTE(v15) = 1;
    v10 = 0;
    for ( AllApplicationsByAppID = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(
                                     v17,
                                     &v16); AllApplicationsByAppID >= 0; ++v10 )
    {
      if ( !v9 || v10 >= v16 )
        break;
      v13 = 0LL;
      v11 = v17;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
      AllApplicationsByAppID = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                                 v11,
                                 v10,
                                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                                 &v13);
      if ( AllApplicationsByAppID >= 0 )
      {
        v12 = lambda_fcbeb1a79dee0824c0c88bff54825f9a_::operator()(&v14, v13, &v15);
        v9 = v15;
        AllApplicationsByAppID = v12;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  if ( AllApplicationsByAppID >= 0
    && !*(_DWORD *)a2
    && (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
              (CallerIdentity::ApiPolicyChecker *)this,
              (const unsigned __int16 *)&v15,
              v7) >= 0 )
  {
    *(_DWORD *)a2 = v15;
  }
  return (unsigned int)AllApplicationsByAppID;
}
