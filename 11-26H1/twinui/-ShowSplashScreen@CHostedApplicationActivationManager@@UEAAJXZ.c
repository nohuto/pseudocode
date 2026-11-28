/*
 * XREFs of ?ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ @ 0x180145ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::ShowSplashScreen(CHostedApplicationActivationManager *this)
{
  int v2; // ebx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  DirectUI::Element *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 91) )
  {
    v6 = 0LL;
    v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 24);
    v4 = **v3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    v2 = v4(v3, &GUID_b53e8611_37c6_47ad_8744_b85076e475d6, &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 21) + 40LL))(*((_QWORD *)this + 21), v6);
      if ( v2 < 0 )
      {
        v7 = 0LL;
        if ( (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0 )
          DirectUI::Element::Destroy(v7, 0);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  }
  SetEvent(*((HANDLE *)this + 22));
  return (unsigned int)v2;
}
