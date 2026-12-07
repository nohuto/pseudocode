/*
 * XREFs of ?SetReferenceProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?FreeValue@CReferenceProperty@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetReferenceProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        DirectComposition::CResourceMarshaler *a4,
        _BYTE *a5)
{
  __int64 v9; // r8
  char *v10; // rax
  __int64 v11; // r8
  char *v12; // rdi
  _BYTE *v14; // rax
  char **v15; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v15, a3);
  v9 = *(_QWORD *)(a1 + 56) + 8LL * *(_QWORD *)(a1 + 64);
  if ( v15 == (char **)v9 )
  {
    LOBYTE(v9) = 1;
    v10 = (char *)DirectComposition::Memory::AllocateAndClear_0(0x10uLL, 1885815620LL, v9);
    v12 = v10;
    if ( !v10 )
    {
      return 3221225495LL;
    }
    *(_DWORD *)v10 = a3;
    *((_WORD *)v10 + 2) = 4;
    *((_QWORD *)v10 + 1) = 0LL;
    if ( !DirectComposition::CGenericPropertyList::push_back(
            (DirectComposition::CGenericPropertyList *)(a1 + 56),
            (struct DirectComposition::CGenericProperty *)v10,
            v11) )
    {
      GreDeleteFastMutex(v12);
      return 3221225495LL;
    }
  }
  else
  {
    v12 = *v15;
    if ( (*v15)[4] != 4 )
    {
      v12 = 0LL;
    }
    if ( !v12 )
    {
      return 3221225485LL;
    }
  }
  if ( a4 )
  {
    DirectComposition::CResourceMarshaler::AddRef(a4);
  }
  DirectComposition::CReferenceProperty::FreeValue((DirectComposition::CReferenceProperty *)v12, a2);
  v14 = a5;
  *((_QWORD *)v12 + 1) = a4;
  v12[5] = 1;
  *v14 = 1;
  return 0LL;
}
