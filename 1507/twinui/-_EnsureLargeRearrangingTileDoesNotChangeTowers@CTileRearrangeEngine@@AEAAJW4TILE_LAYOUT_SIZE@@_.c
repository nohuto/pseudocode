/*
 * XREFs of ?_EnsureLargeRearrangingTileDoesNotChangeTowers@CTileRearrangeEngine@@AEAAJW4TILE_LAYOUT_SIZE@@_KUCRect@Geometry@@PEAIPEAW4TILE_MOVE_LOCATION@@@Z @ 0x1802F8804
 * Callers:
 *     ?FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F65E0 (-FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION.c)
 *     ?TEST_EnsureLargeRearrangingTileDoesNotChangeTowers@CTileRearrangeEngine@@UEAAJW4TILE_LAYOUT_SIZE@@_KUCRect@Geometry@@PEAIPEAW4TILE_MOVE_LOCATION@@@Z @ 0x1802F7710 (-TEST_EnsureLargeRearrangingTileDoesNotChangeTowers@CTileRearrangeEngine@@UEAAJW4TILE_LAYOUT_SIZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_EnsureLargeRearrangingTileDoesNotChangeTowers(
        __int64 a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  __int64 v6; // rdi
  int v9; // esi
  int v10; // ecx
  __int64 v11; // rdi
  unsigned int v12; // r15d
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v20; // [rsp+40h] [rbp-99h] BYREF
  _DWORD v21[2]; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-89h] BYREF
  __int64 v23; // [rsp+58h] [rbp-81h]
  __int64 v24; // [rsp+60h] [rbp-79h]
  int v25; // [rsp+68h] [rbp-71h]
  int v26; // [rsp+6Ch] [rbp-6Dh]
  int v27; // [rsp+70h] [rbp-69h]
  int v28; // [rsp+74h] [rbp-65h]
  int v29; // [rsp+78h] [rbp-61h]
  __int64 v30; // [rsp+7Ch] [rbp-5Dh]
  int v31; // [rsp+84h] [rbp-55h]
  __int64 v32; // [rsp+88h] [rbp-51h]
  int v33; // [rsp+90h] [rbp-49h] BYREF
  __int64 v34; // [rsp+98h] [rbp-41h]
  __int64 v35; // [rsp+A0h] [rbp-39h]
  int v36; // [rsp+A8h] [rbp-31h]
  int v37; // [rsp+ACh] [rbp-2Dh]
  int v38; // [rsp+B0h] [rbp-29h]
  int v39; // [rsp+B4h] [rbp-25h]
  int v40; // [rsp+B8h] [rbp-21h]
  __int64 v41; // [rsp+BCh] [rbp-1Dh]
  int v42; // [rsp+C4h] [rbp-15h]
  __int128 v43; // [rsp+C8h] [rbp-11h] BYREF
  __int128 v44; // [rsp+D8h] [rbp-1h] BYREF

  v6 = *(_QWORD *)(a1 + 224);
  v43 = *a4;
  v32 = a3;
  v44 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int128 *, _QWORD))(*(_QWORD *)v6 + 216LL))(
         v6,
         a3,
         0LL,
         &v44,
         0LL);
  if ( v9 >= 0 )
  {
    LODWORD(v43) = v43 - v44;
    DWORD2(v43) -= v44;
  }
  v20 = 0LL;
  v18 = 0LL;
  if ( v9 < 0 )
    return (unsigned int)v9;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(**(_QWORD **)(a1 + 224) + 120LL))(
         *(_QWORD *)(a1 + 224),
         &v20,
         &v18);
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( a2 != 2 )
    return (unsigned int)v9;
  v10 = v18 - 4;
  if ( SHIDWORD(v43) <= (int)v18 - 4 )
    return (unsigned int)v9;
  *a6 = 0;
  v11 = *(_QWORD *)(a1 + 224);
  v21[1] = v10;
  v21[0] = v43;
  if ( (*(int (__fastcall **)(__int64, __int64, _DWORD *, unsigned int *))(*(_QWORD *)v11 + 48LL))(v11, v32, v21, &v19) < 0 )
    return (unsigned int)v9;
  v12 = v19;
  *a5 = v19;
  if ( v12 != *(_DWORD *)(a1 + 256) )
    return (unsigned int)v9;
  v13 = *(_QWORD *)(a1 + 224);
  v33 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v40 = 0;
  v42 = 0;
  v22 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v29 = 0;
  v31 = 0;
  v37 = 1;
  v38 = -1;
  v39 = -1;
  v41 = 1LL;
  v26 = 1;
  v27 = -1;
  v28 = -1;
  v30 = 1LL;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *, __int128 *, _QWORD))(*(_QWORD *)v13 + 32LL))(
    v13,
    v12,
    0LL,
    &v33,
    &v43,
    0LL);
  if ( HIDWORD(v43) != (_DWORD)v18 )
  {
    *a6 = 1;
    v14 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 224) + 64LL))(
            *(_QWORD *)(a1 + 224),
            &v33,
            0LL,
            &v22);
    v9 = v14;
    if ( v14 != 1 )
    {
      if ( v14 )
        goto LABEL_15;
      if ( v25 != 2 )
      {
LABEL_16:
        *a5 = v22;
        return (unsigned int)v9;
      }
    }
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64, unsigned int *))(**(_QWORD **)(a1 + 224) + 64LL))(
          *(_QWORD *)(a1 + 224),
          &v33,
          1LL,
          &v22);
  *a6 = 1;
  v9 = v15;
  if ( v15 == 1 )
  {
    v16 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 224) + 64LL))(
            *(_QWORD *)(a1 + 224),
            &v33,
            0LL,
            &v22);
    *a6 = 0;
    v9 = v16;
  }
LABEL_15:
  if ( v9 >= 0 )
    goto LABEL_16;
  return (unsigned int)v9;
}
