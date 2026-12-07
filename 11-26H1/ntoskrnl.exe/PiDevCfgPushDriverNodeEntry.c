/*
 * XREFs of PiDevCfgPushDriverNodeEntry
 * Callers:
 *     PiDevCfgQueryIncludedDriverConfigurations
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PiDevCfgPushDriverNodeEntry(__int64 a1, __int64 a2)
{
  _QWORD *Pool2; // rax
  unsigned int v5; // ecx
  _QWORD *v6; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'cdpP');
  if ( Pool2 )
  {
    Pool2[2] = a2;
    v6 = *(_QWORD **)(a1 + 8);
    if ( *v6 != a1 )
    {
      __fastfail(3u);
    }
    *Pool2 = a1;
    v5 = 0;
    Pool2[1] = v6;
    *v6 = Pool2;
    *(_QWORD *)(a1 + 8) = Pool2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
