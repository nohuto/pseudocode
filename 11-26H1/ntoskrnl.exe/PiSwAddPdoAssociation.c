/*
 * XREFs of PiSwAddPdoAssociation
 * Callers:
 *     PiSwGetChildPdo
 * Callees:
 *     ExAllocatePool2
 *     PsReferenceSiloContext
 */

__int64 __fastcall PiSwAddPdoAssociation(__int64 a1, void *a2, void *a3)
{
  _QWORD *Pool2; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'WpnP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  PsReferenceSiloContext(a2);
  PsReferenceSiloContext(a3);
  Pool2[4] = a2;
  Pool2[5] = a3;
  v7 = *(_QWORD **)(a1 + 136);
  if ( *v7 != a1 + 128
    || (*Pool2 = a1 + 128,
        Pool2[1] = v7,
        *v7 = Pool2,
        *(_QWORD *)(a1 + 136) = Pool2,
        v8 = (_QWORD *)qword_140F83E18,
        *(__int64 **)qword_140F83E18 != &PiSwGlobalPdoAssociationList) )
  {
    __fastfail(3u);
  }
  Pool2[3] = qword_140F83E18;
  Pool2[2] = &PiSwGlobalPdoAssociationList;
  result = 0LL;
  *v8 = Pool2 + 2;
  qword_140F83E18 = (__int64)(Pool2 + 2);
  return result;
}
