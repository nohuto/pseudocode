/*
 * XREFs of ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bFastFillWrapper@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@@Z
 *     ?bFlatten@EPATHOBJ@@QEAA_NXZ
 *     ?CloseAllFigures@PATH_CORE@@QEAAKXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bConstructGET
 *     GreDeleteFastMutex
 *     memcmp
 *     memset
 *     PALLOCNOZ
 */

void __fastcall RGNMEMOBJ::vCreate(RGNMEMOBJ *this, struct EPATHOBJ *a2, unsigned int a3, struct _RECTL *a4)
{
  RGNOBJ *v7; // r14
  unsigned int v8; // edi
  __int64 v9; // r8
  _DWORD *v10; // rsi
  unsigned int (__fastcall **v11)(const struct REGION_CORE *); // rdi
  int v12; // ebx
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  SIZE_T v15; // rcx
  struct EDGE *v16; // rdi
  int v17; // r12d
  __int64 v18; // rcx
  LONG top; // edx
  LONG bottom; // r8d
  __int64 v21; // rcx
  signed __int64 v22; // rcx
  struct REGION *Region; // rax
  int v24; // r13d
  _QWORD *v25; // rax
  int v26; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  _QWORD *v28; // rdx
  int v29; // r8d
  _QWORD *v30; // rcx
  int v32; // r10d
  __int64 v33; // r9
  bool v34; // sf
  __int64 v35; // r9
  int v36; // ecx
  __int64 *v37; // rdx
  _QWORD *v38; // r8
  int v39; // r9d
  __int64 *v40; // rcx
  __int64 v41; // rcx
  int v42; // r10d
  _QWORD *v43; // rdx
  _QWORD *v44; // r9
  __int64 v45; // rbx
  __int64 *v46; // r8
  int v47; // r11d
  unsigned int v48; // edi
  _QWORD *v49; // rax
  int v50; // ebx
  int v51; // ecx
  _QWORD *v52; // rcx
  _DWORD *v53; // rsi
  __int64 *v54; // rcx
  _DWORD *v55; // rax
  int v56; // edx
  __int64 v57; // rdi
  _DWORD *v58; // rbx
  __int64 v59; // r15
  int v60; // edx
  _DWORD *v61; // rax
  int v62; // edx
  int v63; // edx
  int v64; // edx
  _DWORD *v65; // rcx
  unsigned int sizeScanAlloc; // eax
  unsigned int v67; // ecx
  SIZE_T v68; // rdx
  __int64 v69; // rbx
  int sizeScan; // eax
  struct EDGE *v71; // [rsp+30h] [rbp-D0h]
  char v72; // [rsp+38h] [rbp-C8h]
  _QWORD v73[9]; // [rsp+40h] [rbp-C0h] BYREF
  RGNOBJ *v74; // [rsp+88h] [rbp-78h]
  struct _GRETHREAD *v75; // [rsp+90h] [rbp-70h]
  _QWORD v76[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v77[1280]; // [rsp+E0h] [rbp-20h] BYREF

  v72 = a3;
  v7 = this;
  v74 = this;
  if ( !*((_QWORD *)a2 + 1) )
  {
    return;
  }
  memset(v73, 0, 0x40uLL);
  memset(v76, 0, sizeof(v76));
  *(_QWORD *)v7 = 0LL;
  if ( (*(_BYTE *)a2 & 1) != 0 && !EPATHOBJ::bFlatten(a2) )
  {
    return;
  }
  v8 = PATH_CORE::CloseAllFigures((PATH_CORE *)(*((_QWORD *)a2 + 1) + 24LL)) + *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v8;
  if ( v8 < 2 )
  {
    return;
  }
  if ( qword_1402ACAE8 )
  {
    RGNMEMOBJ::vInitialize(v7, 0x70uLL);
    v10 = *(_DWORD **)v7;
    if ( !*(_QWORD *)v7 )
    {
      return;
    }
    v11 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v12 = (*(__int64 (__fastcall **)(_DWORD *, struct EPATHOBJ *, _QWORD, struct _RECTL *))(*qword_1402ACAE8 + 160LL))(
            v10 + 6,
            a2,
            a3,
            a4);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v11, (const struct REGION_CORE *)(v10 + 6));
    if ( v12 )
    {
      return;
    }
    goto LABEL_7;
  }
  if ( !a4 || (v14 = *((_QWORD *)a2 + 1), a4->top < *(_DWORD *)(v14 + 52)) && a4->bottom > *(_DWORD *)(v14 + 60) )
  {
    if ( (unsigned int)RGNMEMOBJ::bFastFillWrapper(v7, a2) )
    {
      RGNOBJ::vTighten(v7);
      v13 = *(_DWORD **)v7;
      if ( ((*(_DWORD *)(*(_QWORD *)v7 + 52LL) & 0xF8000000) == 0
         || (*(_DWORD *)(*(_QWORD *)v7 + 52LL) & 0xF8000000) == 0xF8000000)
        && ((v13[16] & 0xF8000000) == 0 || (v13[16] & 0xF8000000) == 0xF8000000)
        && ((v13[15] & 0xF8000000) == 0 || (v13[15] & 0xF8000000) == 0xF8000000)
        && ((v13[14] & 0xF8000000) == 0 || (v13[14] & 0xF8000000) == 0xF8000000) )
      {
        return;
      }
LABEL_7:
      RGNOBJ::vDeleteRGNOBJ(v7);
      return;
    }
  }
  if ( v8 < 0x14 )
  {
    v16 = (struct EDGE *)v77;
    v17 = 0;
    v71 = (struct EDGE *)v77;
  }
  else
  {
    if ( v8 + 1 < v8 )
    {
      return;
    }
    v15 = (unsigned __int64)(v8 + 1) << 6;
    if ( v15 > 0xFFFFFFFF )
    {
      return;
    }
    v71 = (struct EDGE *)PALLOCNOZ(v15, 1734632775LL, v9);
    v16 = v71;
    if ( !v71 )
    {
      return;
    }
    v17 = 1;
  }
  v18 = *((_QWORD *)a2 + 1);
  top = *(_DWORD *)(v18 + 52);
  bottom = *(_DWORD *)(v18 + 60);
  if ( bottom < top )
  {
    goto LABEL_98;
  }
  if ( a4 )
  {
    if ( top <= a4->top )
    {
      top = a4->top;
    }
    if ( bottom >= a4->bottom )
    {
      bottom = a4->bottom;
    }
  }
  v21 = bottom - (__int64)top;
  if ( v21 <= 0 )
  {
    v21 = 0LL;
  }
  v22 = 32 * (v21 >> 4) + 432;
  if ( v22 > 0x7FFFFFFF )
  {
    goto LABEL_98;
  }
  Region = RGNMEMOBJ::AllocateRegion(v22);
  *(_QWORD *)v7 = Region;
  if ( !Region )
  {
    goto LABEL_98;
  }
  REGION_CORE::set_sizeScan((struct REGION *)((char *)Region + 24), 0);
  v24 = 0x80000000;
  *(_DWORD *)(*(_QWORD *)v7 + 76LL) = 0;
  *(_DWORD *)(*(_QWORD *)v7 + 72LL) = 0;
  *(_DWORD *)(*(_QWORD *)v7 + 48LL) = 0;
  v25 = (_QWORD *)(*(_QWORD *)v7 + 80LL);
  v25[1] = v25;
  *v25 = v25;
  v26 = bConstructGET((__int64)a2, (__int64)v76, v16, a4);
  if ( !v26 )
  {
    goto LABEL_90;
  }
  CurrentThread = GreGetCurrentThread();
  v75 = CurrentThread;
  v73[0] = v73;
  *(_QWORD *)((char *)&v73[1] + 4) = 0x7FFFFFFFLL;
  while ( 1 )
  {
    if ( !v26 || PsIsThreadTerminating(*((PETHREAD *)CurrentThread - 1)) )
    {
      goto LABEL_89;
    }
    v28 = (_QWORD *)v73[0];
    if ( (_QWORD *)v73[0] != v73 )
    {
      v29 = v73[2];
      v30 = v73;
      do
      {
        if ( (*((_DWORD *)v28 + 2))-- == 1 )
        {
          --v29;
          *v30 = *v28;
        }
        else
        {
          v32 = *((_DWORD *)v28 + 3) + *((_DWORD *)v28 + 12);
          v33 = v28[4];
          v34 = v28[3] + v33 < 0;
          v35 = v28[3] + v33;
          v28[3] = v35;
          *((_DWORD *)v28 + 3) = v32;
          if ( !v34 )
          {
            v36 = *((_DWORD *)v28 + 13);
            v28[3] = v35 - v28[5];
            *((_DWORD *)v28 + 3) = v32 + v36;
          }
          v30 = v28;
        }
        v28 = (_QWORD *)*v30;
      }
      while ( (_QWORD *)*v30 != v73 );
      v7 = v74;
      LODWORD(v73[2]) = v29;
      if ( (_QWORD *)v73[0] != v73 )
      {
        if ( *(_QWORD **)v73[0] != v73 )
        {
          do
          {
            v37 = (__int64 *)v73[0];
            v38 = v73;
            v39 = 0;
            v40 = *(__int64 **)v73[0];
            do
            {
              if ( *((_DWORD *)v40 + 3) < *((_DWORD *)v37 + 3) )
              {
                *v38 = v40;
                v39 = 1;
                *v37 = *v40;
                *v40 = (__int64)v37;
                v37 = v40;
              }
              v38 = v37;
              v37 = (__int64 *)*v37;
              v40 = (__int64 *)*v37;
            }
            while ( (_QWORD *)*v37 != v73 );
          }
          while ( v39 );
        }
LABEL_47:
        v41 = v76[0];
        goto LABEL_48;
      }
    }
    v41 = v76[0];
    v64 = v24;
    if ( (_QWORD *)v76[0] == v76 )
    {
      break;
    }
    v24 = *(_DWORD *)(v76[0] + 16LL);
    if ( v24 != v64 )
    {
      if ( !(unsigned int)RGNMEMOBJ::bAddNullScan(v7, v64, v24) )
      {
        goto LABEL_89;
      }
      goto LABEL_47;
    }
LABEL_48:
    if ( *(_DWORD *)(v41 + 16) == v24 )
    {
      v42 = v73[2];
      v43 = v73;
      v44 = (_QWORD *)v41;
      v45 = v41;
      do
      {
        v46 = (__int64 *)*v43;
        v47 = *(_DWORD *)(v45 + 12);
        if ( v47 > *(_DWORD *)(*v43 + 12LL) )
        {
          do
          {
            v43 = v46;
            v46 = (__int64 *)*v46;
          }
          while ( v47 > *((_DWORD *)v46 + 3) );
        }
        ++v42;
        v76[0] = *(_QWORD *)v41;
        *(_QWORD *)v45 = *v43;
        *v43 = v44;
        v43 = v44;
        v41 = v76[0];
        v44 = (_QWORD *)v76[0];
        v45 = v76[0];
      }
      while ( *(_DWORD *)(v76[0] + 16LL) == v24 );
      LODWORD(v73[2]) = v42;
    }
    v48 = 4 * LODWORD(v73[2]) + 16;
    v49 = qword_1402ACAE8;
    if ( qword_1402ACAE8 )
    {
      v50 = (*(__int64 (__fastcall **)(__int64))(*qword_1402ACAE8 + 184LL))(*(_QWORD *)v7 + 24LL);
      v49 = qword_1402ACAE8;
    }
    else
    {
      v50 = *(_DWORD *)(*(_QWORD *)v7 + 32LL);
    }
    if ( v49 )
    {
      v51 = (*(__int64 (__fastcall **)(__int64))(*v49 + 176LL))(*(_QWORD *)v7 + 24LL);
      v49 = qword_1402ACAE8;
    }
    else
    {
      v51 = *(_DWORD *)(*(_QWORD *)v7 + 40LL);
    }
    if ( v48 <= v50 - v51 )
    {
      goto LABEL_58;
    }
    sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(*(_QWORD *)v7 + 24LL));
    v67 = sizeScanAlloc + v48;
    if ( sizeScanAlloc + v48 >= sizeScanAlloc )
    {
      v68 = v67 + 1120;
      if ( (unsigned int)v68 >= v67 )
      {
        if ( (unsigned int)RGNOBJ::bExpand(v7, v68) )
        {
          v49 = qword_1402ACAE8;
LABEL_58:
          v52 = (_QWORD *)(*(_QWORD *)v7 + 24LL);
          if ( v49 )
          {
            v53 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*v49 + 224LL))(v52);
          }
          else
          {
            v53 = (_DWORD *)(*v52 + *(_QWORD *)(*(_QWORD *)v7 + 40LL));
          }
          v54 = (__int64 *)v73[0];
          v53[2] = 0x80000000;
          v55 = v53 + 2;
          if ( v54 != v73 )
          {
            if ( (v72 & 2) != 0 )
            {
              do
              {
                v60 = *((_DWORD *)v54 + 3);
                if ( *v55 >= v60 )
                {
                  v61 = v55 - 1;
                }
                else
                {
                  v61 = v55 + 1;
                  *v61 = v60;
                }
                v62 = *((_DWORD *)v54 + 14);
                do
                {
                  v54 = (__int64 *)*v54;
                  v62 += *((_DWORD *)v54 + 14);
                }
                while ( v62 );
                v63 = *((_DWORD *)v54 + 3);
                if ( *v61 >= v63 )
                {
                  v55 = v61 - 1;
                }
                else
                {
                  v55 = v61 + 1;
                  *v55 = v63;
                }
                v54 = (__int64 *)*v54;
              }
              while ( v54 != v73 );
            }
            else
            {
              do
              {
                v56 = *((_DWORD *)v54 + 3);
                if ( *v55 >= v56 )
                {
                  --v55;
                }
                else
                {
                  *++v55 = v56;
                }
                v54 = (__int64 *)*v54;
              }
              while ( v54 != v73 );
            }
          }
          v57 = (unsigned int)((unsigned __int64)((char *)v55 - (char *)(v53 + 2)) >> 2);
          v58 = (_DWORD *)((char *)v53 - (unsigned int)(4 * *(v53 - 1) + 16));
          if ( *v58 == (_DWORD)v57 )
          {
            v59 = (unsigned int)v57;
            if ( !memcmp(v58 + 3, v53 + 3, 4 * v57) )
            {
              v58[2] = v24 + 1;
LABEL_68:
              v26 = 1;
              goto LABEL_69;
            }
          }
          else
          {
            v59 = (unsigned int)((unsigned __int64)((char *)v55 - (char *)(v53 + 2)) >> 2);
          }
          ++*(_DWORD *)(*(_QWORD *)v7 + 48LL);
          v69 = *(_QWORD *)v7;
          sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)v7 + 24LL));
          REGION_CORE::set_sizeScan((REGION_CORE *)(v69 + 24), sizeScan + 16 + 4 * v57);
          v53[1] = v24;
          v53[2] = v24 + 1;
          *v53 = v57;
          v53[v59 + 3] = v57;
          goto LABEL_68;
        }
      }
    }
    v26 = 0;
LABEL_69:
    CurrentThread = v75;
    ++v24;
  }
  if ( !(unsigned int)RGNMEMOBJ::bAddNullScan(v7, v24, 0x7FFFFFFF)
    || (RGNOBJ::vTighten(v7), v65 = *(_DWORD **)v7, (*(_DWORD *)(*(_QWORD *)v7 + 52LL) & 0xF8000000) != 0)
    && (*(_DWORD *)(*(_QWORD *)v7 + 52LL) & 0xF8000000) != 0xF8000000
    || (v65[16] & 0xF8000000) != 0 && (v65[16] & 0xF8000000) != 0xF8000000
    || (v65[15] & 0xF8000000) != 0 && (v65[15] & 0xF8000000) != 0xF8000000 )
  {
LABEL_89:
    v16 = v71;
    goto LABEL_90;
  }
  v16 = v71;
  if ( (v65[14] & 0xF8000000) != 0 && (v65[14] & 0xF8000000) != 0xF8000000 )
  {
LABEL_90:
    RGNOBJ::vDeleteRGNOBJ(v7);
  }
LABEL_98:
  if ( v17 )
  {
    GreDeleteFastMutex((char *)v16);
  }
}
