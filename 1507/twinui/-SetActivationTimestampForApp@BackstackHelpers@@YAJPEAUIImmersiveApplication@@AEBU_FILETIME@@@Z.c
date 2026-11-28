/*
 * XREFs of ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1801F8FB0
 * Callers:
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801F8744 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BackstackHelpers::SetActivationTimestampForApp(
        BackstackHelpers *this,
        struct IImmersiveApplication *a2,
        const struct _FILETIME *a3)
{
  int v5; // ebx
  __int16 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  struct IPropertyStore *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  v5 = (*(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)this + 48LL))(
         this,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v9);
  if ( v5 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v10, v9);
    v7 = 64;
    v8 = *(_QWORD *)a2;
    v5 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v10 + 48LL))(
           v10,
           &PKEY_ImmersiveApplication_ActivationTime,
           &v7);
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
