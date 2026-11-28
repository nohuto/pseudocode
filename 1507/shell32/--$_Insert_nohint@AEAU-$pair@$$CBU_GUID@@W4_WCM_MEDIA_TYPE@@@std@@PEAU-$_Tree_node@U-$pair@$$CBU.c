/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@@Z @ 0x1800A1BB8
 * Callers:
 *     ?OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A1670 (-OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x1800A18F0 (-GetAdapterCounts@WcmClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@W4_WCM_MEDIA_TYPE@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@1@1@Z @ 0x1800A1ABC (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUI.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Insert_nohint<std::pair<_GUID const,enum _WCM_MEDIA_TYPE> &,std::_Tree_node<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        void *lpMem)
{
  _QWORD *v8; // r14
  char v9; // r15
  _QWORD *v10; // rbx
  _QWORD *v11; // rsi
  __int64 *v12; // rbx
  __int64 result; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 i; // rax
  int v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v12 = *(__int64 **)(*a1 + 8);
    v11 = (_QWORD *)*a1;
LABEL_2:
    v9 = 1;
    while ( !*((_BYTE *)v12 + 25) )
    {
      v11 = v12;
      if ( memcmp_0(a4, (char *)v12 + 28, 0x10uLL) < 0 )
      {
        v12 = (__int64 *)*v12;
        goto LABEL_2;
      }
      v9 = 0;
      v12 = (__int64 *)v12[2];
    }
    v10 = v11;
    if ( !v9 )
      goto LABEL_10;
    if ( v11 != (_QWORD *)*v8 )
    {
      if ( *((_BYTE *)v11 + 25) )
      {
        v10 = (_QWORD *)v11[2];
      }
      else
      {
        v15 = *v11;
        if ( *(_BYTE *)(*v11 + 25LL) )
        {
          for ( i = v11[1]; !*(_BYTE *)(i + 25) && v10 == *(_QWORD **)i; i = *(_QWORD *)(i + 8) )
            v10 = (_QWORD *)i;
          if ( !*((_BYTE *)v10 + 25) )
            v10 = (_QWORD *)i;
        }
        else
        {
          do
          {
            v10 = (_QWORD *)v15;
            v15 = *(_QWORD *)(v15 + 16);
          }
          while ( !*(_BYTE *)(v15 + 25) );
        }
      }
LABEL_10:
      if ( memcmp_0((char *)v10 + 28, a4, 0x10uLL) < 0 )
      {
        LOBYTE(v14) = v9;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Insert_at<std::pair<_GUID const,enum _WCM_MEDIA_TYPE> &,std::_Tree_node<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>,void *> *>(
                           a1,
                           &v18,
                           v14,
                           v11,
                           v17,
                           lpMem);
        *(_BYTE *)(a2 + 8) = 1;
      }
      else
      {
        CZeroInitNew::operator delete(lpMem);
        *(_QWORD *)a2 = v10;
        *(_BYTE *)(a2 + 8) = 0;
      }
      return a2;
    }
    LOBYTE(a3) = 1;
    *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,enum _WCM_MEDIA_TYPE,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>,0>>::_Insert_at<std::pair<_GUID const,enum _WCM_MEDIA_TYPE> &,std::_Tree_node<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>,void *> *>(
                       a1,
                       &v18,
                       a3,
                       v11,
                       v17,
                       lpMem);
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(lpMem);
    throw;
  }
  return result;
}
