/*
 * XREFs of ?_ApplyPreMoveUpdateFencepostAdjustments@CTileController@@AEAAJIIW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@@Z @ 0x18059089C
 * Callers:
 *     ?MoveItem@CTileController@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x18058D380 (-MoveItem@CTileController@@UEAAJIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompare.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::_ApplyPreMoveUpdateFencepostAdjustments(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        char a5)
{
  __int64 v8; // rdi
  int v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+4Ch] [rbp-B4h]
  int v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+54h] [rbp-ACh]
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  unsigned int v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+84h] [rbp-7Ch]
  int v29; // [rsp+88h] [rbp-78h]
  int v30; // [rsp+8Ch] [rbp-74h]
  int v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+94h] [rbp-6Ch]
  __int64 v33; // [rsp+98h] [rbp-68h]
  unsigned int v34; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  int v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C4h] [rbp-3Ch]
  int v41; // [rsp+C8h] [rbp-38h]
  __int64 v42; // [rsp+CCh] [rbp-34h]
  int v43; // [rsp+D4h] [rbp-2Ch]
  unsigned int v44; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F4h] [rbp-Ch]
  int v49; // [rsp+F8h] [rbp-8h]
  int v50; // [rsp+FCh] [rbp-4h]
  int v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+104h] [rbp+4h]
  int v53; // [rsp+10Ch] [rbp+Ch]
  _QWORD v54[2]; // [rsp+110h] [rbp+10h] BYREF

  v54[0] = 0LL;
  v19 = -1;
  v20 = -1;
  v8 = *(_QWORD *)(a1 + 144);
  v29 = -1;
  v30 = -1;
  v18 = 1;
  v22 = 1;
  v28 = 1;
  v32 = 1;
  v54[1] = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v21 = 0;
  v23 = 0LL;
  v24 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  v31 = 0;
  v33 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
          v8,
          a2,
          1LL,
          &v14,
          0LL,
          0LL);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, _QWORD *, _QWORD))(**(_QWORD **)(a1 + 144)
                                                                                               + 32LL))(
            *(_QWORD *)(a1 + 144),
            a3,
            1LL,
            &v24,
            v54,
            0LL);
    if ( v10 >= 0 && v17 == 3 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 672LL))(
              *(_QWORD *)(a1 + 144),
              v14) )
      {
        v11 = *(_QWORD *)(a1 + 144);
        v44 = 0;
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0;
        v51 = 0;
        v53 = 0;
        v48 = 1;
        v49 = -1;
        v50 = -1;
        v52 = 1LL;
        if ( (*(int (__fastcall **)(__int64, unsigned int *, _QWORD, unsigned int *))(*(_QWORD *)v11 + 64LL))(
               v11,
               &v14,
               0LL,
               &v44) >= 0
          && v47 == 3 )
        {
          v12 = *(_QWORD *)(a1 + 144);
          v34 = 0;
          v35 = 0LL;
          v36 = 0LL;
          v37 = 0;
          v41 = 0;
          v43 = 0;
          v38 = 1;
          v39 = -1;
          v40 = -1;
          v42 = 1LL;
          if ( (*(unsigned int (__fastcall **)(__int64, unsigned int *, __int64, unsigned int *))(*(_QWORD *)v12 + 64LL))(
                 v12,
                 &v14,
                 1LL,
                 &v34)
            || v37 != 3
            || (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 672LL))(
                 *(_QWORD *)(a1 + 144),
                 v34) != 2 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 664LL))(
              *(_QWORD *)(a1 + 144),
              v44,
              0LL,
              0LL);
          }
        }
      }
      if ( v27 == 3
        && ((*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 672LL))(
              *(_QWORD *)(a1 + 144),
              v24)
         || a4)
        && (a5 & 2) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 144) + 664LL))(
          *(_QWORD *)(a1 + 144),
          a2,
          1LL,
          0LL);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 664LL))(
          *(_QWORD *)(a1 + 144),
          a2,
          0LL,
          0LL);
      }
      if ( v27 == 3 && !a4 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 144) + 664LL))(
          *(_QWORD *)(a1 + 144),
          a3,
          1LL,
          0LL);
    }
  }
  return (unsigned int)v10;
}
