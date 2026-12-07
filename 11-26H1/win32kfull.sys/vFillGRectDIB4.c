/*
 * XREFs of ?vFillGRectDIB4@@YAXPEAVSURFACE@@PEAU_GRADIENTRECTDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?XLATEOBJ_pGetXlate555@@YAPEAEPEAU_XLATEOBJ@@@Z
 */

void __fastcall vFillGRectDIB4(struct SURFACE *a1, struct _GRADIENTRECTDATA *a2)
{
  struct _GRADIENTRECTDATA *v2; // rdi
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  int v5; // r14d
  struct Gre::Base::SESSION_GLOBALS *v6; // rdx
  __int64 v7; // r15
  __int64 v8; // rcx
  int v9; // r13d
  int v10; // eax
  __int64 v11; // r12
  __int64 v12; // rbx
  _BYTE *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r11
  __int64 v17; // rsi
  __int64 v18; // rbp
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r13
  __int64 v25; // r10
  int v26; // r15d
  __int64 v27; // rsi
  __int64 v28; // r14
  char v29; // al
  __int64 v30; // rdi
  __int64 v31; // rbp
  char *v32; // r11
  _BYTE *v33; // r12
  int v34; // edx
  char v35; // cl
  char v36; // al
  char v37; // al
  __int64 v38; // [rsp+20h] [rbp-D8h]
  int v39; // [rsp+20h] [rbp-D8h]
  int v40; // [rsp+28h] [rbp-D0h]
  char v41; // [rsp+2Ch] [rbp-CCh]
  __int64 v42; // [rsp+30h] [rbp-C8h]
  __int64 v43; // [rsp+38h] [rbp-C0h]
  __int64 v44; // [rsp+40h] [rbp-B8h]
  char *v45; // [rsp+48h] [rbp-B0h]
  _BYTE *v46; // [rsp+48h] [rbp-B0h]
  __int64 v47; // [rsp+50h] [rbp-A8h]
  __int64 v48; // [rsp+58h] [rbp-A0h]
  __int64 v49; // [rsp+60h] [rbp-98h]
  __int64 v50; // [rsp+68h] [rbp-90h]
  __int64 v51; // [rsp+70h] [rbp-88h]
  __int64 v52; // [rsp+78h] [rbp-80h]
  __int64 v53; // [rsp+80h] [rbp-78h]
  __int64 v54; // [rsp+88h] [rbp-70h]
  __int64 v55; // [rsp+90h] [rbp-68h]
  unsigned __int8 *Xlate555; // [rsp+A0h] [rbp-58h]
  __int64 v57; // [rsp+A8h] [rbp-50h]
  int v58; // [rsp+100h] [rbp+8h]
  int v60; // [rsp+110h] [rbp+18h]
  int v61; // [rsp+118h] [rbp+20h]

  v2 = a2;
  v4 = Gre::Base::Globals(a1);
  v5 = *((_DWORD *)v2 + 9);
  v6 = v4;
  v7 = *((int *)a1 + 22);
  v8 = *((_QWORD *)v2 + 20);
  v48 = *((_QWORD *)v2 + 14);
  v9 = v5 + *((_DWORD *)v2 + 11);
  v49 = *((_QWORD *)v2 + 15);
  v50 = *((_QWORD *)v2 + 16);
  v53 = *((_QWORD *)v2 + 10);
  v54 = *((_QWORD *)v2 + 11);
  v55 = *((_QWORD *)v2 + 12);
  v10 = *(_DWORD *)(v8 + 76);
  v11 = *((_QWORD *)a1 + 10) + (int)v7 * v5;
  v58 = v5;
  v40 = v9;
  v52 = v11;
  if ( (v10 & 0x800) != 0 )
  {
    v12 = *(_QWORD *)(v8 + 56);
    if ( v12 == *((_QWORD *)v6 + 484) )
    {
      v13 = &unk_140375E44;
    }
    else
    {
      if ( (v10 & 0x1000) != 0 )
      {
        v14 = *(_QWORD *)(v12 + 80);
      }
      else
      {
        v14 = *(_QWORD *)(v12 + 72);
      }
      v13 = (_BYTE *)(v14 + 4);
    }
  }
  else
  {
    v13 = &unk_14036C0E0;
  }
  Xlate555 = XLATEOBJ_pGetXlate555((struct _XLATEOBJ *)v8);
  if ( Xlate555 )
  {
    v15 = *((int *)v2 + 45);
    v16 = *((_QWORD *)v2 + 6);
    v17 = *((_QWORD *)v2 + 7);
    v18 = *((_QWORD *)v2 + 8);
    v42 = v16;
    v43 = v17;
    v44 = v18;
    if ( (_DWORD)v15 )
    {
      v17 += v54 * v15;
      v16 += v53 * v15;
      v42 = v16;
      v43 = v17;
      v18 += v55 * v15;
      v44 = v18;
    }
    v19 = *((_DWORD *)v2 + 37);
    v41 = v19;
    v61 = *((_DWORD *)v2 + 36);
    if ( v5 < v9 )
    {
      v57 = v7;
      do
      {
        v20 = *((int *)v2 + 44);
        v47 = v17;
        v38 = v18;
        v45 = (char *)&unk_1403764C0 + 16 * (((_BYTE)v19 + (_BYTE)v5) & 0xFu);
        BYTE6(v21) = BYTE6(v16);
        BYTE6(v22) = BYTE6(v17);
        BYTE6(v23) = BYTE6(v18);
        v24 = v16;
        v25 = v17;
        if ( (_DWORD)v20 )
        {
          v21 = v16 + v48 * v20;
          v24 = v21;
          v22 = v17 + v49 * v20;
          v25 = v22;
          v47 = v22;
          v23 = v50 * v20 + v18;
          v38 = v23;
        }
        v26 = *((_DWORD *)v2 + 8);
        v60 = v26 + *((_DWORD *)v2 + 10);
        if ( v26 < v60 )
        {
          v27 = v24;
          v28 = v38;
          v29 = v26 + v61;
          v30 = v47;
          v31 = v25;
          v32 = v45;
          v33 = (_BYTE *)(v11 + v26 / 2);
          v39 = v26 + v61;
          v51 = v28;
          do
          {
            v34 = (unsigned __int8)v32[v29 & 0xF];
            v46 = v33;
            v35 = v13[Xlate555[((unsigned __int64)byte_1403765C0[v34 + BYTE6(v23)] >> 3) | (4
                                                                                          * (byte_1403765C0[v34 + BYTE6(v22)] & 0xF8 | (32LL * (byte_1403765C0[v34 + BYTE6(v21)] & 0xF8))))]];
            v36 = *v33;
            if ( (v26 & 1) != 0 )
            {
              ++v33;
              v37 = v36 & 0xF0;
            }
            else
            {
              v28 = v51;
              v37 = v36 & 0xF;
              v35 *= 16;
              v24 = v27;
              v30 = v31;
            }
            v22 = v30 + v49;
            ++v26;
            v23 = v28 + v50;
            v30 = v22;
            v31 = v22;
            v51 = v28 + v50;
            *v46 = v35 | v37;
            v28 += v50;
            v29 = v39 + 1;
            v21 = v24 + v48;
            ++v39;
            v24 = v21;
            v27 = v21;
          }
          while ( v26 < v60 );
          v2 = a2;
          v16 = v42;
          v17 = v43;
          v18 = v44;
          v5 = v58;
          v11 = v52;
        }
        v11 += v57;
        ++v5;
        v16 += v53;
        v17 += v54;
        v18 += v55;
        LOBYTE(v19) = v41;
        v52 = v11;
        v42 = v16;
        v43 = v17;
        v44 = v18;
        v58 = v5;
      }
      while ( v5 < v40 );
    }
  }
}
