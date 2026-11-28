/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x18004A9D4
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@AEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x18004A3C0 (--$_Insert_hint@AEAU-$pair@QEAGPEAG@std@@PEAU-$_Tree_node@U-$pair@QEAGPEAG@std@@PEAX@2@@-$_Tree@.c)
 *     ??$insert@U?$pair@PEAGPEAG@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAG@1@@Z @ 0x18004AE5C (--$insert@U-$pair@PEAGPEAG@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSe.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@AEAU?$pair@QEAGPEAG@1@1@Z @ 0x180043C3C (--$_Insert_at@AEAU-$pair@QEAGPEAG@std@@PEAU-$_Tree_node@U-$pair@QEAGPEAG@std@@PEAX@2@@-$_Tree@V-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        _QWORD *a5)
{
  _QWORD *v8; // r11
  __int64 v9; // r9
  char *v10; // rcx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 v15; // rax
  __int64 i; // rax
  char *v17; // rax
  signed __int64 v18; // r10
  int v19; // edx
  int v20; // ecx
  int v21; // [rsp+20h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v12 = *(_QWORD *)(*a1 + 8);
    v9 = *a1;
    LOBYTE(a3) = 1;
    while ( !*(_BYTE *)(v12 + 25) )
    {
      v9 = v12;
      v10 = *a4;
      do
      {
        a3 = *(unsigned __int16 *)&v10[*(_QWORD *)(v12 + 32) - (_QWORD)*a4];
        v11 = *(unsigned __int16 *)v10 - (_DWORD)a3;
        if ( v11 )
          break;
        v10 += 2;
      }
      while ( (_DWORD)a3 );
      if ( v11 >= 0 )
      {
        LOBYTE(a3) = 0;
        v12 = *(_QWORD *)(v12 + 16);
      }
      else
      {
        LOBYTE(a3) = 1;
        v12 = *(_QWORD *)v12;
      }
    }
    v13 = v9;
    if ( (_BYTE)a3 )
    {
      if ( v9 == *v8 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
                           a1,
                           &v22,
                           a3,
                           (_QWORD *)v9,
                           v21,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v13 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v15 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v13 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v13 = i;
          if ( !*(_BYTE *)(v13 + 25) )
            v13 = i;
        }
        else
        {
          do
          {
            v13 = v15;
            v15 = *(_QWORD *)(v15 + 16);
          }
          while ( !*(_BYTE *)(v15 + 25) );
        }
      }
    }
    v17 = *(char **)(v13 + 32);
    v18 = *a4 - v17;
    do
    {
      v19 = *(unsigned __int16 *)&v17[v18];
      v20 = *(unsigned __int16 *)v17 - v19;
      if ( v20 )
        break;
      v17 += 2;
    }
    while ( v19 );
    if ( v20 >= 0 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
                         a1,
                         &v22,
                         a3,
                         (_QWORD *)v9,
                         v21,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    operator delete(a5);
    throw;
  }
  return result;
}
