/*
 * XREFs of ?SetBufferProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetBufferProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        size_t Size,
        _BYTE *a6)
{
  __int64 v9; // r8
  char **v10; // rbx
  size_t v11; // rbp
  char *v12; // rsi
  char *v14; // rax
  __int64 v15; // r8
  _BYTE *v16; // rax
  char **v17; // [rsp+50h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v17, a3);
  v10 = v17;
  v11 = Size;
  if ( v17 != (char **)(*(_QWORD *)(a1 + 56) + 8LL * *(_QWORD *)(a1 + 64)) )
  {
    v12 = *v17;
    if ( (*v17)[4] != 5 )
    {
      v12 = 0LL;
    }
    if ( !v12 )
    {
      return 3221225485LL;
    }
    if ( *((_QWORD *)v12 + 1) >= Size )
    {
      goto LABEL_12;
    }
  }
  if ( Size + 24 < Size )
  {
    return 3221225506LL;
  }
  LOBYTE(v9) = 1;
  v14 = (char *)DirectComposition::Memory::AllocateAndClear_0(Size + 24, 1885815620LL, v9);
  v12 = v14;
  if ( v14 )
  {
    *(_DWORD *)v14 = a3;
    *((_WORD *)v14 + 2) = 5;
    *((_QWORD *)v14 + 1) = v11;
    *((_QWORD *)v14 + 2) = 0LL;
    if ( v10 != (char **)(*(_QWORD *)(a1 + 56) + 8LL * *(_QWORD *)(a1 + 64)) )
    {
      GreDeleteFastMutex(*v10);
      *v10 = v12;
LABEL_12:
      memmove(v12 + 24, a4, v11);
      v16 = a6;
      *((_QWORD *)v12 + 2) = v11;
      v12[5] = 1;
      *v16 = 1;
      return 0LL;
    }
    if ( DirectComposition::CGenericPropertyList::push_back(
           (DirectComposition::CGenericPropertyList *)(a1 + 56),
           (struct DirectComposition::CGenericProperty *)v14,
           v15) )
    {
      goto LABEL_12;
    }
    GreDeleteFastMutex(v12);
  }
  return 3221225495LL;
}
