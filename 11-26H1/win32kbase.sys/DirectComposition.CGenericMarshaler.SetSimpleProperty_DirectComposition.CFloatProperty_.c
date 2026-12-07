/*
 * XREFs of ??$SetSimpleProperty@VCFloatProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 * Callers:
 *     ?SetFloatProperty@CGenericMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 * Callees:
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CFloatProperty>(
        __int64 a1,
        int a2,
        float a3,
        _BYTE *a4)
{
  __int64 v7; // r8
  char *v8; // rax
  __int64 v9; // r8
  char *v10; // rdi
  __int64 result; // rax
  char **v12; // [rsp+50h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v12, a2);
  if ( v12 == (char **)(*(_QWORD *)(a1 + 56) + 8LL * *(_QWORD *)(a1 + 64)) )
  {
    LOBYTE(v7) = 1;
    v8 = (char *)DirectComposition::Memory::AllocateAndClear_0(0xCuLL, 1885815620LL, v7);
    v10 = v8;
    if ( !v8 )
    {
      return 3221225495LL;
    }
    *(_DWORD *)v8 = a2;
    *((_WORD *)v8 + 2) = 2;
    if ( !DirectComposition::CGenericPropertyList::push_back(
            (DirectComposition::CGenericPropertyList *)(a1 + 56),
            (struct DirectComposition::CGenericProperty *)v8,
            v9) )
    {
      GreDeleteFastMutex(v10);
      return 3221225495LL;
    }
  }
  else
  {
    v10 = *v12;
    if ( (*v12)[4] != 2 )
    {
      v10 = 0LL;
    }
    if ( !v10 )
    {
      return 3221225485LL;
    }
  }
  *((float *)v10 + 2) = a3;
  result = 0LL;
  v10[5] = 1;
  *a4 = 1;
  return result;
}
