/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18004B784
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18004AAC8 (--$_Insert_hint@AEAU-$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@1@1@Z @ 0x18001B414 (--$_Insert_at@AEAU-$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node@U-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        _QWORD *a5)
{
  __int64 *v7; // rax
  __int64 *v8; // r9
  char v9; // r10
  unsigned __int64 v10; // r8
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 *v14; // rax
  __int64 *i; // rax
  __int64 v16; // [rsp+20h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v7 = (__int64 *)(*a1)[1];
    v8 = *a1;
    v9 = 1;
    if ( !*((_BYTE *)v7 + 25) )
    {
      v10 = *a4;
      do
      {
        v8 = v7;
        v9 = v10 < v7[4];
        if ( v10 >= v7[4] )
          v7 = (__int64 *)v7[2];
        else
          v7 = (__int64 *)*v7;
      }
      while ( !*((_BYTE *)v7 + 25) );
    }
    v11 = v8;
    if ( v9 )
    {
      if ( v8 == (__int64 *)**a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
                           a1,
                           &v17,
                           1,
                           v8,
                           v16,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) )
      {
        v11 = (__int64 *)v8[2];
      }
      else
      {
        v14 = (__int64 *)*v8;
        if ( *(_BYTE *)(*v8 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)*i; i = (__int64 *)i[1] )
            v11 = i;
          if ( !*((_BYTE *)v11 + 25) )
            v11 = i;
        }
        else
        {
          do
          {
            v11 = v14;
            v14 = (__int64 *)v14[2];
          }
          while ( !*((_BYTE *)v14 + 25) );
        }
      }
    }
    if ( v11[4] >= *a4 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
                         a1,
                         &v17,
                         v9,
                         v8,
                         v16,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v12, a5);
    throw;
  }
  return result;
}
