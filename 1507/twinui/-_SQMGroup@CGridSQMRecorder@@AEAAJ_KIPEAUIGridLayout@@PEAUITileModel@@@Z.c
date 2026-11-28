/*
 * XREFs of ?_SQMGroup@CGridSQMRecorder@@AEAAJ_KIPEAUIGridLayout@@PEAUITileModel@@@Z @ 0x180585198
 * Callers:
 *     ??$Adapt@V_lambda_f2d54902cd6e4c6674690fbf5433378e_@@@?$CCLambdaAdapter@P6A_N_K_J@Z$01@@SA_N_K_J@Z @ 0x180583FC0 (--$Adapt@V_lambda_f2d54902cd6e4c6674690fbf5433378e_@@@-$CCLambdaAdapter@P6A_N_K_J@Z$01@@SA_N_K_J.c)
 * Callees:
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$Enumerate@I_NV_lambda_2bb592033f687543f5f3be32d4a33d6d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_2bb592033f687543f5f3be32d4a33d6d_@@@Z @ 0x180584008 (--$Enumerate@I_NV_lambda_2bb592033f687543f5f3be32d4a33d6d_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 */

__int64 __fastcall CGridSQMRecorder::_SQMGroup(
        CGridSQMRecorder *this,
        __int64 a2,
        int a3,
        struct IGridLayout *a4,
        struct ITileModel *a5)
{
  bool v9; // si
  bool v10; // bl
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  struct IGridLayout *v15; // [rsp+48h] [rbp-B8h] BYREF
  struct ITileModel *v16; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h]
  __int128 v19; // [rsp+70h] [rbp-90h]
  __int128 v20; // [rsp+80h] [rbp-80h]
  _OWORD v21[3]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v22; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-28h]
  unsigned int v25; // [rsp+E0h] [rbp-20h]
  _BYTE v26[4]; // [rsp+E8h] [rbp-18h] BYREF
  int v27; // [rsp+ECh] [rbp-14h]
  int v28; // [rsp+F0h] [rbp-10h]
  int v29; // [rsp+F4h] [rbp-Ch]
  int v30; // [rsp+F8h] [rbp-8h]
  int v31; // [rsp+FCh] [rbp-4h]
  int v32; // [rsp+100h] [rbp+0h]
  int v33; // [rsp+104h] [rbp+4h]
  int v34; // [rsp+108h] [rbp+8h]
  int v35; // [rsp+10Ch] [rbp+Ch]
  int v36; // [rsp+110h] [rbp+10h]
  int v37; // [rsp+114h] [rbp+14h]
  int v38; // [rsp+118h] [rbp+18h]
  int v39; // [rsp+11Ch] [rbp+1Ch]
  int v40; // [rsp+120h] [rbp+20h]
  _DWORD v41[88]; // [rsp+130h] [rbp+30h] BYREF

  v15 = a4;
  v16 = a5;
  memset_0(v26, 0, 0x3CuLL);
  v23 = 0LL;
  v9 = 0;
  v24 = 0LL;
  v25 = 0;
  v12 = (*(__int64 (__fastcall **)(struct IGridLayout *, __int64, _QWORD, unsigned int *))(*(_QWORD *)a4 + 56LL))(
          a4,
          a2,
          0LL,
          &v14);
  if ( v12 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(struct ITileModel *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v16 + 144LL))(
           v16,
           a2,
           v14,
           &pv) >= 0 )
      v9 = *(_WORD *)pv != 0;
    CoTaskMemFree(pv);
  }
  v22 = 0LL;
  v12 = (*(__int64 (__fastcall **)(struct IGridLayout *, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v15 + 216LL))(
          v15,
          a2,
          0LL,
          0LL,
          &v22);
  if ( v12 >= 0 )
  {
    v17[0] = v22;
    v17[1] = DWORD2(v22);
    pv = 0LL;
    v12 = (*(__int64 (__fastcall **)(struct IGridLayout *, _DWORD *, LPVOID *, _QWORD))(*(_QWORD *)v15 + 144LL))(
            v15,
            v17,
            &pv,
            0LL);
    if ( v12 >= 0 )
    {
      *(_QWORD *)&v18 = &v12;
      *((_QWORD *)&v18 + 1) = &v16;
      *((_QWORD *)&v19 + 1) = v26;
      *(_QWORD *)&v20 = &v15;
      *((_QWORD *)&v20 + 1) = &v23;
      *(_QWORD *)&v19 = this;
      if ( pv )
      {
        v21[0] = v18;
        v21[1] = v19;
        v21[2] = v20;
        SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_2bb592033f687543f5f3be32d4a33d6d_>(
          (__int64)pv,
          (__int64)v21);
      }
    }
    CSet<unsigned int>::~CSet<unsigned int>(&pv);
  }
  v10 = !*((_DWORD *)this + 136) && !*((_DWORD *)this + 135);
  memset_0(v41, 0, sizeof(v41));
  v41[0] = 16;
  v41[2] = a3;
  v41[4] = 16;
  v41[1] = 1;
  v41[6] = v40 + v39;
  v41[10] = v27;
  v41[14] = v28;
  v41[18] = v29;
  v41[22] = v30;
  v41[26] = v31;
  v41[30] = v32;
  v41[5] = 1;
  v41[34] = v9;
  v41[8] = 16;
  v41[9] = 1;
  v41[38] = !v10;
  v41[42] = v36;
  v41[46] = v33;
  v41[50] = v37;
  v41[54] = v34;
  v41[58] = v38;
  v41[62] = v35;
  v41[66] = HIDWORD(v23);
  v41[12] = 16;
  v41[13] = 1;
  v41[16] = 16;
  v41[17] = 1;
  v41[20] = 16;
  v41[21] = 1;
  v41[24] = 16;
  v41[25] = 1;
  v41[28] = 16;
  v41[29] = 1;
  v41[32] = 16;
  v41[33] = 1;
  v41[36] = 16;
  v41[37] = 1;
  v41[40] = 16;
  v41[41] = 1;
  v41[44] = 16;
  v41[45] = 1;
  v41[48] = 16;
  v41[49] = 1;
  v41[52] = 16;
  v41[53] = 1;
  v41[56] = 16;
  v41[57] = 1;
  v41[60] = 16;
  v41[61] = 1;
  v41[64] = 16;
  v41[65] = 1;
  v41[68] = 16;
  v41[70] = (unsigned int)v24 >> 1;
  v41[74] = HIDWORD(v24) / 3;
  v41[72] = 16;
  v41[76] = 16;
  v41[80] = 16;
  v41[82] = v39;
  v41[84] = 16;
  v41[86] = v40;
  v41[69] = 1;
  v41[73] = 1;
  v41[78] = v25 >> 2;
  v41[77] = 1;
  v41[81] = 1;
  v41[85] = 1;
  WinSqmAddToStreamEx(0LL, 8424LL, 22LL, v41, 0);
  return (unsigned int)v12;
}
