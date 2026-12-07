/*
 * XREFs of ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 * Callers:
 *     ?ValidateDXGIAdapterAndDevice@CGraphicsDeviceManager@@QEAAJPEA_N@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?HandleGraphicsDeviceLost@CGraphicsDeviceManager@@IEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CGraphicsDeviceManager::CheckDXGIAdapter(CGraphicsDeviceManager *this, bool *a2, __int64 a3)
{
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, GUID *, __int64); // r9
  __int64 v8; // r10
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // rax
  int (__fastcall ***v15)(_QWORD, GUID *, __int64); // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  int (__fastcall ***v18)(_QWORD, GUID *, __int64); // r9
  void *v19; // rdx
  __int64 v20; // rbx
  __int64 *v21; // rcx
  char v22; // si
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  void **v26; // rax
  HRESULT DXGIFactory1; // eax
  __int64 v28; // rax
  __int64 v29; // r10
  int (__fastcall *v30)(__int64, __int64, GUID *, __int64); // r11
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v37[96]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v38[296]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v39; // [rsp+1E8h] [rbp+E8h]
  _BYTE v40[296]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v41; // [rsp+318h] [rbp+218h]
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  if ( a2 )
  {
    *a2 = 0;
  }
  v33 = 0LL;
  v5 = *(_QWORD *)(**((_QWORD **)this + 5) + 48LL);
  v33 = 0LL;
  v6 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         (__int64)&v33,
         a2,
         a3,
         v5);
  v9 = v7(v8, &GUID_770aae78_f26f_4dba_a829_253c83d1b387, v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      280LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
      (const char *)(unsigned int)v9);
    if ( v33 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    return v10;
  }
  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 312LL))(*((_QWORD *)this + 8)) >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v33 + 104LL))(v33) )
    {
      goto LABEL_20;
    }
    memset_0(v38, 0, 0x130uLL);
    v25 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 5) + 64LL))(*((_QWORD *)this + 5), v38);
    v10 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        288LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v25);
    }
    else
    {
      v34 = 0LL;
      v26 = (void **)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v34);
      DXGIFactory1 = CreateDXGIFactory1(&GUID_1bc6ea02_ef36_464f_bf0c_21ca39e5168a, v26);
      v10 = DXGIFactory1;
      if ( DXGIFactory1 >= 0 )
      {
        v35 = 0LL;
        v28 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v35);
        if ( v30(v29, v39, &GUID_2411e7e1_12ac_4ccf_bd14_9798e8534dc0, v28) >= 0 )
        {
          v22 = 1;
          v32 = 0LL;
          v23 = *v34;
          v32 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v23 + 56))(v34, 0LL, &v32) < 0
            || (memset_0(v40, 0, 0x130uLL),
                (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v32 + 64LL))(v32, v40) < 0)
            || v41 != v39 )
          {
            v31 = 0LL;
            v36 = 0LL;
            memset_0(v37, 0, sizeof(v37));
            v24 = *v35;
            v31 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v24 + 56))(v35, 0LL, &v31) < 0
              || (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v31 + 56LL))(v31, v37) < 0 )
            {
              v22 = 0;
            }
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v36);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v31);
          }
          if ( v32 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          }
          if ( v22 )
          {
            v31 = 0LL;
            v32 = 0LL;
            v14 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                    (__int64)&v32,
                    v11,
                    v12,
                    v34);
            if ( (**v15)(v15, &GUID_a4966eed_76db_44da_84c1_ee9a7afb20a8, v14) >= 0 )
            {
              v16 = v31;
              v31 = 0LL;
              if ( v16 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              }
              v17 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                      (__int64)&v31,
                      v11,
                      v12,
                      v33);
              if ( (**v18)(v18, &GUID_a4966eed_76db_44da_84c1_ee9a7afb20a8, v17) >= 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 248LL))(v31, *((unsigned int *)this + 28));
                *((_DWORD *)this + 28) = 0;
                wil::details::ResetEvent(*((wil::details **)this + 10), v19);
                (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v32 + 240LL))(
                  v32,
                  *((_QWORD *)this + 10),
                  (char *)this + 112);
                v20 = *((_QWORD *)this + 5);
                v21 = v35;
                *((_QWORD *)this + 5) = v35;
                if ( v21 )
                {
                  (*(void (__fastcall **)(__int64 *))(*v21 + 8))(v21);
                }
                if ( v20 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                }
              }
            }
            if ( v31 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
            }
            if ( v32 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
            }
          }
        }
        else
        {
          v22 = 0;
        }
        if ( v35 )
        {
          (*(void (__fastcall **)(__int64 *))(*v35 + 16))(v35);
        }
        if ( v34 )
        {
          (*(void (__fastcall **)(__int64 *))(*v34 + 16))(v34);
        }
        if ( !v22 )
        {
          goto LABEL_5;
        }
LABEL_20:
        if ( a2 )
        {
          *a2 = 1;
        }
        goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        291LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)DXGIFactory1);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v34);
    }
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v33);
    return v10;
  }
LABEL_5:
  CGraphicsDeviceManager::HandleGraphicsDeviceLost(this, v11, v12);
LABEL_6:
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return 0LL;
}
