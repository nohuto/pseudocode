/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        int **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 v8; // rbx
  int v9; // edx
  int *v10; // r8
  int v11; // eax
  int v12; // edi
  int v13; // ebx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rsi
  int *v16; // rax
  int v17; // eax
  int v18; // r12d
  int v19; // ebx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rdi
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  struct DirectUI::Element *v24; // r9
  int v25; // esi
  int v26; // edi
  int v27; // ecx
  int *v28; // rdx
  int v29; // eax
  int v30; // ecx
  int v31; // r8d
  int v32; // edx
  unsigned __int16 v33; // ax
  int *v34; // rax
  int v35; // ecx
  int *Extent; // rax
  char Enabled; // al
  __int64 v38; // rax
  int v40; // [rsp+30h] [rbp-50h] BYREF
  char Visible; // [rsp+34h] [rbp-4Ch]
  int v42; // [rsp+38h] [rbp-48h] BYREF
  int v43; // [rsp+3Ch] [rbp-44h] BYREF
  int v44; // [rsp+40h] [rbp-40h]
  int v45; // [rsp+44h] [rbp-3Ch]
  unsigned int v46; // [rsp+48h] [rbp-38h]
  struct DirectUI::Element *v47; // [rsp+50h] [rbp-30h]
  struct DirectUI::Element *v48; // [rsp+58h] [rbp-28h]
  struct DirectUI::Element *v49; // [rsp+60h] [rbp-20h]
  const struct DirectUI::NavReference *v50; // [rsp+68h] [rbp-18h]
  __int64 v51; // [rsp+70h] [rbp-10h] BYREF

  v50 = a4;
  v46 = a5;
  v43 = 0;
  v40 = 0;
  v42 = 0;
  CCommandModuleInner::_GetDisplayedAndTotalCommands((CCommandModuleInner *)this, &v43, &v40, &v42);
  if ( !v43 )
  {
    return 0LL;
  }
  if ( (a3 & 1) == 0 )
  {
    if ( v43 >= v40 )
    {
      v45 = 0;
      v12 = 2;
      v13 = 1;
    }
    else
    {
      v45 = 1;
      v12 = 3;
      v13 = 2;
    }
    v14 = StrToID((__int64)L"PreviewButton");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v14);
    v49 = Descendent;
    Visible = DirectUI::Element::GetVisible((__int64)Descendent);
    if ( !Visible )
    {
      v12 = v13;
    }
    v16 = this[30];
    if ( v16 )
    {
      LODWORD(v16) = *v16;
    }
    v17 = v12 + (_DWORD)v16;
    v43 = v17;
    if ( a3 == 8 )
    {
      v18 = v17 - 1;
      if ( v17 == 1 )
      {
        return 0LL;
      }
      v44 = v17 - 1;
    }
    else
    {
      if ( a3 != 10 )
      {
        return 0LL;
      }
      v44 = 1;
      v18 = v17 - 1;
    }
    v8 = 0LL;
    if ( !a2 )
    {
      return (struct DirectUI::Element *)v8;
    }
    v19 = v17 - 2;
    v20 = StrToID((__int64)L"HelpButton");
    v21 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v20);
    v48 = v21;
    v22 = StrToID((__int64)L"OverflowButton");
    v23 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v22);
    v24 = v23;
    v47 = v23;
    if ( a2 == v21 )
    {
      v25 = v18;
      v26 = v18;
    }
    else if ( a2 == Descendent )
    {
      v25 = v19;
      v26 = v19;
    }
    else
    {
      if ( a2 == v23 )
      {
        v25 = -1;
        v27 = v42;
        if ( a3 == 10 )
        {
          v26 = v42 - 1;
        }
        else
        {
          v26 = v42;
        }
        goto LABEL_41;
      }
      v25 = 0;
      v28 = this[30];
      while ( 1 )
      {
        v29 = v28 ? *v28 : 0;
        if ( v25 >= v29 || *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)v28 + 1) + 8LL * v25) + 24LL) == a2 )
        {
          break;
        }
        ++v25;
      }
      v26 = v25;
    }
    v27 = v42;
LABEL_41:
    v8 = 0LL;
    v30 = v27 - 1;
    v40 = v30;
    v31 = v43;
    while ( 1 )
    {
      v32 = (v26 + v44) % v31;
      v26 = v32;
      if ( v32 == v18 )
      {
        v8 = (__int64)v48;
      }
      else
      {
        if ( !Visible || v32 != v31 - 2 )
        {
          if ( a2 != v24 && v45 && (v32 == v42 && a3 == 10 || v32 == v30 && a3 == 8) )
          {
            v33 = StrToID((__int64)L"OverflowButton");
            v8 = DirectUI::Element::FindDescendent((__int64)this, v33);
            goto LABEL_63;
          }
          v34 = this[30];
          if ( v34 )
          {
            v35 = *v34;
          }
          else
          {
            v35 = 0;
          }
          if ( v32 < v35 )
          {
            _mm_lfence();
            v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this[30] + 1) + 8LL * v32) + 24LL);
            if ( v8 )
            {
              v51 = 0LL;
              Extent = (int *)DirectUI::Element::GetExtent(v8, (__int64)&v51);
              if ( *Extent <= 0 || Extent[1] <= 0 )
              {
                v8 = 0LL;
              }
              CValuePtr::Release((CValuePtr *)&v51);
LABEL_63:
              v24 = v47;
              v31 = v43;
            }
          }
          v30 = v40;
          goto LABEL_65;
        }
        v8 = (__int64)v49;
      }
LABEL_65:
      if ( v26 == v25 )
      {
        goto LABEL_69;
      }
      if ( v8 )
      {
        Enabled = DirectUI::Element::GetEnabled(v8);
        v30 = v40;
        v31 = v43;
        v24 = v47;
        if ( Enabled )
        {
          goto LABEL_70;
        }
      }
    }
  }
  if ( a2 )
  {
    return 0LL;
  }
  v8 = 0LL;
  v9 = 0;
  v10 = this[30];
  while ( 1 )
  {
    v11 = v10 ? *v10 : 0;
    if ( v9 >= v11 )
    {
      break;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 1) + 8LL * v9++) + 24LL);
    if ( v8 )
    {
      goto LABEL_70;
    }
  }
LABEL_69:
  if ( v8 )
  {
LABEL_70:
    v38 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v8 + 152LL))(
            v8,
            0LL,
            a3,
            v50,
            v46);
    if ( v38 )
    {
      return (struct DirectUI::Element *)v38;
    }
  }
  return (struct DirectUI::Element *)v8;
}
