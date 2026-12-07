/*
 * XREFs of sub_140A22400
 * Callers:
 *     sub_140A22368
 * Callees:
 *     __security_check_cookie
 *     sub_14043AE00
 *     sub_140A225A8
 *     sub_140A225D0
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 */

__int64 __fastcall sub_140A22400(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // esi
  unsigned int v4; // eax
  unsigned int v5; // edx
  void *v6; // rsi
  int v8; // ebx
  ULONG v9; // edx
  int UserDataPagesKernelWritable; // eax
  __int64 v11; // rcx
  unsigned int v12; // r9d
  __int128 v13; // xmm1
  int v14; // eax
  __int128 v15; // xmm0
  __int64 v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  unsigned int v25; // [rsp+28h] [rbp-D8h]
  char v26[8]; // [rsp+40h] [rbp-C0h] BYREF
  char *v27; // [rsp+48h] [rbp-B8h] BYREF
  PMDL Mdl[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall **v29)(int, int, int, int, __int64, int, __int64); // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+78h] [rbp-88h]
  __int128 v32; // [rsp+88h] [rbp-78h]
  __int128 v33; // [rsp+98h] [rbp-68h]
  __int128 v34; // [rsp+A8h] [rbp-58h]
  __int128 v35; // [rsp+B8h] [rbp-48h]
  __int128 v36; // [rsp+C8h] [rbp-38h]
  __int128 v37; // [rsp+D8h] [rbp-28h]
  __int128 v38; // [rsp+E8h] [rbp-18h]
  __int128 v39; // [rsp+F8h] [rbp-8h]

  v2 = a2[1];
  v4 = *a2;
  v5 = a2[2];
  v6 = (void *)(*(_QWORD *)(a1 + 32) + (v2 & 0xFFFFFFF));
  v27 = 0LL;
  Mdl[0] = 0LL;
  v8 = sub_140A225D0(v6, v5 & 0xFFFFFFF, (v4 & 2) == 0);
  if ( v8 >= 0 )
  {
    v9 = a2[2] & 0xFFFFFFF;
    if ( (*a2 & 2) != 0 )
    {
      UserDataPagesKernelWritable = WbMakeUserDataPagesKernelWritable(v6, v9, Mdl, &v27);
    }
    else
    {
      UserDataPagesKernelWritable = WbMakeUserExecutablePagesKernelWritable(v6, v9, Mdl, &v27);
    }
    v8 = UserDataPagesKernelWritable;
    if ( UserDataPagesKernelWritable >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 56);
      v12 = a2[2] & 0xFFFFFFF;
      v29 = &off_140004D10;
      v13 = *(_OWORD *)(v11 + 96);
      v14 = a2[1] & 0xFFFFFFF;
      v30 = *(_OWORD *)(v11 + 80);
      v25 = v14;
      v15 = *(_OWORD *)(v11 + 112);
      v16 = *(_QWORD *)(v11 + 72);
      v31 = v13;
      v26[0] = 0;
      v17 = *(_OWORD *)(v11 + 128);
      v32 = v15;
      v18 = *(_OWORD *)(v11 + 144);
      v33 = v17;
      v19 = *(_OWORD *)(v11 + 160);
      v34 = v18;
      v20 = *(_OWORD *)(v11 + 176);
      v35 = v19;
      v21 = *(_OWORD *)(v11 + 192);
      v36 = v20;
      v22 = *(_OWORD *)(v11 + 208);
      v37 = v21;
      v23 = *(_OWORD *)(v11 + 224);
      v38 = v22;
      v39 = v23;
      sub_14043AE00((__int64)&v29, (char *)v6, v27, v12, v16, v25, v26);
      v8 = 0;
      *a2 = *a2 & 0xFFFFFC03 | (4 * (unsigned __int8)v26[0]);
    }
  }
  sub_140A225A8(Mdl[0]);
  return (unsigned int)v8;
}
