/*
 * XREFs of ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180572CD0
 * Callers:
 *     ?Clone@CAppLayout@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160E00 (-Clone@CAppLayout@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18005973C (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayout::Clone(_RTL_CRITICAL_SECTION *this, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v4; // rsi
  _RTL_CRITICAL_SECTION *v5; // r14
  int v6; // eax
  const struct _GUID *v7; // rdx
  int Instance; // edi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r12
  __int64 v10; // r15
  void *v11; // rbx
  ULONG_PTR SpinCount; // rax
  __int64 v13; // rsi
  LPCRITICAL_SECTION v15; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+28h] [rbp-8h]
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  const struct _GUID *v18; // [rsp+78h] [rbp+48h]
  void *v19; // [rsp+80h] [rbp+50h] BYREF

  v18 = a2;
  v4 = a2;
  v5 = this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v15 = this;
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  *a3 = 0LL;
  v19 = 0LL;
  v16 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Instance = CAppLayout_CreateInstance((const struct LAYOUT_ENVIRONMENT_DETAILS *)&v5[1].SpinCount, v7, (char **)&v19);
  if ( Instance >= 0 )
  {
    DebugInfo = v5[3].DebugInfo;
    v10 = 0LL;
    v11 = v19;
    if ( DebugInfo )
    {
      while ( Instance >= 0 )
      {
        SpinCount = v5[2].SpinCount;
        v17 = 0LL;
        v13 = *(_QWORD *)(SpinCount + 8 * v10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
        Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 80LL))(v13, &v17);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v11 + 208LL))(v11, v17, 1LL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
        if ( ++v10 >= (unsigned __int64)DebugInfo )
        {
          v4 = v18;
          goto LABEL_10;
        }
      }
    }
    else
    {
LABEL_10:
      if ( Instance >= 0 )
        Instance = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v11)(v11, v4, a3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  CThreadUseDetector::~CThreadUseDetector(&v15);
  return (unsigned int)Instance;
}
