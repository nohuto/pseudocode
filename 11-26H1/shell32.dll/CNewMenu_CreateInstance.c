/*
 * XREFs of CNewMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewMenu_CreateInstance(__int64 a1, _DWORD *a2, __int64 *a3)
{
  int v5; // eax
  unsigned int v6; // esi
  volatile int *v7; // rdx
  volatile int *v8; // rcx
  volatile int *v10; // rcx
  volatile int *v11; // rdx
  int CanCastTo; // ebx
  volatile int *v13; // rcx
  volatile int *v14[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(v14);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1191LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v5);
    v8 = v14[0];
    if ( v14[0] )
    {
      v14[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::Release(
        (__int64)v8,
        v7);
    }
    return v6;
  }
  v10 = v14[0];
  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 == -62389853 && a2[1] == 298789801 && a2[2] == -1442829918 && a2[3] == 1383283968 )
    {
      *a3 = (__int64)v10;
      CanCastTo = 0;
LABEL_8:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_9:
      if ( CanCastTo < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1192LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)CanCastTo);
        Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(v14);
        return (unsigned int)CanCastTo;
      }
      goto LABEL_10;
    }
LABEL_7:
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::CanCastTo(
                  (__int64)(v10 + 6),
                  a2,
                  a3);
    if ( CanCastTo < 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    goto LABEL_7;
  }
  *a3 = (__int64)v10;
  (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v10 + 8LL))(v10);
LABEL_10:
  v13 = v14[0];
  if ( v14[0] )
  {
    v14[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::Release(
      (__int64)v13,
      v11);
  }
  return 0LL;
}
