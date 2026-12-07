/*
 * XREFs of ??$SetSimpleProperty@VCIntegerProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 * Callers:
 *     ?SetIntegerProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 * Callees:
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CIntegerProperty>(
        __int64 a1,
        int a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 v8; // r8
  char *v9; // rax
  __int64 v10; // r8
  char *v11; // rdi
  __int64 result; // rax
  char **v13; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v13, a2);
  if ( v13 == (char **)(*(_QWORD *)(a1 + 56) + 8LL * *(_QWORD *)(a1 + 64)) )
  {
    LOBYTE(v8) = 1;
    v9 = (char *)DirectComposition::Memory::AllocateAndClear_0(0x10uLL, 1885815620LL, v8);
    v11 = v9;
    if ( !v9 )
    {
      return 3221225495LL;
    }
    *(_DWORD *)v9 = a2;
    *((_WORD *)v9 + 2) = 0;
    if ( !DirectComposition::CGenericPropertyList::push_back(
            (DirectComposition::CGenericPropertyList *)(a1 + 56),
            (struct DirectComposition::CGenericProperty *)v9,
            v10) )
    {
      GreDeleteFastMutex(v11);
      return 3221225495LL;
    }
  }
  else
  {
    v11 = *v13;
    if ( (*v13)[4] )
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      return 3221225485LL;
    }
  }
  *((_QWORD *)v11 + 1) = a3;
  result = 0LL;
  v11[5] = 1;
  *a4 = 1;
  return result;
}
