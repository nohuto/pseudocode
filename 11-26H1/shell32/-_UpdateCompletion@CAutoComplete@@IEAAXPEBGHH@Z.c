/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1801AF98C
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800AD6F8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     GetUrlSchemeW @ 0x1800A5D7C (GetUrlSchemeW.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800BF6C4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     DPA_Clone @ 0x180148D44 (DPA_Clone.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1801AFEF4 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1801AFF1C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180468050 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1804CC44C (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x1804CC53C (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x1804CC784 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x1804CC910 (-Release@CACWordBreaker@@UEAAKXZ.c)
 */

void __fastcall CAutoComplete::_UpdateCompletion(CAutoComplete *this, LPCWSTR psz, __int64 a3, int a4)
{
  int v7; // ebp
  int v8; // edi
  int v9; // eax
  struct _DPA *v10; // rdx
  int v11; // r14d
  int v12; // r12d
  int v13; // ecx
  int v14; // r15d
  struct _DPA *v15; // rcx
  int v16; // r14d
  HDPA v17; // rax
  int v18; // eax
  bool v19; // cf
  struct _DPA *v20; // rcx
  HDPA v21; // rax
  struct CACWordBreaker *v22; // rax
  struct CACWordBreaker *v23; // rdi
  int v24; // eax
  CACWordBreaker *v25; // rcx
  struct _DPA *v26; // rax
  int v27; // ebp
  PVOID v28; // r14
  _DWORD *v29; // rax
  struct _DPA *v30; // rcx
  HDPA v31; // rax
  struct _DPA *v32; // rax
  int v33; // edi
  int *Ptr; // rax
  void *v35; // rbp
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  int v38; // ecx
  int v39; // edi
  struct _DPA *v40; // rax
  int v41; // ecx
  PVOID v42; // rax
  struct _DPA *v43; // rcx
  INT_PTR v44; // rdx
  int *v45; // rax
  int v46; // ecx
  char v47; // al
  HWND v48; // rcx
  __int64 v49; // rcx
  HWND v50; // rcx
  int v51; // eax
  WPARAM wParam; // [rsp+30h] [rbp-58h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(this, &ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Start, psz);
  v7 = -1;
  v8 = -1;
  v9 = lstrlenW(psz);
  v10 = 0LL;
  v11 = v9;
  if ( *psz != 1 || (v12 = 1, psz[1]) )
    v12 = 0;
  v13 = *((_DWORD *)this + 314);
  v14 = v13 & 0x100;
  if ( (v12 || (v13 & 0x100) != 0) && **((_DWORD **)this + 150) )
  {
    v15 = (struct _DPA *)*((_QWORD *)this + 153);
    v16 = 0;
    if ( v15 )
    {
      DPA_Destroy(v15);
      *((_QWORD *)this + 153) = 0LL;
    }
    v17 = DPA_Clone(*((const HDPA *)this + 150), v10);
    *((_QWORD *)this + 153) = v17;
    if ( v17 )
    {
      v18 = *(_DWORD *)v17;
      v7 = v18 - 1;
      v19 = v18 != 0;
LABEL_29:
      v8 = v19 - 1;
    }
  }
  else if ( (v13 & 0x80u) == 0 )
  {
    v30 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v30 )
    {
      DPA_Destroy(v30);
      *((_QWORD *)this + 153) = 0LL;
    }
    v31 = DPA_Create(50);
    *((_QWORD *)this + 153) = v31;
    if ( v31 )
    {
      v32 = (struct _DPA *)*((_QWORD *)this + 150);
      if ( *(int *)v32 > 0 )
      {
        v33 = 0;
        do
        {
          Ptr = (int *)DPA_GetPtr(v32, v33);
          v35 = Ptr;
          if ( Ptr && CompareStringOrdinal((LPCWCH)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), v11, psz, v11, 1) == 2 )
            DPA_InsertPtr(*((HDPA *)this + 153), 0x7FFFFFFF, v35);
          v32 = (struct _DPA *)*((_QWORD *)this + 150);
          ++v33;
        }
        while ( v33 < *(_DWORD *)v32 );
      }
      v36 = (_DWORD *)*((_QWORD *)this + 153);
      v7 = *v36 - 1;
      v8 = (*v36 != 0) - 1;
    }
    v16 = 0;
  }
  else
  {
    v20 = (struct _DPA *)*((_QWORD *)this + 151);
    v16 = 0;
    if ( v20 )
    {
      DPA_Destroy(v20);
      *((_QWORD *)this + 151) = 0LL;
    }
    v21 = DPA_Create(50);
    *((_QWORD *)this + 151) = v21;
    if ( v21 )
    {
      v22 = (struct CACWordBreaker *)operator new(0x28uLL);
      lParam = (LPARAM)v22;
      v23 = v22;
      if ( v22 )
      {
        *((_DWORD *)v22 + 2) = 1;
        *(_QWORD *)v22 = &CACWordBreaker::`vftable';
        *((_QWORD *)v22 + 2) = 0LL;
        *((_QWORD *)v22 + 3) = 0LL;
        *((_DWORD *)v22 + 8) = 0;
        v24 = CACWordBreaker::Init(v22);
        v25 = v23;
        if ( v24 >= 0 )
        {
          if ( (int)CACWordBreaker::BreakText(v23, psz) < 0
            || (v26 = (struct _DPA *)*((_QWORD *)this + 150), *(int *)v26 <= 0) )
          {
            v25 = v23;
          }
          else
          {
            v27 = 0;
            do
            {
              v28 = DPA_GetPtr(v26, v27);
              if ( CACString::CompareAllWords((CACString *)v28, psz, v23) )
                DPA_InsertPtr(*((HDPA *)this + 151), 0x7FFFFFFF, v28);
              v26 = (struct _DPA *)*((_QWORD *)this + 150);
              ++v27;
              v25 = v23;
            }
            while ( v27 < *(_DWORD *)v26 );
            v16 = 0;
          }
        }
        CACWordBreaker::Release(v25);
      }
      v29 = (_DWORD *)*((_QWORD *)this + 151);
      v7 = *v29 - 1;
      v19 = *v29 != 0;
      goto LABEL_29;
    }
  }
  if ( (*((_BYTE *)this + 1252) & 0x10) != 0
    && *psz
    && psz[1] != 58
    && *psz != 92
    && psz[1] != 92
    && (unsigned int)GetUrlSchemeW(psz) + 1 <= 1
    && (*psz != 119 || psz[1] != 119 || psz[2] != 119) )
  {
    v16 = 1;
  }
  *((_DWORD *)this + 313) &= ~0x20u;
  *((_DWORD *)this + 313) |= 32 * v16;
  *((_DWORD *)this + 311) = v16 + v7;
  *((_DWORD *)this + 310) = v8;
  if ( v16 && v8 == -1 )
    *((_DWORD *)this + 310) = 0;
  v37 = (_DWORD *)*((_QWORD *)this + 152);
  if ( v37 && v8 != -1 )
  {
    *v37 = 0;
    v38 = *((_DWORD *)this + 310);
    if ( *((_DWORD *)this + 311) - v38 >= 0 )
    {
      v39 = 0;
      do
      {
        v40 = (struct _DPA *)*((_QWORD *)this + 151);
        if ( v40 )
        {
          v41 = v39;
        }
        else
        {
          v40 = (struct _DPA *)*((_QWORD *)this + 150);
          v41 = v39 + v38;
        }
        v42 = DPA_GetPtr(v40, v41);
        DPA_InsertPtr(*((HDPA *)this + 152), v39++, v42);
        v38 = *((_DWORD *)this + 310);
      }
      while ( v39 <= *((_DWORD *)this + 311) - v38 );
    }
    DPA_Sort(*((HDPA *)this + 152), CAutoComplete::_DPACompareSortIndex, 0LL);
  }
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    v43 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v43 )
    {
      v44 = 0LL;
    }
    else
    {
      v43 = (struct _DPA *)*((_QWORD *)this + 153);
      if ( !v43 )
        goto LABEL_73;
      v44 = *((int *)this + 310);
    }
    v45 = (int *)DPA_GetPtr(v43, v44);
    if ( v45 )
    {
      v46 = *((_DWORD *)this + 310);
      if ( v46 != -1
        && (v46 != *((_DWORD *)this + 311)
         || CompareStringOrdinal((LPCWCH)(*((_QWORD *)v45 + 2) + 2LL * v45[2]), -1, psz, -1, 1) != 2) )
      {
        v47 = 0;
        goto LABEL_74;
      }
    }
LABEL_73:
    v47 = 1;
LABEL_74:
    v48 = (HWND)*((_QWORD *)this + 161);
    if ( v47 )
    {
      if ( v48 )
        SendMessageW(v48, 0x102Fu, 0LL, 1LL);
      CAutoComplete::_HideDropDown(this);
    }
    else
    {
      if ( v48 )
        SendMessageW(v48, 0x102Fu, *((_DWORD *)this + 311) - *((_DWORD *)this + 310) + 1, 0LL);
      CAutoComplete::_ShowDropDown(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
  if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this) || !a4 || *((_DWORD *)this + 310) == -1 || v12 || v14 )
    goto LABEL_89;
  v50 = (HWND)*((_QWORD *)this + 141);
  LODWORD(wParam) = 0;
  LODWORD(lParam) = 0;
  SendMessageW(v50, 0xB0u, (WPARAM)&wParam, (LPARAM)&lParam);
  v51 = lstrlenW(psz);
  if ( (_DWORD)wParam != (_DWORD)lParam || (_DWORD)wParam == v51 )
  {
    *((_DWORD *)this + 312) = -1;
    CAutoComplete::_AppendNext(this, 1);
LABEL_89:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v49, &ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop, psz);
  }
}
