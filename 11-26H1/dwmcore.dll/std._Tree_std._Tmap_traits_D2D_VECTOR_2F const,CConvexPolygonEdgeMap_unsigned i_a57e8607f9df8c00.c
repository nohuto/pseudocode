/*
 * XREFs of ??$_Find_hint@UD2D_VECTOR_2F@@@?$_Tree@V?$_Tmap_traits@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@UCompareEdgeDirection@3@V?$allocator@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@PEAX@1@AEBUD2D_VECTOR_2F@@@Z
 * Callers:
 *     ??$_Emplace_hint@UD2D_VECTOR_2F@@AEAUEdgeData@?$CConvexPolygonEdgeMap@I@@@?$_Tree@V?$_Tmap_traits@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@UCompareEdgeDirection@3@V?$allocator@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@PEAX@1@QEAU21@$$QEAUD2D_VECTOR_2F@@AEAUEdgeData@?$CConvexPolygonEdgeMap@I@@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ??RCompareEdgeDirection@?$CConvexPolygonEdgeMap@I@@QEBA_NAEBUD2D_VECTOR_2F@@0@Z
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData,CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection,std::allocator<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>,0>>::_Find_hint<D2D_VECTOR_2F>(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 a3,
        float *a4)
{
  unsigned __int64 v4; // rsi
  __int64 v8; // rcx
  float *v9; // r14
  bool v10; // al
  __int64 v11; // r14
  __int64 v12; // rcx
  bool v13; // zf
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r14
  unsigned __int64 v18; // rdi
  bool v19; // dl
  unsigned __int64 *v20; // rax
  char v21; // al
  __int128 v23; // [rsp+20h] [rbp-38h]
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  if ( *(_BYTE *)(a3 + 25) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 8) + 25LL)
      || CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection::operator()(
           (__int64)a1,
           (float *)(*(_QWORD *)(v4 + 16) + 28LL),
           a4) )
    {
      *(_QWORD *)a2 = *(_QWORD *)(v4 + 16);
      *(_BYTE *)(a2 + 16) = 0;
LABEL_36:
      *(_QWORD *)(a2 + 8) = 0LL;
      goto LABEL_37;
    }
    goto LABEL_18;
  }
  v9 = (float *)(a3 + 28);
  v10 = CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection::operator()((__int64)a1, a4, (float *)(a3 + 28));
  if ( a3 != *(_QWORD *)v4 )
  {
    if ( v10 )
    {
      v24 = a3;
      v11 = *std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>>,std::_Iterator_base0>::operator--(&v24);
      if ( CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection::operator()(v12, (float *)(v11 + 28), a4) )
      {
        v13 = *(_BYTE *)(*(_QWORD *)(v11 + 16) + 25LL) == 0;
        *(_BYTE *)(a2 + 16) = 0;
        if ( !v13 )
        {
          *(_QWORD *)a2 = v11;
          goto LABEL_36;
        }
        *(_QWORD *)a2 = a3;
        goto LABEL_14;
      }
LABEL_18:
      v18 = *(_QWORD *)(v4 + 8);
      v23 = v18;
      while ( !*(_BYTE *)(v18 + 25) )
      {
        *(_QWORD *)&v23 = v18;
        v19 = CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection::operator()(v8, (float *)(v18 + 28), a4);
        if ( v19 )
        {
          DWORD2(v23) = 0;
        }
        else
        {
          DWORD2(v23) = 1;
          v4 = v18;
        }
        v20 = (unsigned __int64 *)(v18 + 16);
        if ( !v19 )
        {
          v20 = (unsigned __int64 *)v18;
        }
        v18 = *v20;
      }
      if ( *(_BYTE *)(v4 + 25)
        || (v13 = !CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection::operator()(v8, a4, (float *)(v4 + 28)),
            v21 = 1,
            !v13) )
      {
        v21 = 0;
      }
      if ( v21 )
      {
        *(_QWORD *)a2 = v4;
        *(_QWORD *)(a2 + 8) = 2LL;
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_37;
      }
      *(_OWORD *)a2 = v23;
      goto LABEL_8;
    }
    if ( CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection::operator()(v8, v9, a4) )
    {
      v24 = a3;
      v15 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(
              &v24,
              v14);
      v17 = *v15;
      if ( !*(_BYTE *)(*v15 + 25LL)
        && !CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection::operator()(v16, a4, (float *)(v17 + 28)) )
      {
        goto LABEL_18;
      }
      v13 = *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( v13 )
      {
        *(_QWORD *)a2 = v17;
LABEL_14:
        *(_QWORD *)(a2 + 8) = 1LL;
        goto LABEL_37;
      }
    }
    else
    {
      *(_BYTE *)(a2 + 16) = 1;
    }
    *(_QWORD *)a2 = a3;
    goto LABEL_36;
  }
  if ( !v10 )
  {
    goto LABEL_18;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1LL;
LABEL_8:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_37:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
