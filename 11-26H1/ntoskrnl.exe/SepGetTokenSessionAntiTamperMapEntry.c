/*
 * XREFs of SepGetTokenSessionAntiTamperMapEntry
 * Callers:
 *     SepDereferenceAntiTamperEntry
 *     SepSetTokenAntiTamperEntry
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall SepGetTokenSessionAntiTamperMapEntry(int a1, char a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *Pool2; // rax
  _DWORD *i; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx

  v3 = (_QWORD *)g_SessionAntiTamperMap;
  *a3 = 0LL;
  if ( v3 )
  {
    goto LABEL_5;
  }
  if ( !a2 )
  {
    return 3221226021LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'sLeS');
  g_SessionAntiTamperMap = (__int64)Pool2;
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
LABEL_5:
    for ( i = (_DWORD *)*v3; i != (_DWORD *)v3; i = *(_DWORD **)i )
    {
      if ( i[4] == a1 )
      {
        goto LABEL_16;
      }
    }
    if ( !a2 )
    {
      return 3221226021LL;
    }
    i = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'sLeS');
    if ( i )
    {
      v10 = g_SessionAntiTamperMap;
      *((_BYTE *)i + 56) = 0;
      i[4] = a1;
      *((_QWORD *)i + 3) = 0LL;
      v11 = *(_QWORD *)v10;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)i = v11;
      *((_QWORD *)i + 1) = v10;
      *(_QWORD *)(v11 + 8) = i;
      *(_QWORD *)v10 = i;
LABEL_16:
      *a3 = i + 6;
      return 0LL;
    }
  }
  return 3221225626LL;
}
