/*
 * XREFs of ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z
 * Callers:
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConflictItemTile::_Initialize(
        __int64 a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v9; // edi
  const wchar_t *v10; // rsi
  __int64 Int; // rax
  __int64 v12; // r14
  int v13; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 String; // rax
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdi
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-40h] BYREF

  *(_DWORD *)(a1 + 240) = a4;
  switch ( a5 )
  {
    case 1u:
      v9 = 9;
      v10 = L"IdTileKeepSource";
      break;
    case 2u:
      v9 = 10;
      v10 = L"IdTileKeepDest";
      break;
    case 3u:
      v9 = 11;
      v10 = L"IdTileDecideForEach";
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 216), a2);
      ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 224), a3);
      break;
    case 4u:
      v9 = 12;
      v10 = L"IdTileKeepAsWork";
      break;
    case 5u:
      v9 = 13;
      v10 = L"IdTileKeepAsPersonal";
      break;
    case 6u:
      v9 = 3;
      v10 = L"IdTileIgnore";
      break;
    default:
      v9 = 11;
      v10 = 0LL;
      break;
  }
  Int = DirectUI::Value::CreateInt(a5, 0LL);
  v12 = Int;
  if ( !Int )
  {
    return (unsigned int)-2147024882;
  }
  v13 = DirectUI::Element::SetValue(a1, (__int64)ConflictItemTile::TileTypeProp, 1LL, Int);
  DirectUI::Value::Release(v12);
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  pv = 0LL;
  v21 = 0LL;
  QueryInterface = a2->lpVtbl[4].QueryInterface;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v13 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, LPVOID *, unsigned __int16 **))QueryInterface)(
          a2,
          a5,
          &pv,
          &v21);
  if ( v13 >= 0 )
  {
    String = DirectUI::Value::CreateString((__int64)pv, 0LL);
    v16 = String;
    if ( !String )
    {
LABEL_22:
      v13 = -2147024882;
      goto LABEL_25;
    }
    v13 = DirectUI::Element::SetValue(a1, (__int64)ConflictItemTile::DescriptionProp, 1LL, String);
    DirectUI::Value::Release(v16);
    if ( v13 >= 0 )
    {
      v13 = ConflictItemTile::SetSubText((ConflictItemTile *)a1, v21);
      if ( v13 >= 0 )
      {
        v17 = DirectUI::Value::CreateInt(v9, 0LL);
        v18 = v17;
        if ( v17 )
        {
          v13 = DirectUI::Element::SetValue(a1, (__int64)InterruptButton::ResponseProp, 1LL, v17);
          DirectUI::Value::Release(v18);
          if ( v13 >= 0 )
          {
            v13 = DirectUI::Element::SetID(a1, (__int64)v10);
          }
          goto LABEL_25;
        }
        goto LABEL_22;
      }
    }
  }
LABEL_25:
  CoTaskMemFree(v21);
  CoTaskMemFree(pv);
  if ( v13 >= 0 )
  {
    *(_QWORD *)(a1 + 232) = a6;
  }
  return (unsigned int)v13;
}
