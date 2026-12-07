/*
 * XREFs of ?DxgkDDisplayEnumCoreTranslate@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 * Callers:
 *     DxgkDDisplayEnumInternalLegacy
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_DDISPLAY_ENUM_ADAPTER2@@$00@@QEAAPEAU_D3DKMT_DDISPLAY_ENUM_ADAPTER2@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_DDISPLAY_ENUM_TARGET2@@$00@@QEAAPEAU_D3DKMT_DDISPLAY_ENUM_TARGET2@@I@Z
 *     ?DxgkDDisplayEnumCore@@YAJPEAU_D3DKMT_DDISPLAY_ENUM2@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DxgkDDisplayEnumCoreTranslate(struct _D3DKMT_DDISPLAY_ENUM *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // ecx
  unsigned int v4; // edx
  char *v5; // rax
  PVOID v6; // rcx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // edx
  unsigned int v12; // edi
  __int64 v13; // rcx
  _OWORD *v14; // r8
  char *v15; // rax
  __int128 v16; // xmm1
  unsigned int v17; // r9d
  _OWORD *v18; // r8
  __int64 v19; // rax
  _OWORD *v20; // rcx
  __int128 v21; // xmm1
  int v22; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v23; // [rsp+24h] [rbp-DCh]
  unsigned int v24; // [rsp+28h] [rbp-D8h]
  int v25; // [rsp+2Ch] [rbp-D4h]
  char *v26; // [rsp+30h] [rbp-D0h]
  unsigned int v27; // [rsp+38h] [rbp-C8h]
  unsigned int v28; // [rsp+3Ch] [rbp-C4h]
  int v29; // [rsp+40h] [rbp-C0h]
  _BYTE v30[12]; // [rsp+44h] [rbp-BCh] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[572]; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+294h] [rbp+194h]
  PVOID v34; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v35; // [rsp+2A8h] [rbp+1A8h] BYREF
  int v36; // [rsp+6F0h] [rbp+5F0h]

  v1 = *(_DWORD *)a1;
  v3 = *((_DWORD *)a1 + 1);
  v23 = v1;
  v24 = 0;
  v4 = *((_DWORD *)a1 + 5);
  v27 = *((_DWORD *)a1 + 4);
  v5 = 0LL;
  v26 = 0LL;
  memset(v30, 0, sizeof(v30));
  v22 = 1;
  v24 = v3;
  v25 = 572;
  v28 = v4;
  v29 = 1096;
  P = 0LL;
  v33 = 0;
  if ( v3 )
  {
    PagedPoolZeroedArray<_D3DKMT_DDISPLAY_ENUM_ADAPTER2,1>::AllocateElements(&P, v3);
    v5 = (char *)P;
    if ( !P )
    {
      return 3221225495LL;
    }
    v4 = v28;
  }
  v6 = 0LL;
  v34 = 0LL;
  v36 = 0;
  if ( v4 )
  {
    PagedPoolZeroedArray<_D3DKMT_DDISPLAY_ENUM_TARGET2,1>::AllocateElements(&v34, v4);
    v6 = v34;
    if ( !v34 )
    {
      v34 = 0LL;
      v36 = 0;
      if ( P != v32 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
      return 3221225495LL;
    }
    v5 = (char *)P;
  }
  *(_QWORD *)&v30[4] = v6;
  v26 = v5;
  v8 = DxgkDDisplayEnumCore((struct _D3DKMT_DDISPLAY_ENUM2 *)&v22);
  v9 = v23;
  v10 = 0;
  v11 = v27;
  v12 = v8;
  *(_DWORD *)a1 = v23;
  *((_DWORD *)a1 + 4) = v11;
  if ( v9 )
  {
    do
    {
      if ( v10 >= *((_DWORD *)a1 + 1) )
      {
        break;
      }
      v13 = 4LL;
      v14 = (_OWORD *)(*((_QWORD *)a1 + 1) + 568LL * v10);
      v15 = &v26[572 * v10 + 4];
      do
      {
        *v14 = *(_OWORD *)v15;
        v14[1] = *((_OWORD *)v15 + 1);
        v14[2] = *((_OWORD *)v15 + 2);
        v14[3] = *((_OWORD *)v15 + 3);
        v14[4] = *((_OWORD *)v15 + 4);
        v14[5] = *((_OWORD *)v15 + 5);
        v14[6] = *((_OWORD *)v15 + 6);
        v16 = *((_OWORD *)v15 + 7);
        v15 += 128;
        v14[7] = v16;
        v14 += 8;
        --v13;
      }
      while ( v13 );
      ++v10;
      *v14 = *(_OWORD *)v15;
      v14[1] = *((_OWORD *)v15 + 1);
      v14[2] = *((_OWORD *)v15 + 2);
      *((_QWORD *)v14 + 6) = *((_QWORD *)v15 + 6);
    }
    while ( v10 < v23 );
    v11 = v27;
  }
  v17 = 0;
  if ( v11 )
  {
    do
    {
      if ( v17 >= *((_DWORD *)a1 + 5) )
      {
        break;
      }
      v18 = (_OWORD *)(*((_QWORD *)a1 + 3) + 1088LL * v17);
      v19 = 8LL;
      v20 = (_OWORD *)(1096LL * v17 + *(_QWORD *)&v30[4] + 4LL);
      do
      {
        *v18 = *v20;
        v18[1] = v20[1];
        v18[2] = v20[2];
        v18[3] = v20[3];
        v18[4] = v20[4];
        v18[5] = v20[5];
        v18[6] = v20[6];
        v21 = v20[7];
        v20 += 8;
        v18[7] = v21;
        v18 += 8;
        --v19;
      }
      while ( v19 );
      ++v17;
      *v18 = *v20;
      v18[1] = v20[1];
      v18[2] = v20[2];
      v18[3] = v20[3];
    }
    while ( v17 < v27 );
  }
  if ( v34 != &v35 && v34 )
  {
    ExFreePoolWithTag(v34, 0);
  }
  v34 = 0LL;
  v36 = 0;
  if ( P != v32 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v12;
}
