/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@PEAX@1@@Z @ 0x18001B698
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@PEAX@1@@Z @ 0x18001A69C (--$_Insert_hint@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@H@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18006AADC (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@1@1@Z @ 0x18001B414 (--$_Insert_at@AEAU-$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node@U-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,int,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,int>>,0>>::_Insert_nohint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,int> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,int>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        _QWORD *a5)
{
  __int64 **v8; // r8
  __int64 *v9; // rdx
  __int64 *v10; // r9
  char v11; // r10
  unsigned __int8 v12; // cl
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 *v16; // rax
  __int64 *i; // rax
  __int64 v18; // [rsp+20h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v8 = *a1;
    v9 = (*a1)[1];
    v10 = (__int64 *)*a1;
    v11 = 1;
    if ( !*((_BYTE *)v9 + 25) )
    {
      v12 = *a4;
      do
      {
        v10 = v9;
        if ( v12 < *((_BYTE *)v9 + 32) || *((_BYTE *)v9 + 32) >= v12 && *((_QWORD *)a4 + 1) < (unsigned __int64)v9[5] )
        {
          v11 = 1;
          v9 = (__int64 *)*v9;
        }
        else
        {
          v11 = 0;
          v9 = (__int64 *)v9[2];
        }
      }
      while ( !*((_BYTE *)v9 + 25) );
    }
    v13 = v10;
    if ( v11 )
    {
      if ( v10 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
                           a1,
                           &v19,
                           1,
                           v10,
                           v18,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v10 + 25) )
      {
        v13 = (__int64 *)v10[2];
      }
      else
      {
        v16 = (__int64 *)*v10;
        if ( *(_BYTE *)(*v10 + 25) )
        {
          for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)*i; i = (__int64 *)i[1] )
            v13 = i;
          if ( !*((_BYTE *)v13 + 25) )
            v13 = i;
        }
        else
        {
          do
          {
            v13 = v16;
            v16 = (__int64 *)v16[2];
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
      }
    }
    if ( *((_BYTE *)v13 + 32) < *a4 || *a4 >= *((_BYTE *)v13 + 32) && (unsigned __int64)v13[5] < *((_QWORD *)a4 + 1) )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
                         a1,
                         &v19,
                         v11,
                         v10,
                         v18,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    else
    {
      operator delete(a5);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v14, a5);
    throw;
  }
  return result;
}
