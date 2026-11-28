/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18011DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180092FFC (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___ @ 0x18011D2A0 (DirectUI--SimpleTimer--SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011EC20 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // ebx
  DirectUI::SimpleTimer *v3; // rdi
  _lambda_aec159daf75c9a566e43618f77172940_ *v4; // rax
  unsigned int v5; // xmm6_4
  int v6; // xmm1_4
  int v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+24h] [rbp-3Ch]
  _DWORD v10[7]; // [rsp+34h] [rbp-2Ch]
  void *v11; // [rsp+70h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 10) )
  {
    v3 = (CHostedFlow *)((char *)this + 80);
    v4 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v11,
           (CHostedFlow *)((char *)this - 40));
    DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___((__int64)v3, v4);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v1 = AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 48), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v11);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v11 + 280LL))(v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL);
      if ( v1 >= 0 )
      {
        v5 = *((_DWORD *)v3 + 4);
        DirectUI::SimpleTimer::Stop(v3);
        v6 = *((_DWORD *)v3 + 4);
        v8 = 40;
        v9 = 0LL;
        HIDWORD(v9) = *((_DWORD *)v3 + 5);
        *(_QWORD *)&v10[1] = DirectUI::SimpleTimer::s_ActionCallback;
        *(_QWORD *)&v9 = v5;
        DWORD2(v9) = v6;
        v10[0] = -1;
        *(_QWORD *)&v10[3] = v3;
        *(_QWORD *)v3 = CreateAction(&v8);
      }
    }
  }
  return (unsigned int)v1;
}
