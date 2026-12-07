/*
 * XREFs of ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 * Callers:
 *     ??0CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??0TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??RCCD_BTL_CONNECTIVITY_COLLECTOR@@QEAAJXZ
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     ?SetModalitySetId@CCD_TOPOLOGY@@QEAAAEBVCCD_SET_STRING_ID@@AEBV2@@Z
 *     ?SetRecentTopologySetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAJAEBVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@@Z
 *     _CcdRetrieveSetIdFromRegistry
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_ParseMonitorDescriptors@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_ReallocString@CCD_SET_STRING_ID@@CAJPEAU_STRING@@G@Z
 *     memmove
 */

CCD_SET_STRING_ID *__fastcall CCD_SET_STRING_ID::operator=(CCD_SET_STRING_ID *this, __int64 a2)
{
  int v4; // eax
  unsigned __int16 v5; // ax
  void *v6; // rcx
  SIZE_T v7; // rax
  PVOID v8; // rax

  if ( this != (CCD_SET_STRING_ID *)a2 )
  {
    if ( *(_WORD *)(a2 + 8) )
    {
      *((_DWORD *)this + 10) = 0;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 6));
      *((_QWORD *)this + 6) = 0LL;
      v4 = CCD_SET_STRING_ID::_ReallocString((struct _STRING *)((char *)this + 8), *(_WORD *)(a2 + 8));
      if ( v4 < 0 )
      {
        *(_DWORD *)this = v4;
      }
      else
      {
        memmove(*((void **)this + 2), *(const void **)(a2 + 16), *(unsigned __int16 *)(a2 + 8));
        *((_WORD *)this + 4) = *(_WORD *)(a2 + 8);
        *(_DWORD *)this = 0;
        if ( !*(_QWORD *)(a2 + 24) || !*(_WORD *)(a2 + 32) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1303;
        }
        if ( !*(_QWORD *)(a2 + 24) || (v5 = *(_WORD *)(a2 + 32)) == 0 )
        {
          CCD_SET_STRING_ID::_ParseMonitorDescriptors(this);
          return this;
        }
        if ( v5 <= *((_WORD *)this + 16) )
        {
          goto LABEL_12;
        }
        v6 = (void *)*((_QWORD *)this + 3);
        *((_WORD *)this + 16) = 0;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
        v7 = 8LL * *(unsigned __int16 *)(a2 + 32);
        if ( !is_mul_ok(*(unsigned __int16 *)(a2 + 32), 8uLL) )
        {
          v7 = -1LL;
        }
        v8 = operator new[](v7, 0x63644356u, POOL_FLAG_PAGED);
        *((_QWORD *)this + 3) = v8;
        if ( v8 )
        {
LABEL_12:
          memmove(*((void **)this + 3), *(const void **)(a2 + 24), 8LL * *(unsigned __int16 *)(a2 + 32));
          *((_WORD *)this + 16) = *(_WORD *)(a2 + 32);
          return this;
        }
        WdLogSingleEntry1(6LL, 8LL * *(unsigned __int16 *)(a2 + 32));
        WdLogGlobalForLineNumber = 1316;
        *(_DWORD *)this = -1073741801;
      }
    }
    CCD_SET_STRING_ID::_Cleanup(this);
  }
  return this;
}
