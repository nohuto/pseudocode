/*
 * XREFs of WheapWmiExecuteErrorSourceMethod
 * Callers:
 *     WheapWmiExecuteMethod
 * Callees:
 *     __security_check_cookie
 *     WheapGetErrorSource
 */

__int64 __fastcall WheapWmiExecuteErrorSourceMethod(
        int a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // edi
  unsigned int v11; // r11d
  __int64 *ErrorSource; // rax
  unsigned int v13; // eax
  __int64 *v14; // rax
  _OWORD *v15; // rax
  _OWORD *v16; // rcx
  __int64 v17; // rdx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int64 *v29; // rax
  __int64 v30; // rdx
  _OWORD *v31; // rbx
  _OWORD *v32; // rax
  __int128 v33; // xmm1
  __int64 *v34; // r9
  unsigned int *v35; // rbx
  unsigned int v36; // esi
  unsigned int i; // r10d
  unsigned int *v38; // rax
  _OWORD *v39; // rcx
  __int64 v40; // rbp
  __int128 v41; // xmm1
  _BYTE v43[976]; // [rsp+20h] [rbp-428h] BYREF

  v6 = a1 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 1 )
          {
            v10 = 0;
            v11 = -1073741161;
            goto LABEL_45;
          }
          if ( a4 >= 4 )
          {
            v10 = 4;
            if ( a2 >= 4 )
            {
              ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, *a3);
              v11 = 0;
              if ( ErrorSource )
              {
                if ( *((_DWORD *)ErrorSource + 27) != 1 )
                {
                  v13 = PshedDisableErrorSource((__int64)(ErrorSource + 12));
LABEL_17:
                  v11 = v13;
                  goto LABEL_18;
                }
                goto LABEL_18;
              }
              goto LABEL_36;
            }
            goto LABEL_38;
          }
        }
        else if ( a4 >= 4 )
        {
          v10 = 4;
          if ( a2 >= 4 )
          {
            v14 = WheapGetErrorSource((__int64)&WheapErrorSourceTable, *a3);
            v11 = 0;
            if ( v14 )
            {
              if ( *((_DWORD *)v14 + 27) != 2 )
              {
                v13 = PshedEnableErrorSource((__int64)(v14 + 12));
                goto LABEL_17;
              }
LABEL_18:
              *a3 = v11;
              goto LABEL_45;
            }
LABEL_36:
            v11 = -1073741275;
            goto LABEL_45;
          }
LABEL_38:
          v11 = -1073741789;
          goto LABEL_45;
        }
        goto LABEL_20;
      }
      if ( a4 < 0x3D0 )
      {
        goto LABEL_20;
      }
      v10 = 4;
      if ( a2 < 4 )
      {
        goto LABEL_38;
      }
      if ( *a3 != 972 )
      {
LABEL_20:
        v10 = 0;
        goto LABEL_28;
      }
      v15 = a3 + 1;
      v16 = v43;
      v17 = 7LL;
      do
      {
        v18 = v15[1];
        *v16 = *v15;
        v19 = v15[2];
        v16[1] = v18;
        v20 = v15[3];
        v16[2] = v19;
        v21 = v15[4];
        v16[3] = v20;
        v22 = v15[5];
        v16[4] = v21;
        v23 = v15[6];
        v16[5] = v22;
        v24 = v15[7];
        v15 += 8;
        v16[6] = v23;
        v16[7] = v24;
        v16 += 8;
        --v17;
      }
      while ( v17 );
      v25 = v15[1];
      *v16 = *v15;
      v26 = v15[2];
      v16[1] = v25;
      v27 = v15[3];
      v16[2] = v26;
      v28 = *(_OWORD *)((char *)v15 + 60);
      v16[3] = v27;
      *(_OWORD *)((char *)v16 + 60) = v28;
      v11 = PshedSetErrorSourceInfo((__int64)v43);
      *a3 = v11;
    }
    else
    {
      v10 = 0;
      if ( !dword_140EEF4AC )
      {
        goto LABEL_36;
      }
      if ( a4 < 4 )
      {
LABEL_28:
        v11 = -1073741811;
        goto LABEL_45;
      }
      v10 = 980;
      if ( a2 < 0x3D4 )
      {
        goto LABEL_38;
      }
      v29 = WheapGetErrorSource((__int64)&WheapErrorSourceTable, *a3);
      if ( !v29 )
      {
        goto LABEL_36;
      }
      *a3 = v11;
      v30 = 7LL;
      a3[1] = 972;
      v31 = a3 + 2;
      v32 = v29 + 12;
      do
      {
        *v31 = *v32;
        v31[1] = v32[1];
        v31[2] = v32[2];
        v31[3] = v32[3];
        v31[4] = v32[4];
        v31[5] = v32[5];
        v31[6] = v32[6];
        v33 = v32[7];
        v32 += 8;
        v31[7] = v33;
        v31 += 8;
        --v30;
      }
      while ( v30 );
      *v31 = *v32;
      v31[1] = v32[1];
      v31[2] = v32[2];
      v31[3] = v32[3];
      *(_OWORD *)((char *)v31 + 60) = *(_OWORD *)((char *)v32 + 60);
    }
  }
  else
  {
    v11 = 0;
    if ( !dword_140EEF4AC )
    {
      v10 = 0;
      goto LABEL_36;
    }
    v10 = 972 * dword_140EEF4AC + 12;
    if ( v10 > a2 )
    {
      goto LABEL_38;
    }
    *a3 = 0;
    v34 = (__int64 *)qword_140EEF4B8;
    v35 = a3 + 3;
    v36 = 0;
    for ( i = 0; v34 != &qword_140EEF4B8; v34 = (__int64 *)*v34 )
    {
      if ( i >= dword_140EEF4AC )
      {
        break;
      }
      v38 = v35;
      v39 = v34 + 12;
      v40 = 7LL;
      do
      {
        *(_OWORD *)v38 = *v39;
        *((_OWORD *)v38 + 1) = v39[1];
        *((_OWORD *)v38 + 2) = v39[2];
        *((_OWORD *)v38 + 3) = v39[3];
        *((_OWORD *)v38 + 4) = v39[4];
        *((_OWORD *)v38 + 5) = v39[5];
        *((_OWORD *)v38 + 6) = v39[6];
        v41 = v39[7];
        v39 += 8;
        *((_OWORD *)v38 + 7) = v41;
        v38 += 32;
        --v40;
      }
      while ( v40 );
      v35 += 243;
      v36 += 972;
      ++i;
      *(_OWORD *)v38 = *v39;
      *((_OWORD *)v38 + 1) = v39[1];
      *((_OWORD *)v38 + 2) = v39[2];
      *((_OWORD *)v38 + 3) = v39[3];
      *(_OWORD *)(v38 + 15) = *(_OWORD *)((char *)v39 + 60);
    }
    a3[1] = i;
    a3[2] = v36;
  }
LABEL_45:
  *a5 = v10;
  return v11;
}
