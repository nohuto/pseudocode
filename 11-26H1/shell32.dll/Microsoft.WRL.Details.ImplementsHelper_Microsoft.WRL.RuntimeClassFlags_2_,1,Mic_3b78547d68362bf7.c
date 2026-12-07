/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     CNewMenu_CreateInstance
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3)
{
  unsigned int v3; // r10d
  __int64 v4; // r9
  __int64 v5; // rax
  bool v6; // zf

  v3 = 0;
  if ( *a2 == -1124278112 )
  {
    if ( a2[1] != 298904599 || a2[2] != -1610608499 )
    {
      goto LABEL_5;
    }
    v6 = a2[3] == 421990345;
    goto LABEL_10;
  }
  if ( *a2 == 136436 || *a2 == 136420 )
  {
    if ( a2[1] || a2[2] != 192 )
    {
      goto LABEL_5;
    }
    v6 = a2[3] == 1174405120;
LABEL_10:
    if ( v6 )
    {
      *a3 = a1;
      return v3;
    }
    goto LABEL_5;
  }
  if ( *a2 == 136424 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    v5 = a1 + 8;
    goto LABEL_20;
  }
LABEL_5:
  if ( InlineIsEqualGUID(a2, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, a3, a1) )
  {
    v5 = v4 + 16;
LABEL_20:
    *a3 = v5;
    return v3;
  }
  return 2147500034LL;
}
