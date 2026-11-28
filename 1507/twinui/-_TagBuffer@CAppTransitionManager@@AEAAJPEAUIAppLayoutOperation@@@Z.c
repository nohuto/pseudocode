/*
 * XREFs of ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801DB318
 * Callers:
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801DB1D8 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ @ 0x1801DA6C0 (-_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ.c)
 *     ?s_GetLayoutBufferRect@CAppTransitionManager@@CA?AUCRect@Geometry@@PEAUIAppLayout@@@Z @ 0x1801DBB04 (-s_GetLayoutBufferRect@CAppTransitionManager@@CA-AUCRect@Geometry@@PEAUIAppLayout@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_TagBuffer(CAppTransitionManager *this, struct IAppLayoutOperation *a2)
{
  int v4; // eax
  volatile int *v5; // rdx
  unsigned int v6; // ebx
  volatile int *v7; // rdx
  int v8; // eax
  volatile int *v9; // rdx
  __int64 v10; // rsi
  int v11; // esi
  int v12; // eax
  __int64 v13; // rdx
  HWND v14; // rcx
  char v16; // [rsp+40h] [rbp-9h]
  CAppLayout *v17; // [rsp+48h] [rbp-1h] BYREF
  CAppLayout *v18; // [rsp+50h] [rbp+7h] BYREF
  int v19; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v20; // [rsp+60h] [rbp+17h] BYREF
  __int128 v21; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v18 = 0LL;
  v16 = 0;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v18, (volatile int *)a2);
  v4 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, CAppLayout **))(*(_QWORD *)a2 + 40LL))(a2, &v18);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v17, v5);
    v8 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, CAppLayout **))(*(_QWORD *)a2 + 48LL))(a2, &v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x28A,
        (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_22:
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v17, v9);
      goto LABEL_23;
    }
    CAppTransitionManager::s_GetLayoutBufferRect(&v21, v18);
    CAppTransitionManager::s_GetLayoutBufferRect(&v20, v17);
    v10 = *((_QWORD *)this + 23);
    if ( v10 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)v10 + 24LL))(*((_QWORD *)this + 23), &v19) >= 0 && v19 )
      v21 = v20;
    if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v21) )
    {
      v11 = 0x1000000;
      if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v20) )
        v11 = 25264128;
      v12 = CAppTransitionManager::_EnsureWindowForBufferTag(this);
      v6 = v12;
      if ( v12 < 0 )
      {
        v13 = 692LL;
LABEL_16:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
          (const char *)(unsigned int)v12);
LABEL_19:
        if ( !v16 )
        {
          v14 = (HWND)*((_QWORD *)this + 21);
          if ( v14 )
          {
            DestroyWindow(v14);
            *((_QWORD *)this + 21) = 0LL;
          }
        }
        goto LABEL_22;
      }
      v12 = DwmpTransitionWindowWithRects(
              *((_QWORD *)this + 21),
              v11 & 0xFFFFF000 | 0x44,
              &v21,
              &v21,
              (unsigned __int64)&v20 & -(__int64)((v11 & 0x800000) != 0),
              (unsigned __int64)&v20 & -(__int64)((v11 & 0x800000) != 0),
              0LL);
      v6 = v12;
      if ( v12 < 0 )
      {
        v13 = 701LL;
        goto LABEL_16;
      }
      v16 = 1;
    }
    v6 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x287,
    (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_23:
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v18, v7);
  return v6;
}
