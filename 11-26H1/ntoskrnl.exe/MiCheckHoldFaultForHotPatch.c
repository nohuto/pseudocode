/*
 * XREFs of MiCheckHoldFaultForHotPatch
 * Callers:
 *     MiUserFault
 * Callees:
 *     KeWaitForSingleObject
 *     MiLockWorkingSetExclusive
 *     MiUnlockFaultWorkingSet
 */

__int64 __fastcall MiCheckHoldFaultForHotPatch(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v4; // r15
  unsigned int v5; // esi
  _MMSUPPORT_FULL *v6; // r12
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  unsigned __int64 v9; // rcx
  _QWORD *v10; // r14
  _QWORD *v12; // rax
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 Object; // [rsp+40h] [rbp-20h] BYREF
  char *v15; // [rsp+50h] [rbp-10h]

  v2 = (*(_BYTE *)(a2 + 8) & 2) == 0;
  v13 = 0LL;
  v15 = 0LL;
  Object = 0LL;
  if ( v2 || *(_QWORD *)a2 >= 0x7FFFFFFF0000uLL )
  {
    return 0LL;
  }
  v4 = a2 + 56;
  v5 = 0;
  v6 = *(_MMSUPPORT_FULL **)(a2 + 56);
  v7 = (_QWORD *)(a1 + 24);
  while ( 1 )
  {
    v8 = (_QWORD *)*v7;
    if ( (_QWORD *)*v7 == v7 )
    {
      break;
    }
    v9 = *(_QWORD *)a2;
    do
    {
      v10 = v8;
      if ( v9 >= v8[2] && v9 <= v8[3] )
      {
        break;
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != v7 );
    if ( v8 == v7 )
    {
      break;
    }
    if ( (*(_BYTE *)(a2 + 69) & 1) != 0 )
    {
      LOWORD(Object) = 0;
      v15 = (char *)&Object + 8;
      BYTE2(Object) = 6;
      *((_QWORD *)&Object + 1) = (char *)&Object + 8;
      DWORD1(Object) = 0;
      v12 = (_QWORD *)v10[5];
      if ( (_QWORD *)*v12 != v10 + 4 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v13 = v10 + 4;
      *((_QWORD *)&v13 + 1) = v12;
      *v12 = &v13;
      v10[5] = &v13;
      MiUnlockFaultWorkingSet(v4, a2);
      KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
    }
    else
    {
      MiUnlockFaultWorkingSet(v4, a2);
    }
    v5 = 1;
    MiLockWorkingSetExclusive(v6);
    *(_BYTE *)(a2 + 69) |= 1u;
  }
  return v5;
}
