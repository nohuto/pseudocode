/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
struct tagSIZE __fastcall ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize(
        ShellItemLinkFitter *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int v5; // ebx
  int *v6; // r14
  unsigned int v7; // r13d
  _DWORD *Children; // rax
  _DWORD *v9; // r12
  unsigned int v10; // r15d
  __int64 v11; // rcx
  int v12; // esi
  int v13; // edi
  _DWORD *v14; // rcx
  __int64 v15; // rbx
  void *v16; // rcx
  __int64 v17; // rcx
  struct DirectUI::IClassInfo *v19; // rbx
  __int64 v20; // rcx
  __int64 *v21; // rdx
  __int64 v22; // [rsp+30h] [rbp-41h] BYREF
  int v23; // [rsp+38h] [rbp-39h]
  int v24; // [rsp+3Ch] [rbp-35h]
  __int64 v25; // [rsp+40h] [rbp-31h]
  int *v26; // [rsp+48h] [rbp-29h]
  LPVOID pv; // [rsp+50h] [rbp-21h] BYREF
  __int64 v28; // [rsp+58h] [rbp-19h]
  __int64 v29; // [rsp+60h] [rbp-11h]
  __int64 v30; // [rsp+68h] [rbp-9h]
  __int64 v31; // [rsp+70h] [rbp-1h] BYREF
  int v32; // [rsp+78h] [rbp+7h] BYREF
  int v33; // [rsp+7Ch] [rbp+Bh]

  v24 = (int)a4;
  v5 = a3;
  v23 = a3;
  v6 = a2;
  v26 = a2;
  v22 = a5;
  *a2 = a3;
  a2[1] = (int)a4;
  v7 = 0;
  if ( a3 <= 0 || (int)a4 <= 0 )
  {
    return (struct tagSIZE)v6;
  }
  v31 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v31);
  v9 = Children;
  if ( !Children )
  {
    goto LABEL_22;
  }
  v10 = *Children & 0xFFFFFFF;
  pv = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&pv,
              v10) < 0 )
  {
    v16 = pv;
    goto LABEL_20;
  }
  v12 = 0;
  v13 = 0;
  if ( !v10 )
  {
    goto LABEL_11;
  }
  do
  {
    if ( (*v9 & 0x10000000) != 0 )
    {
      v14 = (_DWORD *)*((_QWORD *)v9 + 1);
    }
    else
    {
      v14 = v9 + 2;
    }
    v15 = *(_QWORD *)&v14[2 * v7];
    v25 = v15;
    if ( (unsigned int)DirectUI::Element::GetLayoutPos(v15) != -3 )
    {
      DirectUI::Element::_UpdateDesiredSize(v15, (__int64)&v32, 0x7FFFFFFFLL, 0x7FFFFFFFLL, v22);
      v19 = ShellItemLink::s_pClassInfo;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 280LL))(v25) == v19 )
      {
        v20 = v28;
        if ( v28 == v30 )
        {
          if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&pv,
                      v28 + 1) < 0 )
          {
            goto LABEL_9;
          }
          v20 = v28;
        }
        v11 = v20 + 1;
        v28 = v11;
        v21 = (__int64 *)((char *)pv + 8 * v11 - 8);
        if ( v21 )
        {
          *v21 = v25;
        }
      }
      else if ( v32 >= 0 )
      {
        v12 += v32;
        if ( v33 >= 0 && v33 > v13 )
        {
          v13 = v33;
        }
      }
    }
LABEL_9:
    ++v7;
  }
  while ( v7 < v10 );
  v6 = v26;
  v5 = v23;
LABEL_11:
  ShellItemLinkFitter::_UpdateShellLinksDesiredSize(v11, (__int64)&v22, (__int64)&pv, v5 - v12, v22);
  v16 = pv;
  if ( pv )
  {
    CoTaskMemFree(pv);
    v16 = 0LL;
    pv = 0LL;
  }
  v28 = 0LL;
  v30 = 0LL;
  if ( (int)v22 >= 0 )
  {
    v12 += v22;
  }
  if ( v22 >= 0 && SHIDWORD(v22) > v13 )
  {
    v13 = HIDWORD(v22);
  }
  if ( v12 < v5 )
  {
    *v6 = v12;
  }
  if ( v13 < v24 )
  {
    v6[1] = v13;
  }
LABEL_20:
  if ( v16 )
  {
    CoTaskMemFree(v16);
  }
LABEL_22:
  v17 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    DirectUI::Value::Release(v17);
  }
  return (struct tagSIZE)v6;
}
