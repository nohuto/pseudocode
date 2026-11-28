/*
 * XREFs of EdppBuildExclusionsList @ 0x140119B1C
 * Callers:
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 * Callees:
 *     EdppAddExclusionsList @ 0x140119A48 (EdppAddExclusionsList.c)
 *     EdppCheckExclusionsList @ 0x140119C08 (EdppCheckExclusionsList.c)
 */

__int64 __fastcall EdppBuildExclusionsList(__int64 a1, __int64 *a2, unsigned int *a3)
{
  bool v3; // zf
  __int64 result; // rax
  unsigned int v8; // ebp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  __int64 Pool2; // rax
  __int64 v12; // rsi
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8) == 0LL;
  v13 = 0;
  LODWORD(v14) = 0;
  if ( v3 )
    return 0LL;
  result = EdppCheckExclusionsList(a1, &v13, &v14);
  if ( (int)result >= 0 )
  {
    v8 = v13;
    v9 = 16LL * v13;
    if ( v9 > 0xFFFFFFFF )
      return 3221225485LL;
    v10 = 2LL * (unsigned int)v14;
    if ( v10 > 0xFFFFFFFF || (int)v10 + (int)v9 < (unsigned int)v10 )
    {
      return 3221225485LL;
    }
    else
    {
      Pool2 = ExAllocatePool2(256LL, (unsigned int)(v10 + v9), 1836279365LL);
      v12 = Pool2;
      if ( Pool2 )
      {
        v13 = 0;
        v14 = v9 + Pool2;
        EdppAddExclusionsList(a1, Pool2, &v13, (__int64 *)&v14);
        *a2 = v12;
        *a3 = v8;
        return 0LL;
      }
      return 3221225626LL;
    }
  }
  return result;
}
