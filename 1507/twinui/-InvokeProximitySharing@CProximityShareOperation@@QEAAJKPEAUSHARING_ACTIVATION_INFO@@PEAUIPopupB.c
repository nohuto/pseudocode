/*
 * XREFs of ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1805A8C18
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1805A6D18 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x18046E3A0 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

__int64 __fastcall CProximityShareOperation::InvokeProximitySharing(
        const struct _GUID *this,
        unsigned int a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IPopupBase *a4,
        unsigned int *a5)
{
  unsigned int *v5; // r15
  struct _GUID *v7; // rsi
  int Instance; // edi
  volatile int *v11; // rdx
  IUnknown *v12; // rdi
  volatile int *v13; // rdx
  IAgileReference *v14; // rsi
  IUnknown *v16; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp-38h] BYREF
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp-30h] BYREF
  IAgileReference *v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  __int64 v23; // [rsp+78h] [rbp-8h] BYREF

  v5 = a5;
  v7 = 0LL;
  pUnk = 0LL;
  *a5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_08fc06e4_c6b5_40be_97b0_b80f943c615b,
               0LL,
               4u,
               &GUID_948aebf0_aa39_4752_9eb0_8b0f8fc2d604,
               (LPVOID *)&pUnk);
  if ( Instance >= 0 )
  {
    Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
    if ( Instance >= 0 )
    {
      v16 = 0LL;
      if ( this )
        v7 = (struct _GUID *)&this[1];
      v12 = pUnk;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v16, v11);
      Instance = ((__int64 (__fastcall *)(IUnknown *, struct _GUID *, IUnknown **, unsigned int **, unsigned int *))v12->__vftable[1].QueryInterface)(
                   v12,
                   v7,
                   &v16,
                   &a5,
                   v5);
      if ( Instance >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v16->QueryInterface)(
                     v16,
                     &GUID_00000114_0000_0000_c000_000000000046,
                     &v20);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v23);
          if ( Instance >= 0 )
          {
            Instance = 0;
            v19 = 0LL;
            if ( v16 )
            {
              ppAgileReference = 0LL;
              Instance = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           v16,
                           &ppAgileReference);
              if ( Instance < 0 )
              {
                v14 = ppAgileReference;
              }
              else
              {
                v14 = v19;
                v19 = ppAgileReference;
              }
              if ( v14 )
              {
                ppAgileReference = 0LL;
                ((void (__fastcall *)(IAgileReference *))v14->Release)(v14);
              }
            }
            if ( Instance >= 0 )
            {
              v22 = 0LL;
              v21 = 0LL;
              Instance = AddRunningShareEntry(
                           this + 4,
                           (__int64)a3,
                           a2,
                           (unsigned int)a5,
                           v23,
                           (__int64)&v19,
                           (__int64)&v22,
                           (__int64)&v21);
              if ( Instance >= 0 )
              {
                ppAgileReference = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
                Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, IAgileReference **))v16->QueryInterface)(
                             v16,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             &ppAgileReference);
                if ( Instance >= 0 )
                {
                  Instance = ((__int64 (__fastcall *)(IAgileReference *, struct IPopupBase *))ppAgileReference->__vftable[4].Release)(
                               ppAgileReference,
                               a4);
                  if ( Instance >= 0 )
                  {
                    Instance = ((__int64 (__fastcall *)(IAgileReference *))ppAgileReference->__vftable[8].Release)(ppAgileReference);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].AddRef)(pUnk);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v16, v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
