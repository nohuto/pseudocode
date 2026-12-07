/*
 * XREFs of ?bFill@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@Z2@Z
 * Callers:
 *     ?bEngFastFillEnum@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 *     ?bPaintPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@KHK@Z
 *     ?EngFastFill@@YAJPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall bFill(
        struct EPATHOBJ *a1,
        struct _RECTL *a2,
        char a3,
        void (*a4)(struct _RECTL *, unsigned int, void *),
        void *a5)
{
  char *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // rsi
  int v13; // eax
  unsigned int v14; // r15d
  unsigned int v15; // ebx
  unsigned int v16; // r14d
  _QWORD *v17; // r8
  _QWORD *v18; // rbx
  int v19; // ecx
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // ebx
  unsigned int i; // esi
  unsigned int v28; // ecx
  __int64 v29; // r15
  unsigned int j; // esi
  __int64 v31; // r15
  unsigned int v32; // [rsp+20h] [rbp-788h]
  int *v33; // [rsp+28h] [rbp-780h]
  int v35; // [rsp+58h] [rbp-750h]
  __int128 v36; // [rsp+68h] [rbp-740h]
  _QWORD v37[8]; // [rsp+80h] [rbp-728h] BYREF
  _QWORD v38[8]; // [rsp+C0h] [rbp-6E8h] BYREF
  _QWORD *v39; // [rsp+100h] [rbp-6A8h] BYREF
  int v40; // [rsp+108h] [rbp-6A0h]
  int v41; // [rsp+10Ch] [rbp-69Ch]
  __int128 v42; // [rsp+110h] [rbp-698h]
  _BYTE v43[320]; // [rsp+120h] [rbp-688h] BYREF
  char v44; // [rsp+260h] [rbp-548h] BYREF

  memset_0(v37, 0, sizeof(v37));
  memset_0(v38, 0, sizeof(v38));
  if ( (a3 & 1) != 0 )
  {
    v9 = (char *)a1 + 48;
    v25 = *((_QWORD *)a1 + 6);
    if ( v25 )
    {
      if ( !a2 )
      {
        ((void (__fastcall *)(__int64, _QWORD, void *))a4)(v25, *((unsigned int *)a1 + 14), a5);
        return 1LL;
      }
      v26 = 0;
      for ( i = 0; ; ++i )
      {
        v28 = *((_DWORD *)a1 + 14);
        if ( i >= v28 )
        {
          break;
        }
        v29 = *(_QWORD *)v9;
        v39 = *(_QWORD **)(*(_QWORD *)v9 + 16LL * i);
        v40 = *(_DWORD *)(v29 + 16LL * i + 8);
        v41 = *(_DWORD *)(v29 + 16LL * i + 12);
        if ( a2->left >= *(_DWORD *)(v29 + 16LL * i)
          || a2->top >= *(_DWORD *)(v29 + 16LL * i + 4)
          || a2->right <= *(_DWORD *)(v29 + 16LL * i + 8)
          || a2->bottom <= *(_DWORD *)(v29 + 16LL * i + 12) )
        {
          ERECTL::operator*=((int *)&v39, &a2->left);
          if ( v26 )
          {
            ((void (__fastcall *)(__int64, _QWORD, void *))a4)(v29 + 16LL * (i - v26), v26, a5);
            v26 = 0;
          }
          if ( !ERECTL::bEmpty((ERECTL *)&v39) )
          {
            ((void (__fastcall *)(_QWORD **, __int64, void *))a4)(&v39, 1LL, a5);
          }
        }
        else
        {
          ++v26;
        }
        v9 = (char *)a1 + 48;
      }
      if ( !v26 )
      {
        return 1LL;
      }
LABEL_69:
      ((void (__fastcall *)(__int64, _QWORD, void *))a4)(*(_QWORD *)v9 + 16LL * (v28 - v26), v26, a5);
      return 1LL;
    }
  }
  if ( (a3 & 1) == 0 && (a3 & 2) != 0 )
  {
    v9 = (char *)a1 + 64;
    v10 = *((_QWORD *)a1 + 8);
    if ( v10 )
    {
      if ( !a2 )
      {
        ((void (__fastcall *)(__int64, _QWORD, void *))a4)(v10, *((unsigned int *)a1 + 15), a5);
        return 1LL;
      }
      v26 = 0;
      for ( j = 0; ; ++j )
      {
        v28 = *((_DWORD *)a1 + 15);
        if ( j >= v28 )
        {
          break;
        }
        v31 = *(_QWORD *)v9;
        if ( a2->left >= *(_DWORD *)(*(_QWORD *)v9 + 16LL * j)
          || a2->top >= *(_DWORD *)(v31 + 16LL * j + 4)
          || a2->right <= *(_DWORD *)(v31 + 16LL * j + 8)
          || a2->bottom <= *(_DWORD *)(v31 + 16LL * j + 12) )
        {
          LODWORD(v39) = *(_DWORD *)(*(_QWORD *)v9 + 16LL * j);
          HIDWORD(v39) = *(_DWORD *)(v31 + 16LL * j + 4);
          v40 = *(_DWORD *)(v31 + 16LL * j + 8);
          v41 = *(_DWORD *)(v31 + 16LL * j + 12);
          ERECTL::operator*=((int *)&v39, &a2->left);
          if ( v26 )
          {
            ((void (__fastcall *)(__int64, _QWORD, void *))a4)(v31 + 16LL * (j - v26), v26, a5);
            v26 = 0;
          }
          if ( !ERECTL::bEmpty((ERECTL *)&v39) )
          {
            ((void (__fastcall *)(_QWORD **, __int64, void *))a4)(&v39, 1LL, a5);
          }
        }
        else
        {
          ++v26;
        }
        v9 = (char *)a1 + 64;
      }
      if ( !v26 )
      {
        return 1LL;
      }
      goto LABEL_69;
    }
  }
  v11 = *((unsigned int *)a1 + 1);
  if ( (unsigned int)v11 > 0x14 )
  {
    v24 = v11 << 6;
    if ( v24 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v12 = (_DWORD)v24 ? (char *)Win32AllocPool((unsigned int)v24, 1734632775LL) : 0LL;
    if ( !v12 )
    {
      return 0LL;
    }
    v13 = 1;
  }
  else
  {
    v12 = &v44;
    v13 = 0;
  }
  v35 = v13;
  v33 = (int *)v43;
  v14 = 0;
  v36 = 0LL;
  v42 = 0LL;
  if ( a2 )
  {
    v36 = (__int128)*a2;
    DWORD1(v42) = 16 * a2->top;
    HIDWORD(v42) = 16 * a2->bottom;
  }
  v39 = v38;
  v15 = bConstructGET((__int64)a1, (__int64)v38, (__int64)v12);
  v32 = v15;
  if ( v15 )
  {
    v16 = 0x80000000;
    v17 = v37;
    v37[0] = v37;
    *(_QWORD *)((char *)&v37[1] + 4) = 0x7FFFFFFFLL;
LABEL_11:
    if ( v17 != v37 )
    {
      vAdvanceAETEdges((__int64)v37);
      v17 = (_QWORD *)v37[0];
      if ( (_QWORD *)v37[0] != v37 )
      {
        if ( *(_QWORD **)v37[0] != v37 )
        {
          vXSortAETEdges((__int64)v37);
          v17 = (_QWORD *)v37[0];
        }
        goto LABEL_15;
      }
    }
    if ( (_QWORD *)v38[0] != v39 )
    {
      v16 = *(_DWORD *)(v38[0] + 16LL);
LABEL_15:
      if ( *(_DWORD *)(v38[0] + 16LL) == v16 )
      {
        vMoveNewEdges((__int64)v38, (__int64)v37, v16);
        v17 = (_QWORD *)v37[0];
      }
      v18 = v17;
      while ( 1 )
      {
        v19 = *((_DWORD *)v18 + 3);
        if ( (a3 & 2) != 0 )
        {
          v20 = *((_DWORD *)v18 + 14);
          do
          {
            v18 = (_QWORD *)*v18;
            v20 += *((_DWORD *)v18 + 14);
          }
          while ( v20 );
        }
        else
        {
          v18 = (_QWORD *)*v18;
        }
        if ( v19 >= *((_DWORD *)v18 + 3) )
        {
          goto LABEL_27;
        }
        if ( a2 )
        {
          v21 = v36;
          if ( v19 >= (int)v36 )
          {
            v21 = v19;
          }
          *v33 = v21;
          v22 = DWORD2(v36);
          if ( *((_DWORD *)v18 + 3) <= SDWORD2(v36) )
          {
            v22 = *((_DWORD *)v18 + 3);
          }
          v33[2] = v22;
          v33[1] = v16;
          v33[3] = v16 + 1;
          if ( v21 >= v22 )
          {
            goto LABEL_25;
          }
        }
        else
        {
          *v33 = v19;
          v33[2] = *((_DWORD *)v18 + 3);
          v33[1] = v16;
          v33[3] = v16 + 1;
        }
        ++v14;
        v33 += 4;
LABEL_25:
        if ( v14 == 20 )
        {
          ((void (__fastcall *)(_BYTE *, __int64, void *))a4)(v43, 20LL, a5);
          v33 = (int *)v43;
          v14 = 0;
          v17 = (_QWORD *)v37[0];
        }
LABEL_27:
        v18 = (_QWORD *)*v18;
        if ( v18 == v37 )
        {
          ++v16;
          goto LABEL_11;
        }
      }
    }
    if ( v14 )
    {
      ((void (__fastcall *)(_BYTE *, _QWORD, void *))a4)(v43, v14, a5);
    }
    v15 = v32;
  }
  if ( v35 )
  {
    Win32FreePool(v12);
  }
  return v15;
}
