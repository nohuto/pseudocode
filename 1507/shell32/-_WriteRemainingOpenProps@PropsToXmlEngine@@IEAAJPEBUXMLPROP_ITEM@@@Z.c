/*
 * XREFs of ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051F52C
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051F6C8 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x18051D920 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$.c)
 *     ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x18051D9A4 (-_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$CTContain.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18051F09C (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteRemainingOpenProps(struct CXPContext **this, const struct XMLPROP_ITEM *a2)
{
  struct CXPContext *v2; // rsi
  int j; // ebx
  struct _DPA *v6; // rax
  struct CXPContext *i; // rdx
  unsigned int v8; // r15d
  unsigned int v10; // [rsp+70h] [rbp+40h] BYREF
  HDPA hdpa; // [rsp+80h] [rbp+50h] BYREF
  void *pFind; // [rsp+88h] [rbp+58h] BYREF

  v2 = *this;
  j = 0;
  while ( !*((_QWORD *)v2 + 7) )
    v2 = *(struct CXPContext **)v2;
  if ( *((_QWORD *)v2 + 5) )
  {
    hdpa = 0LL;
    v6 = g_pfn_DPA_Create(10);
    hdpa = v6;
    if ( v6 )
    {
      for ( i = *this; !*((_QWORD *)i + 7); i = *(struct CXPContext **)i )
        ;
      j = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps((__int64)this, *((_QWORD *)i + 1), &hdpa);
      if ( j >= 0 )
      {
        j = PropsToXmlEngine::_CollectWrittenNamedProps((__int64)this, (__int64)a2, &hdpa);
        if ( j >= 0 )
        {
          v8 = 0;
          for ( j = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v2 + 5) + 40LL))(
                      *((_QWORD *)v2 + 5),
                      &v10); j >= 0; ++v8 )
          {
            if ( v8 >= v10 )
              break;
            j = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**((_QWORD **)v2 + 5) + 48LL))(
                  *((_QWORD *)v2 + 5),
                  v8,
                  &pFind);
            if ( j >= 0 )
            {
              if ( DPA_Search(hdpa, pFind, 0, (PFNDACOMPARE)_CompareStr, 0LL, 0) < 0 )
                j = PropsToXmlEngine::_WriteNode(this, a2, (const unsigned __int16 *)pFind, 0, 0LL, 1);
              SysFreeString((BSTR)pFind);
            }
          }
        }
      }
      v6 = hdpa;
    }
    else
    {
      j = -2147024882;
    }
    if ( v6 && !IsProcessShutdownInProgress() && hdpa )
    {
      g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      hdpa = 0LL;
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)j;
}
