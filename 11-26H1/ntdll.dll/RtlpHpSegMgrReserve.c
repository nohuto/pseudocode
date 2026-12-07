/*
 * XREFs of RtlpHpSegMgrReserve
 * Callers:
 *     RtlpHpSegMgrAllocate
 * Callees:
 *     RtlpHpAllocVA
 *     RtlpHpHeapValidateProtection
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxInitialize
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 */

__int64 __fastcall RtlpHpSegMgrReserve(__int64 a1, char a2, _QWORD *a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v6; // eax
  unsigned __int64 v7; // rbx
  __int64 v10; // rcx
  int v11; // r8d
  unsigned __int64 v12; // r9
  bool v13; // cf
  int v14; // eax
  int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned int v17; // edi
  _DWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v21[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v22; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp+20h] BYREF

  v6 = -*(_DWORD *)a1;
  v7 = v6;
  v23 = v6;
  v21[0] = RtlpHpSegMgrVaCtxAlloc((_RTL_SRWLOCK *)a1, v6, a2);
  if ( v21[0] )
  {
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(a1 + 13) & 7) != 0 && (unsigned int)v7 < 0x200000 )
  {
    v23 = 0x200000LL;
  }
  v10 = *(_QWORD *)(a1 + 56);
  v11 = *(unsigned __int8 *)(v10 + 1);
  v12 = *(_QWORD *)(v10 + 8);
  v13 = (*(_DWORD *)(v10 + 20) & 0x40000000) != 0;
  v22 = *(_OWORD *)(a1 + 40);
  v14 = RtlpHpHeapValidateProtection(v10, v13 ? 64 : 4, v11, v12);
  v15 = RtlpHpAllocVA(v21, (__int64 *)&v23, v23, 0x2000, v14, (unsigned __int64)&v22);
  v16 = v23;
  v17 = v15;
  if ( v15 < 0 )
  {
    v19 = v21[0];
    goto LABEL_8;
  }
  if ( v7 < v23 )
  {
    RtlpHpSegMgrVaCtxInitialize(v23, v21[0], v7, v23);
LABEL_6:
    v16 = v23;
  }
  v18 = a5;
  v19 = 0LL;
  *a4 = v7;
  v17 = 0;
  *v18 = v16;
  *a3 = v21[0];
LABEL_8:
  if ( v19 )
  {
    v21[0] = (v19 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v23 = v19 - v21[0] + v16;
    if ( v23 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_1801C4978, (unsigned __int64 *)v21, &v23);
      if ( (RtlpHpHeapFeatures & 0x10) != 0 )
      {
        RtlpHpTlLogVAChange(0x8000, v23, v21[0], 0LL);
      }
    }
  }
  return v17;
}
