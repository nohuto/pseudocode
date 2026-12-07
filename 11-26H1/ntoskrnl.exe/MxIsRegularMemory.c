/*
 * XREFs of MxIsRegularMemory
 * Callers:
 *     MxCreatePfnsForPtes
 *     MxMarkValidMappings
 * Callees:
 *     MxFindDescriptorByPfn
 */

__int64 __fastcall MxIsRegularMemory(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  __int64 DescriptorByPfn; // rax
  __int64 v7; // r11
  unsigned __int64 v8; // rax
  __int64 v9; // rcx

  result = qword_141020C28;
  if ( !qword_141020C28
    || (v4 = *(_QWORD *)(qword_141020C28 + 32), a2 < v4)
    || a2 >= *(_QWORD *)(qword_141020C28 + 40) + v4 )
  {
    if ( qword_141020C30 )
    {
      v5 = *(_QWORD *)(qword_141020C30 + 32);
      if ( a2 >= v5 && a2 < *(_QWORD *)(qword_141020C30 + 40) + v5 )
      {
        return 0LL;
      }
    }
    DescriptorByPfn = MxFindDescriptorByPfn(a1, a2);
    v7 = DescriptorByPfn;
    if ( !DescriptorByPfn )
    {
      return 0LL;
    }
    v8 = *(unsigned int *)(DescriptorByPfn + 24);
    if ( (unsigned int)v8 <= 0x2C )
    {
      v9 = 0x15C5C0C00048LL;
      if ( _bittest64(&v9, v8) )
      {
        qword_141020C30 = v7;
        return 0LL;
      }
    }
    qword_141020C28 = v7;
    return v7;
  }
  return result;
}
