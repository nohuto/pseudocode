/*
 * XREFs of MiOrderTrimList
 * Callers:
 *     MiTrimAllWorkingSets
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiWorkingSetVeryLarge
 */

unsigned __int64 __fastcall MiOrderTrimList(__int64 a1, unsigned int a2)
{
  char ***v4; // r14
  unsigned __int64 v5; // r12
  char **v6; // rbx
  char *v7; // rax
  __int64 i; // rax
  unsigned __int64 v9; // rdi
  unsigned int j; // edx
  __int64 v11; // rax
  int v12; // esi
  unsigned int v13; // edx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  char ***v18; // rdx
  char *v19; // rcx
  char *v20; // rax
  __int64 v21; // rdx
  char v23[64]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp-90h] BYREF
  char ****v25; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v26; // [rsp+80h] [rbp-80h] BYREF
  char ****v27; // [rsp+88h] [rbp-78h]
  _QWORD *v28; // [rsp+90h] [rbp-70h] BYREF
  char ****v29; // [rsp+98h] [rbp-68h]
  _QWORD *v30; // [rsp+A0h] [rbp-60h] BYREF
  char ****v31; // [rsp+A8h] [rbp-58h]
  _QWORD *v32; // [rsp+B0h] [rbp-50h] BYREF
  char ****v33; // [rsp+B8h] [rbp-48h]
  _QWORD *v34; // [rsp+C0h] [rbp-40h] BYREF
  char ****v35; // [rsp+C8h] [rbp-38h]
  _QWORD *v36; // [rsp+D0h] [rbp-30h] BYREF
  char ****v37; // [rsp+D8h] [rbp-28h]
  _QWORD *v38; // [rsp+E0h] [rbp-20h] BYREF
  char ****v39; // [rsp+E8h] [rbp-18h]
  _QWORD *v40; // [rsp+F0h] [rbp-10h] BYREF
  char ****v41; // [rsp+F8h] [rbp-8h]
  _QWORD *v42; // [rsp+100h] [rbp+0h] BYREF
  char ****v43; // [rsp+108h] [rbp+8h]
  _QWORD *v44; // [rsp+110h] [rbp+10h] BYREF
  char ****v45; // [rsp+118h] [rbp+18h]
  _QWORD *v46; // [rsp+120h] [rbp+20h] BYREF
  char ****v47; // [rsp+128h] [rbp+28h]

  memset_0(v23, 0, sizeof(v23));
  v25 = (char ****)&v24;
  v4 = (char ***)(a1 + 18336);
  v5 = 0LL;
  v24 = &v24;
  v27 = (char ****)&v26;
  v26 = &v26;
  v29 = (char ****)&v28;
  v28 = &v28;
  v31 = (char ****)&v30;
  v30 = &v30;
  v33 = (char ****)&v32;
  v32 = &v32;
  v35 = (char ****)&v34;
  v34 = &v34;
  v37 = (char ****)&v36;
  v36 = &v36;
  v39 = (char ****)&v38;
  v38 = &v38;
  v41 = (char ****)&v40;
  v40 = &v40;
  v43 = (char ****)&v42;
  v42 = &v42;
  v45 = (char ****)&v44;
  v44 = &v44;
  v47 = (char ****)&v46;
  v46 = &v46;
  while ( 1 )
  {
    v6 = *v4;
    if ( *v4 == (char **)v4 )
    {
      break;
    }
    if ( v6[1] != (char *)v4 )
    {
      goto LABEL_30;
    }
    v7 = *v6;
    if ( *((char ***)*v6 + 1) != v6 )
    {
      goto LABEL_30;
    }
    *v4 = (char **)v7;
    *((_QWORD *)v7 + 1) = v4;
    for ( i = 0LL; i != 8; ++i )
    {
      ;
    }
    v9 = 0LL;
    for ( j = a2; j < 8; v9 += (unsigned __int64)v6[v11 + 2] )
    {
      v11 = j++;
    }
    v12 = *((_DWORD *)v6 + 36);
    if ( (v12 & 0xF) == 0 )
    {
      v21 = *((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)v6 + 67));
      if ( *(_DWORD *)(v21 + 1316) != -1 && *(char ***)(v21 + 2072) == v6 - 133 )
      {
LABEL_24:
        v13 = 11;
        goto LABEL_25;
      }
    }
    if ( BYTE2(v12) != 2 || MiWorkingSetVeryLarge((__int64)(v6 - 5), 0LL) )
    {
      if ( !v9 || (v12 & 0x20) != 0 && v6[14] <= v6[10] )
      {
        goto LABEL_24;
      }
      if ( v6[14] <= v6[10] )
      {
        v13 = 10;
      }
      else
      {
        v13 = 0;
        if ( v9 < 0x100000 )
        {
          v13 = 1;
          if ( v9 < 0x80000 )
          {
            v13 = 2;
            if ( v9 < 0x40000 )
            {
              v13 = 3;
              if ( v9 < 0x20000 )
              {
                v13 = 4;
                if ( v9 < 0x10000 )
                {
                  v13 = 5;
                  if ( v9 < 0x8000 )
                  {
                    v13 = 6;
                    if ( v9 < 0x4000 )
                    {
                      v13 = 7;
                      if ( v9 < 0x2000 )
                      {
                        v13 = 8;
                        if ( v9 < 0x1000 )
                        {
                          v13 = 9;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v13 = 10;
    }
LABEL_25:
    v14 = 0LL;
    if ( v13 < 0xA )
    {
      v14 = v9;
    }
    v15 = v14 + v5;
    v16 = -1LL;
    if ( v15 >= v5 )
    {
      v16 = v15;
    }
    v5 = v16;
    v17 = 2LL * v13;
    v18 = (char ***)&(&v25)[v17];
    v19 = (char *)&(&v24)[v17];
    v20 = (char *)(&v25)[v17];
    if ( **v18 != v19 )
    {
LABEL_30:
      __fastfail(3u);
    }
    *v6 = v19;
    v6[1] = v20;
    *(_QWORD *)v20 = v6;
    *v18 = v6;
  }
  if ( v24 != &v24 )
  {
    **(_QWORD **)(a1 + 18344) = v24;
    v24[1] = *(_QWORD *)(a1 + 18344);
    *v25 = v4;
    *(_QWORD *)(a1 + 18344) = v25;
  }
  if ( v26 != &v26 )
  {
    **(_QWORD **)(a1 + 18344) = v26;
    v26[1] = *(_QWORD *)(a1 + 18344);
    *v27 = v4;
    *(_QWORD *)(a1 + 18344) = v27;
  }
  if ( v28 != &v28 )
  {
    **(_QWORD **)(a1 + 18344) = v28;
    v28[1] = *(_QWORD *)(a1 + 18344);
    *v29 = v4;
    *(_QWORD *)(a1 + 18344) = v29;
  }
  if ( v30 != &v30 )
  {
    **(_QWORD **)(a1 + 18344) = v30;
    v30[1] = *(_QWORD *)(a1 + 18344);
    *v31 = v4;
    *(_QWORD *)(a1 + 18344) = v31;
  }
  if ( v32 != &v32 )
  {
    **(_QWORD **)(a1 + 18344) = v32;
    v32[1] = *(_QWORD *)(a1 + 18344);
    *v33 = v4;
    *(_QWORD *)(a1 + 18344) = v33;
  }
  if ( v34 != &v34 )
  {
    **(_QWORD **)(a1 + 18344) = v34;
    v34[1] = *(_QWORD *)(a1 + 18344);
    *v35 = v4;
    *(_QWORD *)(a1 + 18344) = v35;
  }
  if ( v36 != &v36 )
  {
    **(_QWORD **)(a1 + 18344) = v36;
    v36[1] = *(_QWORD *)(a1 + 18344);
    *v37 = v4;
    *(_QWORD *)(a1 + 18344) = v37;
  }
  if ( v38 != &v38 )
  {
    **(_QWORD **)(a1 + 18344) = v38;
    v38[1] = *(_QWORD *)(a1 + 18344);
    *v39 = v4;
    *(_QWORD *)(a1 + 18344) = v39;
  }
  if ( v40 != &v40 )
  {
    **(_QWORD **)(a1 + 18344) = v40;
    v40[1] = *(_QWORD *)(a1 + 18344);
    *v41 = v4;
    *(_QWORD *)(a1 + 18344) = v41;
  }
  if ( v42 != &v42 )
  {
    **(_QWORD **)(a1 + 18344) = v42;
    v42[1] = *(_QWORD *)(a1 + 18344);
    *v43 = v4;
    *(_QWORD *)(a1 + 18344) = v43;
  }
  if ( v44 != &v44 )
  {
    **(_QWORD **)(a1 + 18344) = v44;
    v44[1] = *(_QWORD *)(a1 + 18344);
    *v45 = v4;
    *(_QWORD *)(a1 + 18344) = v45;
  }
  if ( v46 != &v46 )
  {
    **(_QWORD **)(a1 + 18344) = v46;
    v46[1] = *(_QWORD *)(a1 + 18344);
    *v47 = v4;
    *(_QWORD *)(a1 + 18344) = v47;
  }
  return v5;
}
