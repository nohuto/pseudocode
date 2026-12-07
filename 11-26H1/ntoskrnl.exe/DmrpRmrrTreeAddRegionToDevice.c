/*
 * XREFs of DmrpRmrrTreeAddRegionToDevice
 * Callers:
 *     DmrEnumerateRmrrDomains
 * Callees:
 *     ExtEnvAllocateMemory
 */

__int64 __fastcall DmrpRmrrTreeAddRegionToDevice(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *i; // rax
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = (_QWORD *)(a1 + 16);
  for ( i = *(_QWORD **)(a1 + 16); i != v3; i = (_QWORD *)*i )
  {
    if ( i[2] == a2 && i[3] == a3 )
    {
      return 0;
    }
  }
  v8 = 0;
  v12 = 0LL;
  ExtEnvAllocateMemory(a1, 0x20u, &v12);
  v9 = v12;
  if ( v12 )
  {
    v12[2] = a2;
    v9[3] = a3;
    v10 = *(_QWORD **)(a1 + 24);
    if ( (_QWORD *)*v10 != v3 )
    {
      __fastfail(3u);
    }
    *v9 = v3;
    v9[1] = v10;
    *v10 = v9;
    *(_QWORD *)(a1 + 24) = v9;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
