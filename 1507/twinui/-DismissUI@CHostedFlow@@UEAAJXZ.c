/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x1801C48D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$SetHandler@V_lambda_0c65b7bbdd7dbbb9a1eb790ebecb3830_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_0c65b7bbdd7dbbb9a1eb790ebecb3830_@@@Z @ 0x1801C450C (--$SetHandler@V_lambda_0c65b7bbdd7dbbb9a1eb790ebecb3830_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // ebx
  DirectUI::SimpleTimer *v2; // rsi
  int v4; // xmm6_4
  int v5; // eax
  int v6; // xmm1_4
  _DWORD v8[6]; // [rsp+20h] [rbp-40h] BYREF
  void (__fastcall *v9)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-28h]
  DirectUI::SimpleTimer *v10; // [rsp+40h] [rbp-20h]
  void *v11; // [rsp+80h] [rbp+20h] BYREF

  v1 = 0;
  v2 = (CHostedFlow *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
  {
    v11 = (char *)this - 40;
    DirectUI::SimpleTimer::SetHandler<_lambda_0c65b7bbdd7dbbb9a1eb790ebecb3830_>((__int64)this + 80, &v11);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v1 = AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 48), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v11);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v11 + 280LL))(v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL);
      if ( v1 >= 0 )
      {
        v4 = *((_DWORD *)v2 + 4);
        DirectUI::SimpleTimer::Stop(v2);
        v5 = *((_DWORD *)v2 + 5);
        v6 = *((_DWORD *)v2 + 4);
        v8[5] = -1;
        v8[4] = v5;
        v9 = DirectUI::SimpleTimer::s_ActionCallback;
        v8[1] = v4;
        v8[2] = 0;
        v8[3] = v6;
        v8[0] = 40;
        v10 = v2;
        *(_QWORD *)v2 = CreateAction(v8);
      }
    }
  }
  return (unsigned int)v1;
}
