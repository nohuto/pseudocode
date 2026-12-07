/*
 * XREFs of ?vFillGRectDIB16Bitfields@@YAXPEAVSURFACE@@PEAU_GRADIENTRECTDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall vFillGRectDIB16Bitfields(struct SURFACE *a1, struct _GRADIENTRECTDATA *a2)
{
  struct _GRADIENTRECTDATA *v2; // rbx
  int v3; // edx
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 v10; // rax
  int v11; // eax
  int v12; // r15d
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r9
  _WORD *v19; // r12
  __int64 v20; // r13
  _WORD *v21; // rbx
  __int64 v22; // r15
  __int64 v23; // r14
  int v24; // r9d
  __int16 v25; // ax
  __int64 v26; // [rsp+20h] [rbp-D8h]
  __int64 v27; // [rsp+28h] [rbp-D0h]
  __int64 v28; // [rsp+30h] [rbp-C8h]
  __int64 v29; // [rsp+38h] [rbp-C0h]
  __int64 v30; // [rsp+40h] [rbp-B8h]
  __int64 v31; // [rsp+48h] [rbp-B0h]
  __int64 v32; // [rsp+50h] [rbp-A8h]
  __int64 v33; // [rsp+58h] [rbp-A0h]
  __int64 v34; // [rsp+60h] [rbp-98h]
  __int64 v35; // [rsp+68h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-80h]
  __int64 v37; // [rsp+80h] [rbp-78h]
  __int64 v38; // [rsp+88h] [rbp-70h]
  __int64 v39; // [rsp+90h] [rbp-68h]
  __int64 v40; // [rsp+98h] [rbp-60h]
  __int64 v41; // [rsp+A0h] [rbp-58h]
  int v42; // [rsp+100h] [rbp+8h]
  int v44; // [rsp+110h] [rbp+18h]
  __int64 v45; // [rsp+118h] [rbp+20h]

  v2 = a2;
  v3 = *((_DWORD *)a2 + 9);
  v4 = *((_QWORD *)v2 + 10);
  v5 = *((_QWORD *)v2 + 11);
  v6 = *((_QWORD *)v2 + 6);
  v7 = *((_QWORD *)v2 + 7);
  v8 = *((_QWORD *)v2 + 8);
  v9 = *((_QWORD *)a1 + 10) + *((_DWORD *)a1 + 22) * v3;
  v31 = *((_QWORD *)v2 + 14);
  v32 = *((_QWORD *)v2 + 15);
  v33 = *((_QWORD *)v2 + 16);
  v37 = *((_QWORD *)v2 + 21);
  v10 = *((int *)v2 + 45);
  v34 = v9;
  v38 = v4;
  v39 = v5;
  v40 = *((_QWORD *)v2 + 12);
  v45 = v6;
  v26 = v7;
  v27 = v8;
  if ( (_DWORD)v10 )
  {
    v6 += v4 * v10;
    v7 += v5 * v10;
    v45 = v6;
    v26 = v7;
    v8 += *((_QWORD *)v2 + 12) * v10;
    v27 = v8;
  }
  v11 = *((_DWORD *)v2 + 37);
  if ( v3 < *((_DWORD *)v2 + 11) + v3 )
  {
    v12 = v11 + v3;
    v41 = *((int *)a1 + 22);
    v44 = v11 + v3;
    v13 = *((unsigned int *)v2 + 11);
    v35 = v13;
    do
    {
      v14 = *((int *)v2 + 44);
      v28 = v6;
      HIDWORD(v15) = HIDWORD(v8);
      v29 = v7;
      v30 = v8;
      HIDWORD(v16) = HIDWORD(v7);
      v36 = 0x140000000LL + 16LL * (v12 & 3) + 3631744;
      HIDWORD(v17) = HIDWORD(v6);
      if ( (_DWORD)v14 )
      {
        v17 = v6 + v31 * v14;
        v16 = v7 + v32 * v14;
        v28 = v17;
        v15 = v8 + v33 * v14;
        v29 = v16;
        v30 = v15;
      }
      v18 = *((int *)v2 + 8);
      v42 = v18 + *((_DWORD *)v2 + 36);
      v19 = (_WORD *)(v9 + 2 * v18);
      if ( v19 < &v19[*((int *)v2 + 10)] )
      {
        v20 = v28;
        v21 = &v19[*((int *)v2 + 10)];
        v22 = v29;
        v23 = v30;
        do
        {
          v24 = *(_DWORD *)(v36 + 4LL * (v42 & 3));
          v25 = XEPALOBJ::ulDispatchGFPEFunction(
                  v37,
                  *(unsigned int *)(*(_QWORD *)v37 + 100LL),
                  8
                * (byte_140376940[(unsigned __int64)(unsigned int)(v24 + (HIDWORD(v17) >> 3)) >> 16] | ((byte_140376940[(unsigned __int64)(unsigned int)(v24 + (HIDWORD(v16) >> 3)) >> 16] | (byte_140376940[(unsigned __int64)(unsigned int)(v24 + (HIDWORD(v15) >> 3)) >> 16] << 8)) << 8)));
          ++v42;
          v16 = v22 + v32;
          *v19 = v25;
          v15 = v23 + v33;
          ++v19;
          v17 = v31 + v20;
          v20 += v31;
          v22 += v32;
          v23 += v33;
        }
        while ( v19 < v21 );
        v2 = a2;
        v6 = v45;
        v7 = v26;
        v8 = v27;
        v9 = v34;
        v12 = v44;
        v13 = v35;
        v4 = v38;
        v5 = v39;
      }
      v8 += v40;
      v9 += v41;
      v6 += v4;
      v7 += v5;
      v45 = v6;
      ++v12;
      v26 = v7;
      --v13;
      v27 = v8;
      v35 = v13;
      v44 = v12;
      v34 = v9;
    }
    while ( v13 );
  }
}
