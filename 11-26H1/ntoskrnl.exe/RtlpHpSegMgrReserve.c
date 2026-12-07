/*
 * XREFs of RtlpHpSegMgrReserve
 * Callers:
 *     RtlpHpSegMgrAllocate
 * Callees:
 *     RtlpHpAllocVA
 *     RtlpHpFreeVA
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxInitialize
 */

__int64 __fastcall RtlpHpSegMgrReserve(__int64 a1, char a2, unsigned __int64 *a3, _DWORD *a4, _DWORD *a5)
{
  unsigned __int64 v7; // rbx
  int v8; // edx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // ebx
  _DWORD *v16; // rax
  unsigned __int64 v17; // rax
  __int64 v19[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v7 = (unsigned int)-*(_DWORD *)a1;
  v8 = -*(_DWORD *)a1;
  v19[0] = v7;
  v11 = v7;
  v21 = RtlpHpSegMgrVaCtxAlloc(a1, v8, a2);
  v12 = v21;
  if ( v21 )
  {
LABEL_6:
    v16 = a5;
    *a4 = v11;
    *a3 = v12;
    *v16 = v7;
    v17 = 0LL;
    v21 = 0LL;
    v15 = 0;
    goto LABEL_7;
  }
  if ( (*(_BYTE *)(a1 + 13) & 7) != 0 )
  {
    if ( (unsigned int)v7 < 0x200000 )
    {
      v7 = 0x200000LL;
    }
    v19[0] = v7;
  }
  v13 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 20LL) & 0x40000000;
  v20 = *(_OWORD *)(a1 + 40);
  v15 = RtlpHpAllocVA(&v21, v19, v7, 0x2000, v13 != 0 ? 64 : 4, &v20);
  if ( v15 >= 0 )
  {
    LODWORD(v7) = v19[0];
    v12 = v21;
    if ( v11 < v19[0] )
    {
      RtlpHpSegMgrVaCtxInitialize(v14, v21, v11, v19[0]);
    }
    goto LABEL_6;
  }
  v17 = v21;
LABEL_7:
  if ( v17 )
  {
    v20 = *(_OWORD *)(a1 + 40);
    RtlpHpFreeVA(&v21, (unsigned __int64 *)v19, 0x8000LL, (__int64)&v20);
  }
  return (unsigned int)v15;
}
