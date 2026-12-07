/*
 * XREFs of IopBootAllocation
 * Callers:
 *     IopAllocateBootResourcesInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopAddRemoveReqDescs
 */

__int64 __fastcall IopBootAllocation(__int64 a1)
{
  unsigned int v1; // r14d
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  int v5; // eax
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v7[1] = v7;
  v8[0] = 0LL;
  v1 = 0;
  v7[0] = v7;
  *(_QWORD *)(a1 + 16) = a1 + 40;
  v8[1] = 0LL;
  IopAddRemoveReqDescs(*(_QWORD *)(a1 + 40) + 24LL, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL), v7, 1);
  v2 = (_QWORD *)v7[0];
  while ( v2 != v7 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    if ( *((_BYTE *)v3 + 17) )
    {
      v4 = v3 - 6;
      *(_QWORD *)&v8[0] = v3 - 6;
      v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(*(v3 - 8) + 8LL), 9LL, v8);
      *((_WORD *)v3 + 8) = 0;
      v3[1] = v3;
      *v3 = v3;
      *(v3 - 1) = v3 - 2;
      if ( v5 < 0 )
      {
        v1 = v5;
      }
      *(v3 - 2) = v3 - 2;
      *(v3 - 5) = v4;
      *v4 = v4;
      *(v3 - 3) = v3 - 4;
      *(v3 - 4) = v3 - 4;
    }
  }
  return v1;
}
