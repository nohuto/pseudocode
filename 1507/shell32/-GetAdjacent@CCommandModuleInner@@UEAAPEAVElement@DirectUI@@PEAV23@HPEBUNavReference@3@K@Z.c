/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180112110
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1801118E4 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        CCommandModuleInner *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned int v5; // r14d
  const struct DirectUI::NavReference *v7; // rbp
  DirectUI::Element *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r13
  int *v14; // r9
  int v15; // edx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rax
  BOOL v19; // r14d
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rbp
  _BOOL8 Visible; // r13
  int v23; // eax
  unsigned int *v24; // rcx
  __int64 v25; // rdx
  int v26; // ecx
  int v27; // eax
  int v28; // edi
  unsigned __int16 v29; // ax
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  struct DirectUI::Element *v33; // r11
  int v34; // r15d
  int v35; // r10d
  int v36; // ebp
  int v37; // ebx
  __int64 v38; // r8
  __int64 i; // rdx
  int v40; // eax
  int v41; // r9d
  _BOOL8 v42; // rcx
  _BOOL8 v43; // r8
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  struct DirectUI::Element *v46; // rax
  _DWORD *v47; // rax
  const struct tagSIZE *Extent; // rax
  bool Enabled; // al
  __int64 v50; // rax
  int v51; // [rsp+30h] [rbp-A8h]
  int v52; // [rsp+34h] [rbp-A4h]
  int v53; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v54; // [rsp+3Ch] [rbp-9Ch]
  int v55; // [rsp+40h] [rbp-98h]
  _BOOL8 v56; // [rsp+48h] [rbp-90h]
  int v57; // [rsp+50h] [rbp-88h] BYREF
  struct DirectUI::Element *v58; // [rsp+58h] [rbp-80h]
  int v59; // [rsp+60h] [rbp-78h] BYREF
  _BOOL8 v60; // [rsp+68h] [rbp-70h]
  struct DirectUI::Element *v61; // [rsp+70h] [rbp-68h]
  const struct DirectUI::NavReference *v62; // [rsp+78h] [rbp-60h]
  DirectUI::Element *Descendent; // [rsp+80h] [rbp-58h]
  struct DirectUI::Value *v64; // [rsp+88h] [rbp-50h] BYREF

  v5 = a5;
  v7 = a4;
  v62 = a4;
  LODWORD(v64) = a3;
  v54 = a5;
  v10 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands(this, &v57, &v59, &v53);
  if ( !v57 || (a3 & 1) != 0 && a2 )
  {
LABEL_2:
    LODWORD(v12) = a3;
    goto LABEL_3;
  }
  if ( (a3 & 1) != 0 )
  {
    v14 = (int *)*((_QWORD *)this + 29);
    v15 = 0;
    v16 = 0LL;
    do
    {
      if ( v14 )
        v17 = *v14;
      else
        v17 = 0;
      if ( v15 >= v17 )
        break;
      ++v15;
      v18 = *(_QWORD *)(*((_QWORD *)v14 + 1) + v16);
      v16 += 8LL;
      v10 = *(DirectUI::Element **)(v18 + 24);
    }
    while ( !v10 );
    goto LABEL_2;
  }
  v19 = v57 < v59;
  v20 = StrToID(L"PreviewButton", v11);
  Descendent = DirectUI::Element::FindDescendent(this, v20);
  v21 = Descendent;
  Visible = DirectUI::Element::GetVisible(Descendent);
  v23 = 1;
  if ( v19 )
    v23 = 2;
  if ( Visible )
    ++v23;
  v24 = (unsigned int *)*((_QWORD *)this + 29);
  if ( v24 )
    v25 = *v24;
  else
    v25 = 0LL;
  v26 = v25 + v23;
  v52 = v25 + v23;
  if ( a3 == 8 )
  {
    v27 = v26 - 1;
  }
  else
  {
    if ( a3 != 10 )
      return v10;
    v27 = 1;
  }
  v55 = v27;
  if ( v27 && a2 )
  {
    v28 = v26 - 2;
    v51 = v26 - 1;
    v29 = StrToID(L"HelpButton", v25);
    v61 = DirectUI::Element::FindDescendent(this, v29);
    v31 = StrToID(L"OverflowButton", v30);
    v32 = DirectUI::Element::FindDescendent(this, v31);
    v33 = v32;
    v34 = v53;
    v58 = v32;
    if ( a2 == v61 )
    {
      v35 = v51;
      v36 = v51;
      v37 = v51;
    }
    else
    {
      if ( a2 == v21 )
      {
        v36 = v28;
        v37 = v28;
      }
      else
      {
        if ( a2 == v32 )
        {
          v35 = v51;
          v36 = -1;
          if ( a3 == 10 )
            v37 = v53 - 1;
          else
            v37 = v53;
          goto LABEL_45;
        }
        v38 = *((_QWORD *)this + 29);
        v36 = 0;
        for ( i = 0LL; ; i += 8LL )
        {
          v40 = v38 ? *(_DWORD *)v38 : 0;
          if ( v36 >= v40 || *(struct DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(v38 + 8) + i) + 24LL) == a2 )
            break;
          ++v36;
        }
        v37 = v36;
      }
      v35 = v51;
    }
LABEL_45:
    v41 = v52;
    v42 = Visible;
    v12 = (int)v64;
    v10 = 0LL;
    v43 = v19;
    v56 = v42;
    v60 = v19;
    while ( 1 )
    {
      v44 = (unsigned int)((v37 + v55) >> 31);
      LODWORD(v44) = (v37 + v55) % v41;
      v37 = v44;
      if ( (_DWORD)v44 == v35 )
      {
        v10 = v61;
      }
      else if ( v42 && (_DWORD)v44 == v41 - 2 )
      {
        v10 = Descendent;
      }
      else
      {
        if ( a2 != v33 && v43 && ((_DWORD)v44 == v34 && v12 == 10 || (_DWORD)v44 == v34 - 1 && v12 == 8) )
        {
          v45 = StrToID(L"OverflowButton", v44);
          v46 = DirectUI::Element::FindDescendent(this, v45);
          v43 = v60;
          v10 = v46;
          v41 = v52;
          v35 = v51;
          v33 = v58;
        }
        else
        {
          v47 = (_DWORD *)*((_QWORD *)this + 29);
          if ( v47 )
            LODWORD(v47) = *v47;
          if ( (int)v44 >= (int)v47 )
            goto LABEL_68;
          _mm_lfence();
          v10 = *(DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 29) + 8LL) + 8LL * (int)v44) + 24LL);
          if ( v10 )
          {
            v64 = 0LL;
            Extent = DirectUI::Element::GetExtent(v10, &v64);
            if ( Extent->cx <= 0 || Extent->cy <= 0 )
              v10 = 0LL;
            CValuePtr::Release(&v64);
            v43 = v60;
            v41 = v52;
            v35 = v51;
            v33 = v58;
          }
          v34 = v53;
        }
        v42 = v56;
      }
LABEL_68:
      if ( v37 != v36 )
      {
        if ( !v10 )
          continue;
        Enabled = DirectUI::Element::GetEnabled(v10);
        v41 = v52;
        v42 = v56;
        v43 = v60;
        v33 = v58;
        v35 = v52 - 1;
        if ( !Enabled )
          continue;
      }
      v5 = v54;
      v7 = v62;
LABEL_3:
      if ( v10 )
      {
        v50 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v10 + 152LL))(
                v10,
                0LL,
                (unsigned int)v12,
                v7,
                v5);
        if ( v50 )
          return (struct DirectUI::Element *)v50;
      }
      return v10;
    }
  }
  return v10;
}
