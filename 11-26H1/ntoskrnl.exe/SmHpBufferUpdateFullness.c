/*
 * XREFs of SmHpBufferUpdateFullness
 * Callers:
 *     SmHpBufferAlloc
 *     SmHpBufferCleanup
 * Callees:
 *     ExProtectPoolEx
 *     rapidhash_internal
 *     SmHpBufferProtectEx
 *     SmHpUnprotectListNeighbors
 *     SmPrepareForFatalHeapCorruption
 */

__int64 __fastcall SmHpBufferUpdateFullness(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned int v3; // eax
  signed int v6; // ebx
  int v7; // esi
  __int64 result; // rax
  unsigned __int8 *v9; // r14
  __int64 *v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // rbp
  __int64 *v13; // rsi
  unsigned int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned __int8 *v18; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(unsigned __int16 *)(a2 + 10);
  v6 = -1;
  if ( (_WORD)v3 )
  {
    v7 = v3 >> *(_BYTE *)(a1 + 552);
  }
  else
  {
    v7 = -1;
  }
  *(_WORD *)(a2 + 10) = a3 + v3;
  *(_DWORD *)(a1 + 560) += a3;
  result = *(unsigned __int16 *)(a2 + 10);
  if ( (_WORD)result )
  {
    v6 = (unsigned int)result >> *(_BYTE *)(a1 + 552);
  }
  if ( v7 != v6 )
  {
    BugCheckParameter4 = 0LL;
    if ( *(_DWORD *)(a2 + 12) )
    {
      v16 = rapidhash_internal(*(unsigned __int8 **)a2, 0x1000uLL, 0LL);
      v17 = *(_DWORD *)(a2 + 12);
      v18 = *(unsigned __int8 **)a2;
      if ( !v16 )
      {
        v16 = 1;
      }
      if ( v16 != v17 )
      {
        SmPrepareForFatalHeapCorruption(v18, (__int64)&BugCheckParameter4, v17, v16, (__int64 *)&BugCheckParameter4);
        KeBugCheckEx(0x1C7u, 0LL, *(_QWORD *)a2, *(unsigned int *)(a2 + 12), BugCheckParameter4);
      }
      result = ExProtectPoolEx((unsigned __int64)v18, *(_QWORD *)a2, 4096LL, 4u);
      *(_DWORD *)(a2 + 12) = 0;
    }
    v9 = *(unsigned __int8 **)a2;
    if ( v7 >= 0 )
    {
      SmHpUnprotectListNeighbors(a1, a1 + 16 * (v7 + 18LL), v9);
      result = *(_QWORD *)v9;
      if ( *(unsigned __int8 **)(*(_QWORD *)v9 + 8LL) != v9 )
      {
        goto LABEL_16;
      }
      v10 = (__int64 *)*((_QWORD *)v9 + 1);
      if ( (unsigned __int8 *)*v10 != v9 )
      {
        goto LABEL_16;
      }
      *v10 = result;
      *(_QWORD *)(result + 8) = v10;
      if ( *(_QWORD *)(a1 + 16 * (v7 + 18LL)) == a1 + 16 * (v7 + 18LL) )
      {
        result = (unsigned int)(1 << v7);
        *(_DWORD *)(a1 + 284) ^= result;
      }
    }
    if ( v6 < 0 )
    {
      *((_QWORD *)v9 + 1) = v9;
      *(_QWORD *)v9 = v9;
    }
    else
    {
      v11 = 16 * (v6 + 18LL);
      v12 = (_QWORD *)(v11 + a1);
      if ( (_QWORD *)*v12 == v12 )
      {
        *(_DWORD *)(a1 + 284) ^= 1 << v6;
        v13 = (__int64 *)(a1 + (v11 | 8));
      }
      else
      {
        v13 = v12 + 1;
        v14 = *(_DWORD *)(v12[1] + 16LL);
        _BitScanReverse((unsigned int *)&v15, v14);
        SmHpBufferProtectEx(v15, *(_QWORD *)(a1 + 8 * v15) + 16LL * ((1 << v15) ^ v14), 1, 0);
      }
      result = *v13;
      if ( *(_QWORD **)*v13 != v12 )
      {
LABEL_16:
        __fastfail(3u);
      }
      *(_QWORD *)v9 = v12;
      *((_QWORD *)v9 + 1) = result;
      *(_QWORD *)result = v9;
      *v13 = (__int64)v9;
    }
  }
  return result;
}
