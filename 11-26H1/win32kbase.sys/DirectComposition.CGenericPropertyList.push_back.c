/*
 * XREFs of ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 * Callers:
 *     ??$SetSimpleProperty@VCCallbackIdProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@IPEA_N@Z
 *     ??$SetSimpleProperty@VCFloatProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ??$SetSimpleProperty@VCHandleProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@PEAXPEA_N@Z
 *     ??$SetSimpleProperty@VCIntegerProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 *     ?SetBufferProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetReferenceProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     DirectComposition::Memory::Allocate_0
 *     GreDeleteFastMutex
 *     memmove
 */

bool __fastcall DirectComposition::CGenericPropertyList::push_back(
        DirectComposition::CGenericPropertyList *this,
        struct DirectComposition::CGenericProperty *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  __int64 v7; // rsi
  PVOID v8; // rax
  PVOID v9; // rbp
  _QWORD *v10; // rdx

  v3 = *((_QWORD *)this + 2);
  v4 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) != v3 )
  {
    v10 = (_QWORD *)((char *)this + 8);
LABEL_11:
    *(_QWORD *)(*(_QWORD *)this + 8LL * *v4) = a2;
    LOBYTE(v8) = 1;
    ++*v10;
    return (char)v8;
  }
  if ( v3 )
  {
    v7 = 2 * v3;
  }
  else
  {
    v7 = 4LL;
  }
  v8 = DirectComposition::Memory::Allocate_0(8 * v7, 1885815620LL, a3);
  v9 = v8;
  if ( v8 )
  {
    if ( *(_QWORD *)this )
    {
      memmove(v8, *(const void **)this, 8LL * *v4);
      GreDeleteFastMutex(*(char **)this);
    }
    *(_QWORD *)this = v9;
    v10 = (_QWORD *)((char *)this + 8);
    *((_QWORD *)this + 2) = v7;
    goto LABEL_11;
  }
  return (char)v8;
}
