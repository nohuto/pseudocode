/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@AEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x18004A3C0
 * Callers:
 *     ??A?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x18004C000 (--A-$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pair@QEAGPEAG@std@@@std@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@AEAU?$pair@QEAGPEAG@1@1@Z @ 0x180043C3C (--$_Insert_at@AEAU-$pair@QEAGPEAG@std@@PEAU-$_Tree_node@U-$pair@QEAGPEAG@std@@PEAX@2@@-$_Tree@V-.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x18004A9D4 (--$_Insert_nohint@AEAU-$pair@QEAGPEAG@std@@PEAU-$_Tree_node@U-$pair@QEAGPEAG@std@@PEAX@2@@-$_Tre.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_hint<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        char **a4,
        _QWORD *a5)
{
  _QWORD *v9; // rcx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // ecx
  _QWORD *v14; // r9
  _QWORD *v15; // r9
  char *v16; // rax
  int v17; // edx
  int v18; // ecx
  char *v19; // rsi
  char *v20; // r14
  unsigned __int16 *v21; // rax
  signed __int64 v22; // r9
  int v23; // r11d
  int v24; // edx
  _QWORD *v25; // rax
  _QWORD *v26; // r9
  __int64 j; // rax
  __int64 i; // rdx
  char *v29; // rax
  signed __int64 v30; // rdi
  int v31; // r11d
  int v32; // edx
  _QWORD *v33; // r9
  signed __int64 v34; // r9
  int v35; // edx
  int v36; // eax
  _QWORD *v37; // r9
  __int64 *v38; // rax
  __int64 k; // rax
  __int64 v40; // rdx
  int v41; // ecx
  int v42; // eax
  int v43; // [rsp+20h] [rbp-48h]
  char v44; // [rsp+38h] [rbp-30h] BYREF

  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
      a1,
      a2,
      (__int64)a3,
      (_QWORD *)*a1,
      v43,
      a5);
    return a2;
  }
  v9 = (_QWORD *)*a1;
  if ( a3 == (_QWORD *)*v9 )
  {
    v10 = (unsigned __int16 *)*a4;
    v11 = a3[4] - (_QWORD)*a4;
    do
    {
      v12 = *(unsigned __int16 *)((char *)v10 + v11);
      v13 = *v10 - v12;
      if ( v13 )
        break;
      ++v10;
    }
    while ( v12 );
    if ( v13 < 0 )
    {
      v14 = a3;
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v14,
        v43,
        a5);
      return a2;
    }
    goto LABEL_62;
  }
  if ( a3 == v9 )
  {
    v15 = (_QWORD *)v9[2];
    v16 = (char *)v15[4];
    a3 = (_QWORD *)(*a4 - v16);
    do
    {
      v17 = *(unsigned __int16 *)((char *)a3 + (_QWORD)v16);
      v18 = *(unsigned __int16 *)v16 - v17;
      if ( v18 )
        break;
      v16 += 2;
    }
    while ( v17 );
    if ( v18 < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        a1,
        a2,
        0LL,
        v15,
        v43,
        a5);
      return a2;
    }
    goto LABEL_62;
  }
  v19 = (char *)a3[4];
  v20 = *a4;
  v21 = (unsigned __int16 *)*a4;
  v22 = v19 - *a4;
  do
  {
    v23 = *(unsigned __int16 *)((char *)v21 + v22);
    v24 = *v21 - v23;
    if ( v24 )
      break;
    ++v21;
  }
  while ( v23 );
  if ( v24 >= 0 )
    goto LABEL_40;
  v25 = a3;
  if ( *((_BYTE *)a3 + 25) )
  {
    v26 = (_QWORD *)a3[2];
  }
  else
  {
    v26 = (_QWORD *)*a3;
    if ( *(_BYTE *)(*a3 + 25LL) )
    {
      for ( i = a3[1]; !*(_BYTE *)(i + 25) && v25 == *(_QWORD **)i; i = *(_QWORD *)(i + 8) )
        v25 = (_QWORD *)i;
      v26 = v25;
      if ( !*((_BYTE *)v25 + 25) )
        v26 = (_QWORD *)i;
    }
    else
    {
      for ( j = v26[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v26 = (_QWORD *)j;
    }
  }
  v29 = (char *)v26[4];
  v30 = v20 - v29;
  do
  {
    v31 = *(unsigned __int16 *)&v29[v30];
    v32 = *(unsigned __int16 *)v29 - v31;
    if ( v32 )
      break;
    v29 += 2;
  }
  while ( v31 );
  if ( v32 >= 0 )
  {
LABEL_40:
    v34 = v20 - v19;
    do
    {
      v35 = *(unsigned __int16 *)&v19[v34];
      v36 = *(unsigned __int16 *)v19 - v35;
      if ( v36 )
        break;
      v19 += 2;
    }
    while ( v35 );
    if ( v36 >= 0 )
      goto LABEL_62;
    v37 = a3;
    if ( !*((_BYTE *)a3 + 25) )
    {
      v38 = (__int64 *)a3[2];
      if ( *((_BYTE *)v38 + 25) )
      {
        for ( k = a3[1]; !*(_BYTE *)(k + 25) && v37 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
          v37 = (_QWORD *)k;
        v37 = (_QWORD *)k;
      }
      else
      {
        do
        {
          v37 = v38;
          v38 = (__int64 *)*v38;
        }
        while ( !*((_BYTE *)v38 + 25) );
      }
    }
    if ( v37 != v9 )
    {
      v40 = v37[4] - (_QWORD)v20;
      do
      {
        v41 = *(unsigned __int16 *)&v20[v40];
        v42 = *(unsigned __int16 *)v20 - v41;
        if ( v42 )
          break;
        v20 += 2;
      }
      while ( v41 );
      if ( v42 >= 0 )
      {
LABEL_62:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
                           (_DWORD)a1,
                           (unsigned int)&v44,
                           (_DWORD)a3,
                           (_DWORD)a4,
                           (__int64)a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(a3[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        a1,
        a2,
        0LL,
        a3,
        v43,
        a5);
    }
    else
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v37,
        v43,
        a5);
    }
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(v26[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        a1,
        a2,
        0LL,
        v26,
        v43,
        a5);
    }
    else
    {
      v33 = a3;
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_at<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v33,
        v43,
        a5);
    }
    return a2;
  }
}
