/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@1@PEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@@Z @ 0x18004AB60
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@1@PEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@@Z @ 0x18004A6C8 (--$_Insert_hint@AEAU-$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAU-$_Tree_node@U-$pai.c)
 *     ??$insert@U?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@1@@Z @ 0x18004AEAC (--$insert@U-$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@PEAGUAP.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@1@1@Z @ 0x18004A254 (--$_Insert_at@AEAU-$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@PEAU32@@Z @ 0x18005CF58 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::_Insert_nohint<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info> &,std::_Tree_node<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        _QWORD *a5)
{
  _QWORD *v8; // r11
  _QWORD *v9; // r9
  char *v10; // rcx
  int v11; // edx
  __int64 *v12; // rax
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 i; // rax
  char *v16; // rax
  signed __int64 v17; // r10
  int v18; // edx
  int v19; // ecx
  int v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v12 = *(__int64 **)(*a1 + 8);
    v9 = (_QWORD *)*a1;
    LOBYTE(a3) = 1;
    while ( !*((_BYTE *)v12 + 25) )
    {
      v9 = v12;
      v10 = *a4;
      do
      {
        a3 = *(unsigned __int16 *)&v10[v12[4] - (_QWORD)*a4];
        v11 = *(unsigned __int16 *)v10 - (_DWORD)a3;
        if ( v11 )
          break;
        v10 += 2;
      }
      while ( (_DWORD)a3 );
      if ( v11 >= 0 )
      {
        LOBYTE(a3) = 0;
        v12 = (__int64 *)v12[2];
      }
      else
      {
        LOBYTE(a3) = 1;
        v12 = (__int64 *)*v12;
      }
    }
    v13 = (__int64)v9;
    if ( (_BYTE)a3 )
    {
      if ( v9 == (_QWORD *)*v8 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::_Insert_at<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info> &,std::_Tree_node<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>,void *> *>(
                           a1,
                           &v21,
                           a3,
                           v9,
                           v20,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v13 = v9[2];
      }
      else if ( *(_BYTE *)(*v9 + 25LL) )
      {
        for ( i = v9[1]; !*(_BYTE *)(i + 25) && v13 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v13 = i;
        if ( !*(_BYTE *)(v13 + 25) )
          v13 = i;
      }
      else
      {
        v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Max(*v9);
      }
    }
    v16 = *(char **)(v13 + 32);
    v17 = *a4 - v16;
    do
    {
      v18 = *(unsigned __int16 *)&v16[v17];
      v19 = *(unsigned __int16 *)v16 - v18;
      if ( v19 )
        break;
      v16 += 2;
    }
    while ( v18 );
    if ( v19 >= 0 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::_Insert_at<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info> &,std::_Tree_node<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>,void *> *>(
                         a1,
                         &v21,
                         a3,
                         v9,
                         v20,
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
