/*
 * XREFs of ?SQMPostTileRearrange@CGridSQMRecorder@@UEAAXIHPEAUIGridElement@@PEAUIGridLayout@@W4RAW_INPUT_TYPE@@@Z @ 0x180584720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_GatherTileData@CGridSQMRecorder@@AEAAXIPEAUIGridLayout@@PEAI111@Z @ 0x180584EB8 (-_GatherTileData@CGridSQMRecorder@@AEAAXIPEAUIGridLayout@@PEAI111@Z.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CGridSQMRecorder::SQMPostTileRearrange(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        struct IGridLayout *a5,
        int a6)
{
  int TileType; // r14d
  __int64 v10; // rcx
  __int64 v11; // rax
  int *v12; // r13
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // edx
  int v16; // ecx
  bool v17; // zf
  int v18; // r9d
  int v19; // r8d
  int v20; // eax
  int v21; // esi
  int v22; // ebx
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[8]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v30[12]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v31[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v33[16]; // [rsp+D0h] [rbp-30h] BYREF
  int v34; // [rsp+E0h] [rbp-20h]
  int v35; // [rsp+E4h] [rbp-1Ch]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+F0h] [rbp-10h]
  int v38; // [rsp+F4h] [rbp-Ch]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+100h] [rbp+0h]
  int v41; // [rsp+104h] [rbp+4h]
  int v42; // [rsp+108h] [rbp+8h]
  int v43; // [rsp+110h] [rbp+10h]
  int v44; // [rsp+114h] [rbp+14h]
  int v45; // [rsp+118h] [rbp+18h]
  int v46; // [rsp+120h] [rbp+20h]
  int v47; // [rsp+124h] [rbp+24h]
  int v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+130h] [rbp+30h]
  int v50; // [rsp+134h] [rbp+34h]
  int v51; // [rsp+138h] [rbp+38h]
  int v52; // [rsp+140h] [rbp+40h]
  int v53; // [rsp+144h] [rbp+44h]
  BOOL v54; // [rsp+148h] [rbp+48h]
  int v55; // [rsp+150h] [rbp+50h]
  int v56; // [rsp+154h] [rbp+54h]
  int v57; // [rsp+158h] [rbp+58h]

  *(_BYTE *)(a1 + 16) = 0;
  v27 = a3;
  v24 = 0LL;
  TileType = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a4 + 56LL))(
         a4,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v24) >= 0 )
    TileType = CGridSQMRecorder::_GetTileType(v10, v24);
  pv = 0LL;
  v26 = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(pv);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 32LL))(a4);
  GetSqmableIdentifiersForApp(v11, &pv, &v26);
  v12 = (int *)(a1 + 680);
  CGridSQMRecorder::_GatherTileData(
    (CGridSQMRecorder *)a1,
    a2,
    a5,
    (unsigned int *)(a1 + 680),
    (unsigned int *)(a1 + 684),
    (unsigned int *)(a1 + 688),
    (unsigned int *)(a1 + 704));
  memset_0(v31, 0, 0xC0uLL);
  v13 = *(_DWORD *)(a1 + 660);
  v14 = *(_DWORD *)(a1 + 656) != 0;
  if ( v13 )
    v14 |= 2u;
  if ( *(_DWORD *)(a1 + 664) > v13 )
    v14 |= 4u;
  v31[2] = v14;
  v31[0] = 16;
  v31[4] = 16;
  v31[1] = 1;
  v31[6] = TileType;
  v31[5] = 1;
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v32, v26);
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v33, (const unsigned __int16 *)pv);
  v15 = *(_DWORD *)(a1 + 668);
  v16 = *v12;
  v17 = v15 == *v12;
  v39 = *(_DWORD *)(a1 + 672);
  v42 = *(_DWORD *)(a1 + 676);
  v48 = *(_DWORD *)(a1 + 684);
  v51 = *(_DWORD *)(a1 + 688);
  v45 = v16;
  v34 = v18;
  v36 = v15;
  v35 = v19;
  v37 = v18;
  v38 = v19;
  v40 = v18;
  v41 = v19;
  v43 = v18;
  v44 = v19;
  v46 = v18;
  v47 = v19;
  v49 = v18;
  v50 = v19;
  v52 = v18;
  v54 = !v17;
  v20 = *(_DWORD *)(a1 + 596);
  v53 = v19;
  v55 = v18;
  v56 = v19;
  v57 = v20;
  WinSqmAddToStreamEx(0LL, 8438LL, 12LL, v31, 0);
  (*(void (__fastcall **)(struct IGridLayout *, int *, _BYTE *))(*(_QWORD *)a5 + 296LL))(a5, &v28, v29);
  *(_DWORD *)(a1 + 596) = v28;
  v21 = GetTickCount64() - *(_DWORD *)(a1 + 560);
  v22 = v27 + 1;
  *(_DWORD *)(a1 + 700) += v27 + 1;
  if ( *(_BYTE *)(a1 + 17) )
    *(_DWORD *)(a1 + 696) += v22;
  memset_0(v30, 0, sizeof(v30));
  v30[2] = v22;
  v30[0] = 16;
  v30[4] = 16;
  v30[8] = 16;
  v30[6] = v21;
  v30[1] = 1;
  v30[5] = 1;
  v30[9] = 1;
  v30[10] = a6;
  WinSqmAddToStreamEx(0LL, 11711LL, 3LL, v30, 0);
  CoTaskMemFree(v26);
  CoTaskMemFree(pv);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
}
