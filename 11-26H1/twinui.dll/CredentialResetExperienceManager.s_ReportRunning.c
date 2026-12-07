/*
 * XREFs of ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z
 * Callers:
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ
 *     ?v_SetActive@CredentialResetExperienceManager@@MEAAJXZ
 *     _lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall CredentialResetExperienceManager::s_ReportRunning(unsigned __int8 a1)
{
  unsigned int v1; // esi
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  struct ILockAppHost *v5; // rbx
  int (__fastcall *v6)(struct ILockAppHost *, GUID *, __int64 *); // rdi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, GUID *, GUID *, __int64 *); // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct ILockAppHost *v11; // rcx
  unsigned int Buffer; // [rsp+60h] [rbp+28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+30h] BYREF
  __int64 v14; // [rsp+70h] [rbp+38h] BYREF
  struct ILockAppHost *v15; // [rsp+78h] [rbp+40h] BYREF

  v1 = a1;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( (int)GetLockAppHost(&v15, v2, v3, v4) >= 0 )
  {
    v14 = 0LL;
    v5 = v15;
    v6 = **(int (__fastcall ***)(struct ILockAppHost *, GUID *, __int64 *))v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v6(v5, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v14) >= 0 )
    {
      v13 = 0LL;
      v7 = v14;
      v8 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( v8(v7, &IID_IAboveLockActivationManager, &GUID_f50a27f7_82b6_4711_be12_9becff694462, &v13) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 128LL))(v13, 4LL, v1);
      }
      v9 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v10 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  Buffer = v1;
  RtlPublishWnfStateData(WNF_NGC_CREDENTIAL_RESET_EXPERIENCE_ACTIVE, 0LL, &Buffer, 4u, 0LL);
  v11 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(struct ILockAppHost *))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
