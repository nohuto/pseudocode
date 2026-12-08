/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateBitmapFromIcon
 *     DSA_GetItemPtr
 *     GetGlobalAssocCounter
 *     ResultFromKnownLastError
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  CIconCache *v7; // r15
  _RTL_CRITICAL_SECTION *v8; // rax
  struct _DSA *v9; // rcx
  signed int ThreadIconCache; // edi
  const unsigned __int16 **ItemPtr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 **v14; // rbx
  __int128 v15; // xmm0
  const unsigned __int16 *v16; // r14
  int v17; // ecx
  const WCHAR *v18; // r8
  struct _HashTable **v19; // rdi
  struct _ITEMIDLIST_RELATIVE *v20; // rsi
  _RTL_CRITICAL_SECTION *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // r8d
  unsigned __int64 v25; // rbx
  unsigned int j; // edx
  __int64 v27; // rax
  __int64 k; // rdx
  __int64 v29; // rcx
  __int64 m; // rdx
  __int64 v31; // rcx
  __int64 n; // rdx
  __int64 v33; // rcx
  HBITMAP v34; // r15
  __int64 v35; // r8
  HBITMAP hbmColor; // rcx
  bool v37; // al
  _RTL_CRITICAL_SECTION *v38; // rax
  LPVOID v39; // rcx
  int v40; // r14d
  __int64 v41; // rcx
  _RTL_CRITICAL_SECTION *v42; // rax
  int v44; // eax
  signed int v45; // eax
  __int64 v46; // r11
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 i; // rdx
  __int64 v52; // rcx
  bool v53; // [rsp+30h] [rbp-79h] BYREF
  HBITMAP v54; // [rsp+38h] [rbp-71h] BYREF
  struct _ITEMIDLIST_RELATIVE *v55[2]; // [rsp+40h] [rbp-69h] BYREF
  LPVOID v56[2]; // [rsp+50h] [rbp-59h] BYREF
  CIconCache *v57; // [rsp+60h] [rbp-49h]
  __int64 v58; // [rsp+68h] [rbp-41h] BYREF
  ICONINFO piconinfo; // [rsp+70h] [rbp-39h] BYREF
  _OWORD pv[2]; // [rsp+90h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v57 = this;
  v7 = this;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v8);
  v9 = (struct _DSA *)*((_QWORD *)v7 + 5);
  ThreadIconCache = -2147467259;
  *(_OWORD *)v55 = 0LL;
  *(_OWORD *)v56 = 0LL;
  ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(v9, a2);
  v14 = ItemPtr;
  if ( !ItemPtr )
  {
    goto LABEL_49;
  }
  ThreadIconCache = 0;
  v15 = *((_OWORD *)ItemPtr + 1);
  v16 = *ItemPtr;
  v17 = *(_OWORD *)ItemPtr & 3;
  *(_OWORD *)v55 = *(_OWORD *)ItemPtr;
  *(_OWORD *)v56 = v15;
  v13 = (unsigned int)(v17 - 1);
  if ( (_DWORD)v13 )
  {
    if ( (_DWORD)v13 != 1 )
    {
LABEL_50:
      v20 = v55[1];
      goto LABEL_5;
    }
    ThreadIconCache = SHILClone((const ITEMIDLIST *)ItemPtr[1], &v55[1]);
LABEL_49:
    LOBYTE(v16) = v55[0];
    goto LABEL_50;
  }
  v18 = ItemPtr[3];
  v19 = (struct _HashTable **)*((_QWORD *)v7 + 7);
  if ( v18 )
  {
    v44 = _AllocString<CTCoAllocPolicy>(v13, v12, v18, &v56[1]);
    if ( v44 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        728LL,
        (__int64)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v44);
    }
    LOBYTE(v16) = v55[0];
  }
  v20 = (struct _ITEMIDLIST_RELATIVE *)LowercaseHashItem(
                                         (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem,
                                         v19,
                                         v14[1]);
  v55[1] = v20;
  ThreadIconCache = v20 == 0LL ? 0x8007000E : 0;
LABEL_5:
  v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v21);
  if ( ThreadIconCache < 0 )
  {
    goto LABEL_33;
  }
  v22 = (unsigned __int8)v16 & 3;
  if ( ((unsigned __int8)v16 & 3) == 1 || ((unsigned __int8)v16 & 3) == 2 )
  {
    v22 = (unsigned int)(v22 - 1);
    if ( (_DWORD)v22 )
    {
      if ( (_DWORD)v22 == 1 && v20 )
      {
        v25 = CalculateHashKey(0x95E729BA2C37FD21uLL, (const unsigned __int8 *)v20, LOWORD(v56[0]));
        v47 = v46;
        do
        {
          v48 = *((unsigned __int8 *)v56 + v47++);
          v25 ^= (v25 >> 2) + 2080 * v25 + v48;
        }
        while ( v47 != 2 );
        v49 = v46;
        do
        {
          v50 = *((unsigned __int8 *)v56 + v49++ + 2);
          v25 ^= (v25 >> 2) + 2080 * v25 + v50;
        }
        while ( v49 != 2 );
        LODWORD(v54) = GetGlobalAssocCounter();
        for ( i = 0LL; i != 4; ++i )
        {
          v52 = *((unsigned __int8 *)&v55[-1] + i);
          v25 ^= (v25 >> 2) + 2080 * v25 + v52;
        }
        goto LABEL_19;
      }
    }
    else if ( v20 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( *((_WORD *)v20 + v23) );
      v24 = 2 * v23;
      v25 = 0x95E729BA2C37FD21uLL;
      for ( j = 0; j < v24; v25 ^= (v25 >> 2) + 2080 * v25 + *((unsigned __int8 *)v20 + v27) )
      {
        v27 = j++;
      }
      for ( k = 0LL; k != 4; ++k )
      {
        v29 = *((unsigned __int8 *)v56 + k);
        v25 ^= (v25 >> 2) + 2080 * v25 + v29;
      }
      for ( m = 0LL; m != 2; ++m )
      {
        v31 = *((unsigned __int8 *)v55 + m);
        v25 ^= (v25 >> 2) + 2080 * v25 + v31;
      }
      LODWORD(v54) = GetGlobalAssocCounter();
      for ( n = 0LL; n != 4; ++n )
      {
        v33 = *((unsigned __int8 *)&v55[-1] + n);
        v25 ^= (v25 >> 2) + 2080 * v25 + v33;
      }
LABEL_19:
      v58 = 0LL;
      ThreadIconCache = GetThreadIconCache((__int64)&GUID_69bd8647_874f_4808_9b36_e8012d8560dd, (__int64)&v58);
      if ( ThreadIconCache < 0 )
      {
        goto LABEL_33;
      }
      ThreadIconCache = 0;
      v34 = 0LL;
      v54 = 0LL;
      memset(&piconinfo, 0, sizeof(piconinfo));
      if ( !GetIconInfo(a4, &piconinfo) )
      {
        ThreadIconCache = ResultFromKnownLastError();
        if ( ThreadIconCache < 0 )
        {
LABEL_32:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          v7 = v57;
          goto LABEL_33;
        }
        ThreadIconCache = 0;
      }
      hbmColor = piconinfo.hbmColor;
      v37 = 0;
      v53 = 0;
      if ( piconinfo.hbmColor )
      {
        ThreadIconCache = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v53);
        if ( ThreadIconCache < 0 )
        {
          goto LABEL_45;
        }
        hbmColor = piconinfo.hbmColor;
        ThreadIconCache = 0;
        v37 = v53;
      }
      if ( v37 )
      {
        memset(pv, 0, sizeof(pv));
        if ( !GetObjectW(hbmColor, 32, pv) )
        {
          ThreadIconCache = ResultFromKnownLastError();
          if ( ThreadIconCache < 0 )
          {
LABEL_45:
            if ( piconinfo.hbmColor )
            {
              DeleteObject(piconinfo.hbmColor);
            }
            goto LABEL_30;
          }
        }
        if ( __PAIR64__(DWORD1(pv[0]), a3) == *(_QWORD *)((char *)pv + 4) )
        {
          v34 = piconinfo.hbmColor;
          piconinfo.hbmColor = 0LL;
LABEL_30:
          DeleteObject(piconinfo.hbmMask);
          if ( ThreadIconCache >= 0 )
          {
            pv[0] = v25;
            ThreadIconCache = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, HBITMAP))(*(_QWORD *)v58 + 24LL))(
                                v58,
                                pv,
                                a3,
                                v34);
            DeleteObject(v34);
          }
          goto LABEL_32;
        }
        v45 = _ScaleBitmap(piconinfo.hbmColor, a3, &v54);
      }
      else
      {
        LODWORD(pv[0]) = a3;
        DWORD1(pv[0]) = a3;
        v45 = CreateBitmapFromIcon(a4, 0, v35, (struct tagSIZE *)pv, &v54);
      }
      v34 = v54;
      ThreadIconCache = v45;
      goto LABEL_45;
    }
    ThreadIconCache = -2147024809;
    goto LABEL_33;
  }
  ThreadIconCache = -2147467259;
LABEL_33:
  v38 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v22);
  EnterCriticalSection(v38);
  v40 = ((unsigned __int8)v16 & 3) - 1;
  if ( v40 )
  {
    if ( v40 == 1 )
    {
      ILFree((LPITEMIDLIST)v20);
    }
  }
  else
  {
    v41 = *((_QWORD *)v7 + 7);
    if ( v41 && v20 )
    {
      DeleteHashItem(v41, (__int64)v20);
    }
    v39 = v56[1];
    if ( v56[1] )
    {
      CoTaskMemFree(v56[1]);
    }
  }
  v42 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v39);
  LeaveCriticalSection(v42);
  return (unsigned int)ThreadIconCache;
}
