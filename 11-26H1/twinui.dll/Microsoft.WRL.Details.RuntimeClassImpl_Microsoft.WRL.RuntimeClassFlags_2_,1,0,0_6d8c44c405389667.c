/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r10
  struct _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r11
  int v8; // edi
  _QWORD *v10; // r8
  __int64 v11; // r11

  v3 = 0;
  *a3 = 0LL;
  v4 = a1;
  if ( *a2 )
  {
    if ( *a2 == 1372073482
      && a2[1] == *(_DWORD *)&GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data2
      && a2[2] == *(_DWORD *)GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data4
      && a2[3] == *(_DWORD *)&GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4.Data4[4] )
    {
      *a3 = a1;
      goto LABEL_13;
    }
LABEL_3:
    if ( !InlineIsEqualGUID((struct _GUID *)a2, &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5) )
    {
      if ( InlineIsEqualGUID(v5, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b) )
      {
        v4 = v11 + 8;
        v8 = 0;
        *v10 = v11 + 8;
      }
      else
      {
        v8 = -2147467262;
        v4 = 0LL;
      }
      if ( v8 < 0 )
      {
        return (unsigned int)v8;
      }
      goto LABEL_14;
    }
    *v6 = v7;
LABEL_13:
    v8 = 0;
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return (unsigned int)v8;
  }
  if ( a2[1] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_3;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return v3;
}
