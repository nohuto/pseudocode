/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@_K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@_K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@1@@Z @ 0x1800BF6B8
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@_K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@_K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@1@@Z @ 0x1800BF360 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@_K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@_K@std@@PEAX.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@1@1@Z @ 0x18001B414 (--$_Insert_at@AEAU-$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node@U-.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned __int64,lessGuid,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned __int64> &,std::_Tree_node<std::pair<_GUID const,unsigned __int64>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        _QWORD *a5)
{
  __int64 **v8; // r14
  __int64 *v9; // rsi
  int v10; // eax
  char v11; // r15
  __int64 *v12; // rbx
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 *v16; // rax
  __int64 *i; // rax
  __int64 v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v8 = *a1;
    v12 = (*a1)[1];
    v9 = (__int64 *)*a1;
    v11 = 1;
    while ( !*((_BYTE *)v12 + 25) )
    {
      v9 = v12;
      v10 = memcmp_0(a4, v12 + 4, 0x10uLL);
      v11 = v10 < 0;
      if ( v10 >= 0 )
        v12 = (__int64 *)v12[2];
      else
        v12 = (__int64 *)*v12;
    }
    v13 = v9;
    if ( v11 )
    {
      if ( v9 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
                           a1,
                           &v19,
                           1,
                           v9,
                           v18,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v13 = (__int64 *)v9[2];
      }
      else
      {
        v16 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25) )
        {
          for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)*i; i = (__int64 *)i[1] )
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
    if ( memcmp_0(v13 + 4, a4, 0x10uLL) >= 0 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
                         a1,
                         &v19,
                         v11,
                         v9,
                         v18,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v14, a5);
    throw;
  }
  return result;
}
