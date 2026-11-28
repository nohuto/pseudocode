/*
 * XREFs of ?IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x180573C20
 * Callers:
 *     ?IsEqual@CAppLayout@@W7EAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x180160F20 (-IsEqual@CAppLayout@@W7EAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout::IsEqual(_RTL_CRITICAL_SECTION *a1, __int64 a2, char a3)
{
  _RTL_CRITICAL_SECTION *v5; // r14
  unsigned int v6; // ebx
  PRTL_CRITICAL_SECTION_DEBUG v7; // r12
  __int64 v8; // r15
  int v9; // eax
  int v10; // r13d
  ULONG_PTR SpinCount; // rax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r12
  unsigned __int64 v17; // r15
  CMultitaskingViewElementBase *v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  CMultitaskingViewElementBase *v21; // [rsp+30h] [rbp-50h] BYREF
  LPCRITICAL_SECTION v22; // [rsp+38h] [rbp-48h] BYREF
  int v23; // [rsp+40h] [rbp-40h]
  RECT rc2; // [rsp+48h] [rbp-38h] BYREF
  int v25; // [rsp+58h] [rbp-28h]
  int v26; // [rsp+5Ch] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v5 = a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 24);
  v22 = a1;
  v23 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)a1);
  (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)a2 + 24LL))(a2, &rc2);
  if ( (a3 & 1) != 0
    && (!EqualRect((const RECT *)&v5[1].SpinCount, &rc2) || v5[2].LockCount != v25 || v5[2].RecursionCount != v26) )
  {
    goto LABEL_33;
  }
  v6 = 1;
  if ( (a3 & 4) == 0 )
  {
    if ( (a3 & 2) == 0 )
      goto LABEL_34;
    DebugInfo = v5[3].DebugInfo;
    if ( DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2) )
    {
      v17 = 0LL;
      v6 = 1;
      if ( DebugInfo )
      {
        do
        {
          if ( !v6 )
            break;
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
          v6 = (*(int (__fastcall **)(__int64, _QWORD, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)a2 + 88LL))(
                 a2,
                 (unsigned int)v17,
                 &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                 &v19) >= 0
             ? (*(__int64 (__fastcall **)(_QWORD, CMultitaskingViewElementBase *))(**(_QWORD **)(v5[2].SpinCount
                                                                                               + 8 * v17)
                                                                                 + 88LL))(
                 *(_QWORD *)(v5[2].SpinCount + 8 * v17),
                 v19)
             : 0;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
          ++v17;
        }
        while ( v17 < (unsigned __int64)DebugInfo );
      }
      goto LABEL_34;
    }
LABEL_33:
    v6 = 0;
    goto LABEL_34;
  }
  v7 = v5[3].DebugInfo;
  if ( v7 != (PRTL_CRITICAL_SECTION_DEBUG)(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2) )
    goto LABEL_33;
  v8 = 0LL;
  v6 = 1;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( !v6 )
        goto LABEL_34;
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5[2].SpinCount + 8 * v8) + 24LL))(*(_QWORD *)(v5[2].SpinCount + 8 * v8));
      v20 = 0LL;
      v10 = v9;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 88LL))(
             a2,
             (unsigned int)v8,
             &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
             &v20) < 0
        || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20) != v10 )
      {
        v6 = 0;
        goto LABEL_22;
      }
      v6 = 1;
      if ( v10 == 1 )
        break;
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      if ( ++v8 >= (unsigned __int64)v7 )
        goto LABEL_34;
    }
    SpinCount = v5[2].SpinCount;
    v19 = 0LL;
    v21 = 0LL;
    v12 = *(_QWORD *)(SpinCount + 8 * v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v13 = (*(__int64 (__fastcall **)(__int64, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v12 + 40LL))(
            v12,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v19);
    if ( v13 >= 0 )
    {
      v15 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v13 = (*(__int64 (__fastcall **)(__int64, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v15 + 40LL))(
              v15,
              &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
              &v21);
      if ( v13 >= 0 )
      {
        v6 = SHIsSameObject(v19, v21);
        goto LABEL_20;
      }
      v14 = 602LL;
    }
    else
    {
      v14 = 601LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\applayout\\lib\\applayout.cpp",
      (const char *)(unsigned int)v13);
    v6 = 0;
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    goto LABEL_22;
  }
LABEL_34:
  CThreadUseDetector::~CThreadUseDetector(&v22);
  return v6;
}
