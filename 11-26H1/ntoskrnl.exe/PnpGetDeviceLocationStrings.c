/*
 * XREFs of PnpGetDeviceLocationStrings
 * Callers:
 *     PiProcessNewDeviceNode
 *     PiQueryRemovableDeviceOverride
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PnpQueryInterface
 */

__int64 __fastcall PnpGetDeviceLocationStrings(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rsi
  _QWORD *v4; // rcx
  __int64 v5; // r12
  _QWORD *v6; // rax
  _QWORD *v7; // r13
  _BYTE *v8; // r14
  _DWORD *v9; // r15
  unsigned int v10; // r13d
  int i; // ebx
  __int64 v12; // rdx
  int Interface; // edi
  int v14; // eax
  unsigned int v15; // r8d
  unsigned int v17; // ebx
  void *v18; // rcx
  PVOID v19; // rax
  int v20; // edx
  _WORD *v21; // r9
  int v22; // r11d
  __int64 v23; // rcx
  _WORD *v24; // r9
  unsigned int v25; // eax
  int v26; // r10d
  __int64 v27; // rax
  size_t v28; // r15
  PVOID v29; // rax
  _WORD *v30; // rax
  int v31; // r12d
  int v32; // esi
  char v33; // dl
  char v34; // r8
  __int64 v35; // rcx
  unsigned int v36; // r15d
  _WORD *v37; // rbx
  unsigned int v38; // eax
  unsigned int v39; // r11d
  unsigned int v40; // esi
  unsigned int v41; // edi
  unsigned int v42; // r14d
  void *v43; // r10
  char v44; // r13
  char v45; // r9
  char v46; // r12
  unsigned int v47; // edx
  _WORD *v48; // rsi
  char v49; // al
  char v50; // dl
  __int64 v51; // r8
  __int64 v52; // rcx
  _WORD *v53; // rcx
  _DWORD *v54; // r8
  __int64 v55; // rax
  int v56; // [rsp+38h] [rbp-59h]
  unsigned int v57; // [rsp+38h] [rbp-59h]
  unsigned int v58; // [rsp+3Ch] [rbp-55h]
  PVOID P; // [rsp+40h] [rbp-51h] BYREF
  int v60; // [rsp+48h] [rbp-49h]
  unsigned int v61; // [rsp+4Ch] [rbp-45h]
  PVOID Pool2; // [rsp+50h] [rbp-41h]
  int v63; // [rsp+58h] [rbp-39h]
  PVOID v64; // [rsp+60h] [rbp-31h]
  PVOID v65; // [rsp+68h] [rbp-29h]
  int v66; // [rsp+70h] [rbp-21h]
  _WORD *v67; // [rsp+78h] [rbp-19h]
  __int128 v68; // [rsp+80h] [rbp-11h] BYREF
  __int128 v69; // [rsp+90h] [rbp-1h]
  __int64 v70; // [rsp+A0h] [rbp+Fh]
  __int64 v71; // [rsp+F8h] [rbp+67h]
  char v72; // [rsp+F8h] [rbp+67h]
  unsigned int v75; // [rsp+110h] [rbp+7Fh]

  v71 = a1;
  v3 = a1;
  P = 0LL;
  v70 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v4 = IopRootDeviceNode;
  *a2 = 0LL;
  *a3 = 0;
  if ( (_QWORD *)v3 == v4 )
  {
    return 3221225486LL;
  }
  LODWORD(v5) = 0;
  v6 = (_QWORD *)v3;
  do
  {
    v6 = (_QWORD *)v6[2];
    v5 = (unsigned int)(v5 + 1);
  }
  while ( v6 != v4 );
  v63 = v5;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v5, 'uspP');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v64 = 0LL;
  v8 = 0LL;
  v65 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v5, 'uspP');
  v9 = v65;
  if ( !v65 )
  {
    Interface = -1073741670;
    goto LABEL_19;
  }
  LOBYTE(v60) = 0;
  v75 = 1;
  v10 = 0;
  v56 = -1;
  for ( i = 0; ; ++i )
  {
    if ( (PVOID)v3 == IopRootDeviceNode )
    {
      goto LABEL_29;
    }
    Interface = PnpQueryInterface(
                  *(_QWORD **)(v3 + 32),
                  (ULONG_PTR)&GUID_PNP_LOCATION_INTERFACE,
                  1u,
                  0x28u,
                  0LL,
                  (USHORT *)&v68);
    if ( Interface < 0 )
    {
      v8 = 0LL;
      goto LABEL_18;
    }
    if ( !v70 )
    {
      Interface = -1073741823;
      goto LABEL_44;
    }
    P = 0LL;
    v14 = guard_dispatch_icall_no_overrides(*((__int64 *)&v68 + 1), &P);
    v15 = 0;
    Interface = v14;
    if ( v14 >= 0 )
    {
      if ( !P )
      {
        Interface = -1073741637;
        goto LABEL_14;
      }
      v20 = 0;
      v9[v10] = 0;
      v21 = P;
      if ( *(_WORD *)P )
      {
        v22 = 0;
        do
        {
          v9[v10] = ++v20;
          v23 = -1LL;
          do
          {
            ++v23;
          }
          while ( v21[v23] );
          v24 = &v21[v23];
          v25 = v23;
          v26 = v23 + v22;
          if ( (unsigned int)v23 <= v15 )
          {
            v25 = v15;
          }
          v22 = v26 + 1;
          v21 = v24 + 1;
          v15 = v25;
        }
        while ( *v21 );
        v27 = (unsigned int)(v26 + 2);
      }
      else
      {
        v27 = 1LL;
      }
      v28 = 2 * v27;
      i += v15;
      v75 *= v20;
      v29 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * v27, 'uspP');
      *((_QWORD *)Pool2 + v10) = v29;
      if ( !v29 )
      {
        Interface = -1073741670;
LABEL_43:
        ExFreePoolWithTag(P, 0);
        v9 = v65;
        P = 0LL;
        goto LABEL_44;
      }
      memmove(v29, P, v28);
      v30 = (_WORD *)*((_QWORD *)Pool2 + v10);
      if ( !*v30 )
      {
LABEL_62:
        ++v10;
        goto LABEL_43;
      }
      v31 = v56;
      LOBYTE(v32) = v60;
LABEL_52:
      v33 = 0;
      v34 = 0;
      while ( 1 )
      {
        if ( *v30 == 33 )
        {
          v33 = 1;
        }
        else
        {
          if ( *v30 != 64 )
          {
            v32 = (unsigned __int8)v32;
            if ( v34 )
            {
              v32 = 1;
            }
            if ( v33 && v31 == -1 )
            {
              v31 = v10;
            }
            v35 = -1LL;
            do
            {
              ++v35;
            }
            while ( v30[v35] );
            v30 += v35 + 1;
            if ( !*v30 )
            {
              v60 = v32;
              v3 = v71;
              v56 = v31;
              LODWORD(v5) = v63;
              goto LABEL_62;
            }
            goto LABEL_52;
          }
          v34 = 1;
        }
        ++v30;
      }
    }
LABEL_14:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
LABEL_44:
    if ( *((_QWORD *)&v69 + 1) )
    {
      guard_dispatch_icall_no_overrides(*((__int64 *)&v68 + 1), v12, 0LL);
    }
    if ( Interface < 0 )
    {
      v8 = v64;
      goto LABEL_18;
    }
    if ( Interface == 288 || v10 == (_DWORD)v5 )
    {
      break;
    }
    v3 = *(_QWORD *)(v3 + 16);
    v71 = v3;
  }
  ++i;
LABEL_29:
  v19 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v75 * i + 1), 'uspP');
  v64 = v19;
  v8 = v19;
  if ( !v19 )
  {
    Interface = -1073741670;
    goto LABEL_18;
  }
  v36 = -1;
  v66 = 0;
  v37 = v19;
  v61 = 0;
  v38 = v75;
  v39 = v10 - 1;
  v58 = v10 - 1;
  Interface = 0;
  v40 = 0;
  if ( !v75 )
  {
    goto LABEL_104;
  }
  v41 = v56;
  while ( 2 )
  {
    v42 = v39;
    v67 = v37;
    v43 = v37;
    v72 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    while ( 2 )
    {
      v57 = v38;
      v47 = v40 / (v38 / *((_DWORD *)v65 + v42)) % *((_DWORD *)v65 + v42);
      v48 = (_WORD *)*((_QWORD *)Pool2 + v42);
      while ( v47 )
      {
        --v47;
        v55 = -1LL;
        do
        {
          ++v55;
        }
        while ( v48[v55] );
        v48 += v55 + 1;
      }
      v49 = 0;
      v50 = 0;
      while ( 2 )
      {
        if ( *v48 == 33 )
        {
          v49 = 1;
LABEL_98:
          ++v48;
          continue;
        }
        break;
      }
      if ( *v48 == 64 )
      {
        v50 = 1;
        goto LABEL_98;
      }
      if ( v42 == v39 )
      {
        v46 = v49;
        if ( v49 )
        {
          v45 = v49;
          v72 = v49;
          v36 = v42;
          goto LABEL_94;
        }
        v44 = 0;
        v36 = -1;
LABEL_81:
        v72 = 0;
        goto LABEL_82;
      }
      if ( !v49 )
      {
        goto LABEL_81;
      }
LABEL_94:
      if ( (_BYTE)v60 || v46 )
      {
        v44 = 1;
        v36 = v42;
        if ( !v45 )
        {
          v46 = 0;
        }
LABEL_82:
        if ( v50 )
        {
          v36 = -1;
          v67 = v37;
          v72 = v49;
          v43 = v37;
          v44 = v49;
          if ( v49 )
          {
            v36 = v42;
          }
          v46 = v49;
        }
        v51 = -1LL;
        do
        {
          ++v51;
        }
        while ( v48[v51] );
        memmove(v43, v48, 2 * v51);
        v52 = -1LL;
        do
        {
          ++v52;
        }
        while ( v48[v52] );
        v53 = &v67[v52];
        if ( v42 )
        {
          v54 = v65;
          v43 = v53 + 1;
          v45 = v72;
          v40 = v61;
          v39 = v58;
          *v53 = 35;
          v67 = v53 + 1;
          v38 = v57 / v54[v42--];
          continue;
        }
        if ( !v44 || v46 && v36 <= v41 )
        {
          *v53 = 0;
          v37 = v53 + 1;
        }
        v39 = v58;
      }
      break;
    }
    v38 = v75;
    v40 = v61 + 1;
    v61 = v40;
    if ( v40 < v75 )
    {
      continue;
    }
    break;
  }
  Interface = v66;
  LODWORD(v5) = v63;
  v8 = v64;
LABEL_104:
  *v37 = 0;
  *a2 = v8;
  *a3 = ((char *)v37 - v8 + 2) >> 1;
LABEL_18:
  v7 = Pool2;
LABEL_19:
  v17 = 0;
  if ( (_DWORD)v5 )
  {
    do
    {
      v18 = (void *)v7[v17];
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      ++v17;
    }
    while ( v17 < (unsigned int)v5 );
    v8 = v64;
  }
  ExFreePoolWithTag(v7, 0);
  if ( v65 )
  {
    ExFreePoolWithTag(v65, 0);
  }
  if ( Interface < 0 )
  {
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
  }
  return (unsigned int)Interface;
}
