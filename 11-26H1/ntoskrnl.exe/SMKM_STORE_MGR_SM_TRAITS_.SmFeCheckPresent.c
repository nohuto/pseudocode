/*
 * XREFs of ?SmFeCheckPresent@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 * Callers:
 *     ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmArrayGrow
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeCheckPresent(__int64 a1, unsigned int *a2, unsigned int *a3, int *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE *v10; // r11
  unsigned int v11; // ebp
  int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // esi
  int v15; // r15d
  unsigned int v16; // ecx
  __int64 v17; // r9
  int v18; // r8d
  __int64 v19; // rax
  unsigned int v20; // edx
  unsigned int v21; // ecx
  int v22; // r10d
  _BYTE *v23; // rax
  __int64 *v24; // rdx
  __int64 v25; // r8
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  char v28; // al
  __int64 result; // rax
  unsigned int v30; // edx
  unsigned int v31; // r10d
  int v32; // ecx
  __int64 v33; // r9
  int v34; // eax
  bool v35; // zf
  _BYTE *v36; // [rsp+20h] [rbp-108h] BYREF
  _QWORD v37[2]; // [rsp+28h] [rbp-100h] BYREF
  int v38; // [rsp+38h] [rbp-F0h]
  unsigned int v39; // [rsp+3Ch] [rbp-ECh] BYREF
  __int64 v40; // [rsp+40h] [rbp-E8h]
  _BYTE v41[136]; // [rsp+48h] [rbp-E0h] BYREF

  v4 = *a2;
  memset_0(v41, 0, 0x80uLL);
  v9 = *(_QWORD *)(a1 + 288);
  v10 = v41;
  v11 = *a3;
  v37[0] = 0LL;
  v12 = 0;
  v38 = 0;
  v13 = 0;
  v37[1] = 0LL;
  v14 = 1024;
  v40 = 1LL;
  v15 = 0;
  v36 = v41;
  v39 = 8;
  if ( !v9
    || (v16 = *(unsigned __int8 *)(v9 + 2), (unsigned __int8)v16 <= 8u)
    || (v34 = SmArrayGrow(v16, v8, &v39, (const void **)&v36), v10 = v36, v35 = v34 == 0, v12 = v38, !v35) )
  {
    v17 = *(_QWORD *)(a1 + 288);
    if ( v17 )
    {
      while ( 1 )
      {
        v18 = -1;
        v19 = (unsigned __int16)*(_DWORD *)v17;
        if ( HIBYTE(*(_DWORD *)v17) )
        {
          break;
        }
        if ( (unsigned __int16)*(_DWORD *)v17 )
        {
          do
          {
            v30 = (unsigned int)(v19 + v18) >> 1;
            v31 = *(_DWORD *)(v17 + 16LL * v30 + 16);
            if ( v31 >= v4 )
            {
              v32 = v31 != v4;
            }
            else
            {
              v32 = -1;
            }
            if ( v32 > 0 )
            {
              LODWORD(v19) = (unsigned int)(v19 + v18) >> 1;
              v30 = v18;
            }
            v18 = v30;
          }
          while ( v30 + 1 != (_DWORD)v19 );
        }
        *(_QWORD *)v10 = v17;
        *((_QWORD *)v10 + 1) = v17 + 16LL * (unsigned int)v19 + 16;
        v10 += 16;
        if ( (_DWORD)v19 )
        {
          v17 = *(_QWORD *)(16LL * (unsigned int)(v19 - 1) + v17 + 24);
        }
        else
        {
          v17 = *(_QWORD *)(v17 + 8);
        }
      }
      if ( (unsigned __int16)*(_DWORD *)v17 )
      {
        do
        {
          v20 = (unsigned int)(v19 + v18) >> 1;
          v21 = *(_DWORD *)(v17 + 8LL * v20 + 16);
          if ( v21 >= v4 )
          {
            v22 = v21 != v4;
          }
          else
          {
            v22 = -1;
          }
          if ( v22 >= 0 )
          {
            v19 = v20;
            v20 = v18;
          }
          v18 = v20;
        }
        while ( v20 + 1 != (_DWORD)v19 );
      }
      *(_QWORD *)v10 = v17;
      *((_QWORD *)v10 + 1) = v17 + 8 * (v19 + 2);
      v23 = v10;
      v10 = v36;
      v12 = ((v23 - v36) >> 4) + 1;
      v38 = v12;
    }
  }
  if ( v12 == -1 || !v12 )
  {
    v24 = v37;
  }
  else
  {
    v24 = (__int64 *)&v10[16 * (v12 - 1)];
  }
  v25 = *v24;
  v26 = v24[1] - 8;
  while ( v25 )
  {
    v26 += 8LL;
    if ( v26 >= v25 + 8 * ((unsigned __int64)(unsigned __int16)*(_DWORD *)v25 + 2) )
    {
      v33 = *(_QWORD *)(v25 + 8);
      if ( v33 )
      {
        v25 = *(_QWORD *)(v25 + 8);
        v26 = v33 + 16;
      }
      v27 = 0LL;
      if ( v33 )
      {
        v27 = v33 + 16;
      }
    }
    else
    {
      v27 = v26;
    }
    if ( !v27 || v4 < *(_DWORD *)v27 || (*(_BYTE *)(v27 + 7) & 1) != 0 )
    {
      break;
    }
    v28 = *(_BYTE *)(v27 + 6);
    if ( v28 != 3 )
    {
      if ( v28 != 1 || (*(_DWORD *)(a1 + 2120) & 4) == 0 )
      {
        break;
      }
      v15 = 1;
    }
    if ( v13 )
    {
      if ( v14 != *(unsigned __int16 *)(v27 + 4) )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v14 = *(unsigned __int16 *)(v27 + 4);
    }
    if ( ++v13 >= v11 )
    {
      break;
    }
    ++v4;
  }
  if ( v13 )
  {
LABEL_29:
    *a3 = v13;
    result = v14;
    *a4 = v15;
    return result;
  }
  return 1024LL;
}
