/*
 * XREFs of ?SetActive@OOBEExperienceManager@@UEAAJXZ @ 0x1804F31A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::SetActive(OOBEExperienceManager *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 8) )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8))(
           *((_QWORD *)this + 8),
           &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
           &v7);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 120LL))(v7, 5LL);
      v2 = v3;
      if ( v3 >= 0 )
      {
        v2 = 0;
        goto LABEL_9;
      }
      v4 = 130LL;
    }
    else
    {
      v4 = 127LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    return v2;
  }
  v2 = -2147418113;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x7D,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return v2;
}
